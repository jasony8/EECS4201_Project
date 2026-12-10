/*
 *  simple_tb testbench
 *  
 * Testbench for implementing simple multiplication of two numbers 
 * using multiplication module instantiated in the rv_core.  
 * The core fetches until 
 * 
 *
 */
`timescale 1ns/1ps

module simple_tb;
    logic clk = 0;
    logic reset = 1;
    always #5 clk = ~clk;

    rv_core hut (.clk(clk), .reset(reset), .busy());

    int starts = 0;
    int completions = 0;
    int mul_wait_cycles = 0;

    int total_cycles = 0;
    int stalls = 0;
    int squashes = 0;
    int retired = 0;
    bit measure_metrics = 1;

    // One row per instruction. The same row number is used in every array.
    localparam logic [31:0] BASE_PC = 32'h0100_0000;
    localparam int WORDS = `MEM_DEPTH / 4;
    localparam logic [31:0] STOP = 32'h0000_006f; // jal x0, 0

    logic [31:0] image [0:WORDS-1];
    logic [31:0] expected [0:WORDS-1];
    logic [31:0] address [0:WORDS-1];
    bit is_mul [0:WORDS-1];
    bit is_load [0:WORDS-1];
    bit is_store [0:WORDS-1];
    string labels [0:WORDS-1];
    string stage_rows [0:WORDS-1];

    // The testbench uses its own registers and memory to calculate the answers.
    logic [31:0] model_regs [0:31];
    logic [31:0] model_mem [0:WORDS-1];
    int count = 0;
    int expected_muls = 0;
    bit dx_empty = 1;
    bit mem_bubble = 1;
    bit wb_bubble = 1;

    // Step 1. Read the same program into the testbench and the processor.
    string program_file;
    task automatic load_program();
        if (!$value$plusargs("FILE=%s", program_file))
            if (!$value$plusargs("IMAGE=%s", program_file))
                $fatal(1, "Missing +FILE=<program.x> or +IMAGE=<program.x>");

        for (int i = 0; i < WORDS; i++)
            image[i] = 0;
        $readmemh(program_file, image);
        $readmemh(program_file, hut.memory1.ram.main_memory);

        // The final jump keeps the core busy while the last instruction finishes.
        while (count < WORDS && image[count] != STOP)
            count++;
        if (count == 0 || count == WORDS)
            $fatal(1, "Expected instructions followed by 0000006f in %s", program_file);

        for (int i = 0; i < WORDS; i++)
            model_mem[i] = image[i];
        // Copy reset values once. For example, the core initializes x2 to the stack pointer.
        for (int i = 0; i < 32; i++)
            model_regs[i] = hut.register_file1.x[i];
        model_regs[0] = 0;
    endtask

    // Step 2. Work through the program in order, one instruction at a time.
    task automatic predict(input int i);
        logic [31:0] instruction, a, b, immediate, result;
        logic [6:0] opcode, funct7;
        logic [4:0] rd, rs1, rs2;
        logic [2:0] funct3;
        logic signed [63:0] left, right, product;
        string name;
        int memory_index;

        instruction = image[i];
        opcode = instruction[6:0];
        rd     = instruction[11:7];
        funct3 = instruction[14:12];
        rs1    = instruction[19:15];
        rs2    = instruction[24:20];
        funct7 = instruction[31:25];

        a = model_regs[rs1];
        b = model_regs[rs2];
        immediate = {{20{instruction[31]}}, instruction[31:20]};
        is_load[i]  = (opcode == 7'h03);
        is_store[i] = (opcode == 7'h23);
        is_mul[i]   = (opcode == 7'h33 && funct7 == 7'h01 && funct3 <= 3);
        result = 0;

        if (is_mul[i]) begin
            expected_muls++;
            // Start with two signed numbers. Zero-extend each unsigned operand.
            left  = {{32{a[31]}}, a};
            right = {{32{b[31]}}, b};
            case (funct3)
                3'b000: name = "mul";
                3'b001: name = "mulh";
                3'b010: begin
                    name = "mulhsu";
                    right = {32'b0, b};
                end
                3'b011: begin
                    name = "mulhu";
                    left  = {32'b0, a};
                    right = {32'b0, b};
                end
                default: $fatal(1, "Invalid multiply at word %0d", i);
            endcase

            product = left * right;
            if (funct3 == 3'b000)
                result = product[31:0];
            else
                result = product[63:32];
            labels[i] = $sformatf("%s x%0d,x%0d,x%0d", name, rd, rs1, rs2);

        end else if (opcode == 7'h33 && funct7 == 7'h01 && funct3[2]) begin
            case (funct3)
                3'b100: name = "div";
                3'b101: name = "divu";
                3'b110: name = "rem";
                3'b111: name = "remu";
                default: $fatal(1, "Invalid division instruction at word %0d", i);
            endcase
            if (b == 0)
                result = funct3[1] ? a : 32'hffff_ffff;
            else if (!funct3[0] && a == 32'h8000_0000 && b == 32'hffff_ffff)
                result = funct3[1] ? 0 : a;
            else begin
                case (funct3)
                    3'b100: result = $signed(a) / $signed(b);
                    3'b101: result = a / b;
                    3'b110: result = $signed(a) % $signed(b);
                    3'b111: result = a % b;
                    default: $fatal(1, "Invalid division instruction at word %0d", i);
                endcase
            end
            labels[i] = $sformatf("%s x%0d,x%0d,x%0d", name, rd, rs1, rs2);

        end else if (is_load[i] || is_store[i]) begin
            if (funct3 != 3'b010)
                $fatal(1, "Only LW and SW are supported at word %0d", i);

            // SW splits its offset across two fields. LW uses the usual immediate.
            if (is_store[i])
                immediate = {{20{instruction[31]}}, instruction[31:25], instruction[11:7]};
            address[i] = a + immediate;
            memory_index = (address[i] - BASE_PC) / 4;
            if (address[i][1:0] != 0 || memory_index >= WORDS)
                $fatal(1, "Invalid word address %08h at word %0d", address[i], i);

            if (is_store[i]) begin
                if (memory_index <= count)
                    $fatal(1, "Store overlaps program at word %0d", i);
                model_mem[memory_index] = b;
                result = b;
                labels[i] = $sformatf("sw x%0d,%0d(x%0d)", rs2, $signed(immediate), rs1);
            end else begin
                result = model_mem[memory_index];
                labels[i] = $sformatf("lw x%0d,%0d(x%0d)", rd, $signed(immediate), rs1);
            end

        end else if (opcode == 7'h37 || opcode == 7'h17) begin
            name = "lui";
            result = {instruction[31:12], 12'b0};
            if (opcode == 7'h17) begin
                name = "auipc";
                result = result + BASE_PC + 4*i;
            end
            labels[i] = $sformatf("%s x%0d,0x%05h", name, rd, instruction[31:12]);

        end else if (opcode == 7'h33 || opcode == 7'h13) begin
            // ADD and ADDI do the same calculation. Only the second input changes.
            if (opcode == 7'h13) begin
                if (funct3 == 1 || funct3 == 5)
                    immediate = {27'b0, instruction[24:20]};
                b = immediate;
            end
            if (opcode == 7'h33 || funct3 == 1 || funct3 == 5) begin
                if (funct7 != 0 && !(funct7 == 7'h20 && (funct3 == 0 || funct3 == 5)))
                    $fatal(1, "Unsupported instruction %08h at word %0d", instruction, i);
            end

            case (funct3)
                0: begin
                    if (opcode == 7'h33 && funct7 == 7'h20) begin
                        name = "sub";
                        result = a - b;
                    end else begin
                        name = "add";
                        result = a + b;
                    end
                end
                1: begin
                    name = "sll";
                    result = a << b[4:0];
                end
                2: begin
                    name = "slt";
                    result[0] = $signed(a) < $signed(b);
                end
                3: begin
                    name = "sltu";
                    result[0] = a < b;
                end
                4: begin
                    name = "xor";
                    result = a ^ b;
                end
                5: begin
                    if (funct7 == 7'h20) begin
                        name = "sra";
                        result = $signed(a) >>> b[4:0];
                    end else begin
                        name = "srl";
                        result = a >> b[4:0];
                    end
                end
                6: begin
                    name = "or";
                    result = a | b;
                end
                7: begin
                    name = "and";
                    result = a & b;
                end
            endcase
            if (opcode == 7'h13) begin
                if (funct3 == 3)
                    name = "sltiu";
                else
                    name = {name, "i"};
                labels[i] = $sformatf("%s x%0d,x%0d,%0d", name, rd, rs1, $signed(immediate));
            end else
                labels[i] = $sformatf("%s x%0d,x%0d,x%0d", name, rd, rs1, rs2);
        end else
            $fatal(1, "Unsupported instruction %08h at word %0d", instruction, i);

        // Save this answer even if a later instruction overwrites the same register.
        expected[i] = result;
        if (!is_store[i] && rd != 0)
            model_regs[rd] = result;
    endtask

    // Step 3. Check the instruction entering the memory stage.
    task automatic check_memory(input int i);
        if (hut.xm_pc !== BASE_PC + 4*i)
            $fatal(1, "Wrong PC for %s: %08h", labels[i], hut.xm_pc);
        if (hut.xm_memwren !== is_store[i] || hut.xm_memren !== is_load[i])
            $fatal(1, "Wrong memory enable for %s", labels[i]);
        if (hut.xm_regwren !== (!is_store[i]))
            $fatal(1, "Wrong register write enable for %s", labels[i]);

        if (is_load[i] || is_store[i]) begin
            if (hut.xm_alu_res !== address[i] || hut.xm_funct3 !== 3'b010)
                $fatal(1, "Wrong address or width for %s", labels[i]);
        end
        if (is_store[i] && hut.xm_rs2data !== expected[i])
            $fatal(1, "Expected store data %08h, saw %08h", expected[i], hut.xm_rs2data);
    endtask

    // Step 4. The instruction in memory last cycle is now in writeback.
    task automatic check_writeback(input int i);
        logic [4:0] rd;
        rd = image[i][11:7];
        if (hut.mw_pc !== BASE_PC + 4*i)
            $fatal(1, "Wrong writeback PC for %s", labels[i]);

        if (is_store[i]) begin
            if (hut.mw_regwren)
                $fatal(1, "Store tried to write a register");
        end else begin
            if (!hut.mw_regwren || hut.mw_rd !== rd)
                $fatal(1, "Expected write to x%0d for %s", rd, labels[i]);
            if (rd != 0 && hut.wb_data !== expected[i])
                $fatal(1, "%s expected %08h, saw %08h", labels[i], expected[i], hut.wb_data);
        end
    endtask

    // Step 5. Wait half a cycle so the register and memory writes have settled.
    task automatic check_register(input int i);
        logic [4:0] rd;
        rd = image[i][11:7];
        if (is_store[i])
            $display("PASS %-24s memory[%08h] = %08h", labels[i], address[i], expected[i]);
        else if (rd == 0)
            $display("PASS %-24s x0 stayed zero", labels[i]);
        else begin
            if (hut.register_file1.x[rd] !== expected[i])
                $fatal(1, "Register x%0d failed to capture %08h", rd, expected[i]);
            $display("PASS %-24s x%0d = %08h", labels[i], rd, expected[i]);
        end
    endtask

    // Sample stage occupancy immediately before each measured rising edge.
    always @(posedge clk) begin
        if (reset) begin
            mem_bubble <= 1;
            wb_bubble <= 1;
        end else if (measure_metrics) begin
            total_cycles++;
            if (hut.flush)      squashes++;
            else if (hut.stall) stalls++;

            for (int i = 0; i < count; i++) begin
                logic [31:0] pc;
                string stage;
                pc = BASE_PC + 4*i;
                if      (!wb_bubble && hut.mw_pc == pc) stage = "  W";
                else if (!mem_bubble && hut.xm_pc == pc) stage = "  M";
                else if (!dx_empty && hut.dx_pc == pc) stage = hut.dx_hold ? " X*" : "  X";
                else if (hut.d_pc == pc)  stage = hut.fd_en ? "  D" : " D*";
                else if (hut.pc == pc)    stage = hut.pc_en ? "  F" : " F*";
                else                      stage = "   ";
                stage_rows[i] = {stage_rows[i], " ", stage};
            end

            // Bubbles can carry an old PC into X/M and M/WB.
            if (!hut.dx_hold) dx_empty <= hut.dx_bubble || hut.flush;
            mem_bubble <= hut.xm_bubble || dx_empty;
            wb_bubble <= mem_bubble;
        end
    end

    // Each recorded cycle occupies four characters. Show 12 cycles per table.
    localparam int CYCLES_PER_TABLE = 12;
    function automatic void print_pipeline();
        int last;
        string cells, blank, divider;
        $display("");
        $display("F Fetch   D Decode   X Execute   M Memory   W Writeback   * Held");
        for (int first = 1; first <= total_cycles; first += CYCLES_PER_TABLE) begin
            last = first + CYCLES_PER_TABLE - 1;
            if (last > total_cycles)
                last = total_cycles;

            $display("");
            $write("%-24s |", "Instruction / cycle");
            blank = "";
            divider = "-------------------------+";
            for (int cycle = first; cycle <= last; cycle++) begin
                $write("%4d", cycle);
                blank = {blank, "    "};
                divider = {divider, "----"};
            end
            $display("");
            $display("%s", divider);

            // substr uses zero-based character positions and includes both ends.
            for (int i = 0; i < count; i++) begin
                cells = stage_rows[i].substr(4*(first-1), 4*last-1);
                if (cells != blank)
                    $display("%-24s |%s", labels[i], cells);
            end
        end
        $display("");
    endfunction

    function automatic void print_metrics();
        real cpi;
        cpi = 0.0;
        if (retired > 0)
            cpi = real'(total_cycles) / real'(retired);

        $display("");
        $display("=== PIPELINE PERFORMANCE METRICS ===");
        $display("Total cycles          : %0d", total_cycles);
        $display("Stall cycles          : %0d", stalls);
        $display("Squashes (flush cycles): %0d", squashes);
        $display("Benchmark instructions: %0d", retired);
        $display("Multiply starts / done : %0d / %0d", starts, completions);
        $display("Multiply wait cycles   : %0d", mul_wait_cycles);
        $display("Final CPI             : %0.2f", cpi);
        $display("");
    endfunction

    // This monitor runs alongside the main test, even during stalls.
    int active_mul = -1; // -1 means the multiplier is idle.
    always @(posedge clk) begin
        if (!reset) begin
            if (hut.mul_start) begin
                if (active_mul != -1 || hut.mul_done || dx_empty || !hut.dx_mul_en)
                    $fatal(1, "Unexpected multiply launch at %08h", hut.dx_pc);

                // Instructions are four bytes apart. Convert the PC to a row number.
                active_mul = (hut.dx_pc - BASE_PC) / 4;
                if (active_mul >= count || !is_mul[active_mul])
                    $fatal(1, "Expected a multiply at %08h", hut.dx_pc);
                if (hut.dx_funct3 !== image[active_mul][14:12])
                    $fatal(1, "Wrong multiply variant for %s", labels[active_mul]);
                starts++;
            end

            if (hut.dx_mul_en && !hut.mul_done) begin
                mul_wait_cycles++;
                if (hut.pc_en !== 0 || hut.fd_en !== 0)
                    $fatal(1, "Fetch or decode advanced during multiply");
                if (hut.dx_hold !== 1 || hut.xm_bubble !== 1)
                    $fatal(1, "Expected D/X to hold and X/M to bubble");
            end

            if (hut.mul_done) begin
                if (active_mul == -1 || !hut.dx_mul_en || hut.xm_bubble)
                    $fatal(1, "Unexpected multiply completion");
                if (hut.dx_pc !== BASE_PC + 4*active_mul)
                    $fatal(1, "Multiply PC changed while waiting");
                if (hut.mul_result !== expected[active_mul])
                    $fatal(1, "%s expected %08h, saw %08h",
                           labels[active_mul], expected[active_mul], hut.mul_result);
                completions++;
                active_mul = -1;
            end
        end
    end

    // Main test. Read this block first to see the order of events.
    initial begin
        int next_mem;
        int memory_index;
        int store_row;
        bit writing_back;
        bit storing;

        @(negedge clk);
        load_program();
        for (int i = 0; i < count; i++)
            predict(i);
        $display("Loaded %s: %0d instructions, %0d multiplies", program_file, count, expected_muls);

        next_mem = 0;
        @(negedge clk);
        reset = 0;

        // next_mem counts instructions that reached M. retired counts those past W.
        while (retired < count) begin
            @(posedge clk);
            writing_back = (retired < next_mem);
            if (writing_back)
                check_writeback(retired);
            else if (hut.mw_regwren && hut.mw_rd != 0)
                $fatal(1, "Unexpected write to x%0d", hut.mw_rd);

            storing = hut.xm_memwren;
            // Ignore empty cycles and the reset NOP (PC zero, destination x0).
            if (storing || hut.xm_memren || (hut.xm_regwren && (hut.xm_pc != 0 || hut.xm_rd != 0))) begin
                if (next_mem < count) begin
                    check_memory(next_mem);
                    if (storing) begin
                        store_row = next_mem;
                        memory_index = (address[store_row] - BASE_PC) / 4;
                    end
                    next_mem++;
                end else if (storing || hut.xm_memren || hut.xm_rd != 0)
                    $fatal(1, "Unexpected memory-stage operation after program");
            end

            @(negedge clk);
            if (storing) begin
                if (hut.memory1.ram.main_memory[memory_index] !== expected[store_row])
                    $fatal(1, "Store failed at %08h", address[store_row]);
            end
            if (hut.register_file1.x[0] !== 0)
                $fatal(1, "x0 changed");
            if (writing_back) begin
                check_register(retired);
                retired++;
            end
        end
        measure_metrics = 0;

        repeat (4) begin
            @(posedge clk);
            if ((hut.mw_regwren && hut.mw_rd != 0) || hut.xm_memwren || hut.xm_memren)
                $fatal(1, "Unexpected side effect after program");
        end
        @(negedge clk);
        if (starts != expected_muls || completions != expected_muls)
            $fatal(1, "Expected %0d multiplies, saw %0d starts and %0d completions",
                   expected_muls, starts, completions);
        print_pipeline();
        print_metrics();
        $display("TEST PASSED: %s", program_file);
        $finish;
    end

    initial begin
        wait (!reset);
        repeat (50 + 40*count) @(posedge clk);
        $fatal(1, "Timeout after %0d/%0d instructions", retired, count);
    end
endmodule






