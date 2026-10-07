`ifndef MEM_DEPTH
    `define MEM_DEPTH 1048576
`endif

`include "constants.svh"
`include "../code/execute.sv"
`include "rv_core.sv"

`timescale 1ns/1ps

module nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb;

    logic clk = 0;
    logic rst = 1;
    logic busy;

    always #1 clk = ~clk;

    rv_core dut (
        .clk(clk),
        .reset(rst),
        .busy(busy)
    );

    /* Instructions being carried out:
    *   add x5, x1, x2
    *   <independent instruction>
    *   sub x7, x5, x3
    */
    initial begin
        // Model WB instruction and dependent SUB's old register values.
        force dut.dx_rs1     = 5'd5;
        force dut.dx_rs2     = 5'd3;
        force dut.dx_rd      = 5'd5;
        force dut.dx_regwren = 1'b1;
        force dut.dx_memren  = 1'b0;
        force dut.dx_rs1sel  = 1'b0;
        force dut.dx_immsel  = 1'b0;
        force dut.dx_rs1data = 32'd999;
        force dut.dx_rs2data = 32'd3;
        force dut.wb_data    = 32'd13;
        force dut.mw_rd      = 5'd5;
        force dut.mw_regwren = 1'b1;
        force dut.xm_rd      = 5'd0;
        force dut.xm_regwren = 1'b0;

        @(negedge clk);

        if (dut.alu_A !== 32'd13)
            $fatal(1, "FAIL: W->X rs1 bypass expected 13, got %0d", dut.alu_A);

        $display("PASS: W->X bypass forwards ADD result to dependent SUB rs1");
        $finish;
    end

    initial begin
        $dumpfile("wx_bypass_tb.vcd");
        $dumpvars(0, wx_bypass_tb);
    end

endmodule
