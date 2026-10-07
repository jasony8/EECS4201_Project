`ifndef MEM_DEPTH
    `define MEM_DEPTH 1048576
`endif

`include "constants.svh"
`include "../code/execute.sv"
`include "rv_core.sv"

`timescale 1ns/1ps
/* 
* Testing if MX_BYPASS implemented correctly.
*/


module nontrivial_sequence_mx_bypass_tb;

    logic clk = 0;
    logic rst = 1;
    logic busy;

    always #1 clk = ~clk;

    rv_core dut (
        .clk(clk),
        .reset(rst),
        .busy(busy)
    );

    initial begin
        // model add x5 producing 13 while dependent sub reads old x5 = 999.
        force dut.dx_rs1     = 5'd5;
        force dut.dx_rd      = 5'd5;
        force dut.dx_memren  = 1'b0;
        force dut.dx_rs1data = 32'd999;
        force dut.dx_rs2data = 32'd3;
        force dut.dx_rs1sel  = 1'b0;
        force dut.dx_immsel  = 1'b0;
        force dut.e_res      = 32'd13;
        force dut.xm_rd      = 5'd5;
        force dut.xm_regwren = 1'b1;
        force dut.xm_wbsel   = 2'b00; // WB_ALU
        force dut.xm_alu_res = 32'd13;

        #0.1;
        @(negedge clk);

        // Should not be the stale value.
        if (dut.alu_A !== 32'd13)
            $fatal(1, "FAIL: M->X bypass expected rs1=13, got %0d", dut.alu_A);

        $display("PASS: M->X bypass forwards add result to dependent SUB");
        $finish;
    end

    initial begin
        $dumpfile("mx_bypass_tb.vcd");
        $dumpvars(0, mx_bypass_tb);
    end

endmodule
