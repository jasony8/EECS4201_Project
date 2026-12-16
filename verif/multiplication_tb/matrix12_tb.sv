`timescale 1ns/1ps
module matrix12_tb;
    logic clk = 0, reset = 1;
    always #5 clk = ~clk;
    rv_core hut (.clk(clk), .reset(reset), .busy());

    localparam logic [31:0] BASE = 32'h0100_0000;
    localparam int A = 128, B = 272, C = 416;
    logic signed [31:0] image [0:1023];
    logic signed [31:0] lhs, rhs, product, running_sum;
    int cycles, starts, completions, stores, terms;
    int products;
    int row_idx, col_idx, k, retired;
    bit valid_m, valid_w;
    string filename;

    task automatic show_matrix(input string name, input int offset);
        $display("");
        $display("%s       0    1    2    3    4    5    6    7    8    9   10   11", name);
        for (int r = 0; r < 12; r++) begin
            $write("%2d |", r);
            for (int j = 0; j < 12; j++) begin
                if (offset == C)
                    $write("%5d", $signed(hut.memory1.ram.main_memory[C+12*r+j]));
                else
                    $write("%5d", image[offset+12*r+j]);
            end
            $display("");
        end
    endtask

    initial begin
        if (!$value$plusargs("MEM_PATH=%s", filename))
            $fatal(1, "Missing +MEM_PATH=matrix12_m.x");
        $readmemh(filename, image);
        if (image[127] !== 12) $fatal(1, "Expected N=12");
        repeat (2) @(negedge clk);
        show_matrix("A", A);
        show_matrix("B", B);
        reset = 0;
    end

    // The program uses x17 for MUL and x18 for ADD at PC offsets 60 and 64.
    always @(posedge clk) begin
        if (!reset) begin
            cycles++;
            if (cycles > 200000) $fatal(1, "Timeout after %0d stores", stores);
            valid_m <= hut.dx_pc != 0 && !hut.xm_bubble;
            valid_w <= valid_m;
            if (valid_w) retired++;

            if (hut.mul_start) begin
                if (starts != terms || starts >= 1728)
                    $fatal(1, "Unexpected launch at cycle %0d", cycles);
                row_idx = terms / 144;
                col_idx = (terms / 12) % 12;
                k = terms % 12;
                lhs = $signed(hut.bypass_rs1_data);
                rhs = $signed(hut.bypass_rs2_data);
                if (lhs !== image[A+12*row_idx+k] || rhs !== image[B+12*k+col_idx])
                    $fatal(1, "Wrong operands for C[%0d,%0d], k=%0d", row_idx, col_idx, k);
                if (k == 0)
                    running_sum = 0;
                starts++;
            end
            if (hut.mul_done) completions++;

            if (hut.mw_regwren && hut.mw_pc == BASE + 60) begin
                product = $signed(hut.wb_data);
                products++;
                if (products != starts || hut.mw_rd != 17 || product !== lhs * rhs)
                    $fatal(1, "Wrong MUL at term %0d", terms);
            end
            if (hut.mw_regwren && hut.mw_pc == BASE + 64) begin
                if (hut.mw_rd != 18 || starts != terms+1 || completions != starts || products != starts ||
                    $signed(hut.wb_data) !== running_sum + product)
                    $fatal(1, "Wrong accumulation at term %0d", terms);
                running_sum = $signed(hut.wb_data);
                terms++;
            end

            if (hut.xm_memwren) begin
                if (terms != 12*(stores+1) || hut.xm_alu_res !== BASE+4*(C+stores) ||
                    hut.xm_funct3 !== 3'b010 || hut.xm_rs2data !== running_sum)
                    $fatal(1, "Wrong store at output %0d", stores);
                stores++;
            end

            if (hut.mw_regwren && hut.mw_rd == 31) begin
                if (hut.wb_data !== 1 || stores != 144 || terms != 1728 ||
                    starts != 1728 || completions != 1728 || retired == 0)
                    $fatal(1, "Incomplete run: %0d stores, %0d terms", stores, terms);
                for (int i = 0; i < 144; i++) begin
                    int expected;
                    expected = 0;
                    for (int t = 0; t < 12; t++)
                        expected += image[A+12*(i/12)+t] * image[B+12*t+i%12];
                    if (hut.memory1.ram.main_memory[C+i] !== expected)
                        $fatal(1, "RAM mismatch at C[%0d,%0d]", i/12, i%12);
                end
                show_matrix("C", C);
                $finish;
            end
        end
    end
endmodule
