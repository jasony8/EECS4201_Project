/*
 * Matrix 6x6 multiplication testbench
 *
 *
 */

`timescale 1ns/1ps

module matrix6_tb;
    logic clk = 0;
    logic reset = 1;
    always #5 clk = ~clk;

    rv_core hut (.clk(clk), .reset(reset), .busy());

    localparam logic [31:0] BASE = 32'h0100_0000;
    localparam int A = 128, B = 164, C = 200; // RAM word indices
    logic [31:0] image [0:255];
    logic [31:0] expected [0:35];
    int n;
    int stores = 0, cycles = 0, retired = 0;
    int stalls = 0, flushes = 0, starts = 0, completions = 0;
    int expected_multiplies = 0;
    bit valid_m, valid_w;
    string filename;

    initial begin
        if (!$value$plusargs("IMAGE=%s", filename))
            if (!$value$plusargs("FILE=%s", filename))
                $fatal(1, "Missing program image");
        $readmemh(filename, image);
        n = int'(image[127]);
        if (n != 2 && n != 6) $fatal(1, "Invalid matrix dimension %0d", n);
        // The hardware version has one MUL inside the innermost loop.
        for (int pc = 0; pc < 127; pc++)
            if ((image[pc] & 32'hfe00_707f) === 32'h0200_0033)
                expected_multiplies = n*n*n;

        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++) begin
                expected[i*n+j] = 0;
                for (int k = 0; k < n; k++)
                    expected[i*n+j] += $signed(image[A+i*n+k]) * $signed(image[B+k*n+j]);
            end

        @(negedge clk);
        $readmemh(filename, hut.memory1.ram.main_memory);
        @(negedge clk);
        reset = 0;
    end

    always @(posedge clk) begin
        if (!reset) begin
            cycles++;
            // A held multiply can put its PC into X/M along with a bubble.
            // Carry a validity bit through M and W so it retires only once.
            valid_m <= hut.dx_pc != 0 && !hut.xm_bubble;
            valid_w <= valid_m;
            if (valid_w) retired++;
            if (hut.stall) stalls++;
            if (hut.flush) flushes++;
            if (hut.mul_start) starts++;
            if (hut.mul_done) completions++;

            if (hut.xm_memwren) begin
                if (stores >= n*n || hut.xm_alu_res !== BASE + 4*(C+stores) ||
                    hut.xm_funct3 !== 3'b010 || hut.xm_rs2data !== expected[stores])
                    $fatal(1, "Bad store #%0d: address=%08h data=%08h",
                           stores, hut.xm_alu_res, hut.xm_rs2data);
                stores++;
            end

            if (hut.mw_regwren && hut.mw_rd == 31) begin
                if (!valid_w || hut.wb_data !== 1 || stores != n*n || retired == 0 ||
                    starts != expected_multiplies || completions != expected_multiplies)
                    $fatal(1, "Bad completion: stores=%0d starts=%0d done=%0d", stores, starts, completions);
                for (int i = 0; i < n; i++) begin
                    $write("C[%0d]", i);
                    for (int j = 0; j < n; j++) begin
                        if (hut.memory1.ram.main_memory[C+i*n+j] !== expected[i*n+j])
                            $fatal(1, "Wrong RAM value at C[%0d,%0d]", i, j);
                        $write(" %0d", $signed(expected[i*n+j]));
                    end
                    $display("");
                end
                $display("Cycles=%0d Instructions=%0d Stalls=%0d Flush cycles=%0d",
                         cycles, retired, stalls, flushes);
                $display("MUL starts/done=%0d/%0d  CPI=%.2f", starts, completions, real'(cycles)/retired);
                $display("TEST PASSED: %s", filename);
                $finish;
            end
            if (cycles >= 200000) $fatal(1, "Timeout after %0d output stores", stores);
        end
    end
endmodule

