`ifndef MEM_DEPTH
    `define MEM_DEPTH 1048576
`endif

`include "constants.svh"
`include "../code/execute.sv"
`include "rv_core.sv"

`timescale 1ns/1ps

/* 
* Testing if multiple consecutive bypasses can be done correctly.
*/

module nontrivial_sequence_consecutive_bypass_tb;

    logic clk = 0;
    logic rst = 1;
    logic busy;

    always #1 clk = ~clk;

    rv_core dut (
        .clk(clk),
        .reset(rst),
        .busy(busy)
    );

    // Consecutive dependency chain:
    //   add x5, x1, x2  # x5 = 13
    //   sub x6, x5, x3  # x6 = 10 (forward x5 to rs1)
    //   add x7, x4, x6  # x7 = 17 (forward x6 to rs2)
    initial begin
        force dut.dx_memren  = 1'b0;
        force dut.dx_rs1sel  = 1'b0;
        force dut.dx_immsel  = 1'b0;
        force dut.dx_rs1data = 32'd999;
        force dut.dx_rs2data = 32'd999;

        // First dependency: preceding ADD's result supplies SUB's rs1.
        force dut.dx_rs1 = 5'd5;
        force dut.dx_rs2 = 5'd3;
        force dut.dx_rd  = 5'd5;
        force dut.e_res  = 32'd13;
        force dut.xm_rd      = 5'd5;
        force dut.xm_regwren = 1'b1;
        force dut.xm_wbsel   = 2'b00; // WB_ALU
        force dut.xm_alu_res = 32'd13;

        @(negedge clk);
        if (dut.alu_A !== 32'd13)
            $fatal(1, "FAIL: first bypass expected rs1=13, got %0d", dut.alu_A);

        // SUB's result is the producer and the following ADD needs it
        force dut.dx_rs1 = 5'd4;
        force dut.dx_rs2 = 5'd6;
        force dut.dx_rd  = 5'd6;
        force dut.e_res  = 32'd10;
        force dut.xm_rd  = 5'd6;
        force dut.xm_alu_res = 32'd10;

        @(negedge clk);
        if (dut.alu_B !== 32'd10)
            $fatal(1, "FAIL: second bypass expected rs2=10, got %0d", dut.alu_B);

        $display("PASS: consecutive bypasses forward through dependent instructions");
        $finish;
    end

    initial begin
        $dumpfile("consecutive_bypass_tb.vcd");
        $dumpvars(0, consecutive_bypass_tb);
    end

endmodule
