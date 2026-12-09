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

    // Count clock edges through the writeback of the last benchmark instruction.
    // The seven measured instructions occupy consecutive words in simple_tb.x.
    localparam logic [31:0] BASE_PC = 32'h0100_0000;
    localparam string LABELS [0:6] = '{
        "addi x10,x0,-3", "addi x11,x0,-5", "mul x3,x10,x11", "addi x7,x3,1",
        "mulh x4,x10,x11", "mulhsu x5,x10,x11", "mulhu x6,x10,x11"
    };
    string stage_rows [0:6];
    bit mem_bubble, wb_bubble;

    // Sample stage occupancy immediately before each measured rising edge.
    always @(posedge clk) begin
        if (!reset && measure_metrics) begin
        if (reset) begin
            mem_bubble <= 1;
            wb_bubble <= 1;
        end else if (measure_metrics) begin
            total_cycles++;
            if (hut.flush)      squashes++;
            else if (hut.stall) stalls++;

            foreach (stage_rows[i]) begin
                logic [31:0] pc;
                string stage;
                pc = BASE_PC + 4*i;
                if      (!wb_bubble && hut.mw_pc == pc) stage = "  W";
                else if (!mem_bubble && hut.xm_pc == pc) stage = "  M";
                else if (hut.dx_pc == pc) stage = hut.dx_hold ? " X*" : "  X";
                else if (hut.d_pc == pc)  stage = hut.fd_en ? "  D" : " D*";
                else if (hut.pc == pc)    stage = hut.pc_en ? "  F" : " F*";
                else                      stage = "   ";
                stage_rows[i] = {stage_rows[i], stage};
            end

            // Bubbles can carry an old PC into X/M and M/WB.
            mem_bubble <= hut.xm_bubble;
            wb_bubble <= mem_bubble;
        end
    end

    function automatic void print_pipeline();
        $write("\u005cn%-20s", "Instruction / cycle");
        for (int cycle = 1; cycle <= total_cycles; cycle++)
            $write("%3d", cycle);
        $display("");
        foreach (stage_rows[i])
            $display("%-20s%s", LABELS[i], stage_rows[i]);
        $display("* = stage held at this edge\u005cn");
    endfunction

    function automatic void print_metrics();
        real cpi;
        cpi = 0.0;
        if (retired > 0)
            cpi = real'(total_cycles) / real'(retired);

        $display("\u005cn=== PIPELINE PERFORMANCE METRICS ===");
        $display("Total cycles          : %0d", total_cycles);
        $display("Stall cycles          : %0d", stalls);
        $display("Squashes (flush cycles): %0d", squashes);
        $display("Benchmark instructions: %0d", retired);
        $display("Final CPI             : %0.2f\u005cn", cpi);
    endfunction

    // Sample the signals as the multiplier and pipeline registers see them.
    always @(posedge clk) begin
        if (!reset) begin
            if (hut.mul_start) begin
                // The program launches funct3 values 000, 001, 010, 011 in order.
                if (starts >= 4 || starts != completions || hut.mul_done ||
                    !hut.dx_mul_en || hut.dx_funct3 !== starts[2:0])
                    $fatal(1, "Unexpected multiply launch: launch=%0d funct3=%b", starts, hut.dx_funct3);
                starts++;
            end
            if (hut.dx_mul_en && !hut.mul_done) begin
                mul_wait_cycles++;
                if ({hut.pc_en, hut.fd_en, hut.dx_hold, hut.xm_bubble} !== 4'b0011)
                    $fatal(1, "Expected PC and F/D to stop, D/X to hold, and X/M to bubble");
            end
            if (hut.mul_done) begin
                if (starts != completions + 1 || !hut.dx_mul_en || hut.xm_bubble)
                    $fatal(1, "Unexpected multiply completion or result blocked at X/M");
                completions++;
            end
        end
    end

    // Check each architectural write in program order, including writes of zero.
    task automatic expect_write(input logic [4:0] rd, input logic [31:0] value);
        do @(posedge clk); while (!(hut.mw_regwren && hut.mw_rd != 0));
        if (hut.mw_rd !== rd || hut.wb_data !== value)
            $fatal(1, "Expected x%0d=%08h, saw x%0d=%08h", rd, value, hut.mw_rd, hut.wb_data);
        @(negedge clk);
        if (hut.register_file1.x[rd] !== value)
            $fatal(1, "Register x%0d did not capture %08h", rd, value);
        // Each measured instruction in simple_tb.x writes one nonzero register.
        retired++;
        $display("PASS x%0d = %08h", rd, value);
    endtask

    initial begin
        string program_file;
        if (!$value$plusargs("IMAGE=%s", program_file))
            $fatal(1, "Missing +IMAGE=<program.x>");
        $readmemh(program_file, hut.memory1.ram.main_memory);
        repeat (2) @(negedge clk);
        reset = 0;

        expect_write(10, 32'hffff_fffd); // -3
        expect_write(11, 32'hffff_fffb); // -5
        expect_write(3,  32'h0000_000f); // MUL
        expect_write(7,  32'h0000_0010); // immediate consumer of MUL
        expect_write(4,  32'h0000_0000); // MULH
        expect_write(5,  32'hffff_fffd); // MULHSU
        expect_write(6,  32'hffff_fff8); // MULHU
        measure_metrics = 0; // expect_write returns on the falling edge after writeback

        repeat (4) begin
            @(posedge clk);
            if (hut.mw_regwren && hut.mw_rd != 0)
                $fatal(1, "Unexpected extra write to x%0d", hut.mw_rd);
        end
        @(negedge clk);
        if (starts != 4 || completions != 4)
            $fatal(1, "Expected 4 starts and 4 completions, saw %0d and %0d", starts, completions);
        if (mul_wait_cycles != 8)
            $fatal(1, "Expected 8 multiply wait cycles, saw %0d", mul_wait_cycles);
        print_pipeline();
        print_metrics();
        $display("TEST PASSED: four multiply variants and dependent ADDI");
        $finish;
    end

    initial begin
        repeat (100) @(posedge clk);
        $fatal(1, "Timed out: starts=%0d completions=%0d", starts, completions);
    end
endmodule




