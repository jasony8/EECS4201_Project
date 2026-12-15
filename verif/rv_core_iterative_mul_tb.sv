`timescale 1ns/1ps

module rv_core_iterative_mul_tb;
    logic clk = 1'b0;
    logic reset = 1'b1;

    rv_core dut (
        .clk(clk),
        .reset(reset),
        .busy()
    );

    int starts = 0;
    int completions = 0;
    int current_busy_cycles = 0;
    int total_busy_cycles = 0;

    always #5 clk = ~clk;

    always @(posedge clk) begin
        if (!reset) begin
            if (dut.mul_start) begin
                if (starts != completions || dut.mul_done ||
                    !dut.dx_is_mul || dut.dx_funct3 !== starts[2:0])
                    $fatal(1, "Unexpected multiply start %0d, funct3=%b",
                           starts, dut.dx_funct3);
                starts++;
            end

            if (dut.mul_busy_o) begin
                current_busy_cycles++;
                total_busy_cycles++;
            end

            if (dut.mul_busy && !dut.md_done &&
                {dut.pc_en, dut.fd_en, dut.dx_hold, dut.xm_bubble} !== 4'b0011)
                $fatal(1, "Core failed to stall while multiply was active");

            if (dut.mul_done) begin
                if (starts != completions + 1)
                    $fatal(1, "Multiply completion without a matching start");
                if (current_busy_cycles != 32)
                    $fatal(1, "Expected 32 multiplier busy cycles, got %0d",
                           current_busy_cycles);
                if (!dut.dx_is_mul || dut.xm_bubble)
                    $fatal(1, "Core did not release the completed multiply result");

                completions++;
                current_busy_cycles = 0;
            end
        end
    end

    task automatic expect_write(
        input logic [4:0] rd,
        input logic [31:0] expected
    );
        do begin
            @(posedge clk);
        end while (!(dut.mw_regwren && dut.mw_rd != 0));

        if (dut.mw_rd !== rd || dut.wb_data !== expected)
            $fatal(1, "Expected x%0d=%08h, got x%0d=%08h",
                   rd, expected, dut.mw_rd, dut.wb_data);

        @(negedge clk);
        if (dut.register_file1.x[rd] !== expected)
            $fatal(1, "Register x%0d did not capture %08h", rd, expected);

        $display("PASS x%0d = %08h", rd, expected);
    endtask

    initial begin
        repeat (2) @(negedge clk);
        reset = 1'b0;

        expect_write(10, 32'hffff_fffd);
        expect_write(11, 32'hffff_fffb);
        expect_write(3,  32'h0000_000f);
        expect_write(7,  32'h0000_0010);
        expect_write(4,  32'h0000_0000);
        expect_write(5,  32'hffff_fffd);
        expect_write(6,  32'hffff_fff8);

        repeat (4) begin
            @(posedge clk);
            if (dut.mw_regwren && dut.mw_rd != 0)
                $fatal(1, "Unexpected extra register write x%0d", dut.mw_rd);
        end

        @(negedge clk);
        if (starts != 4 || completions != 4)
            $fatal(1, "Expected 4 starts/completions, got %0d/%0d",
                   starts, completions);
        if (total_busy_cycles != 128)
            $fatal(1, "Expected 128 total busy cycles, got %0d",
                   total_busy_cycles);

        $display("TEST PASSED: rv_core completed four iterative multiplies");
        $finish;
    end

    initial begin
        repeat (300) @(posedge clk);
        $fatal(1, "Timed out: starts=%0d completions=%0d",
               starts, completions);
    end
endmodule
