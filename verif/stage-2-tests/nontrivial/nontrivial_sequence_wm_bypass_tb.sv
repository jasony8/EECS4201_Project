`ifndef MEM_DEPTH
    `define MEM_DEPTH 1048576
`endif

`include "constants.svh"
`include "../code/execute.sv"
`include "rv_core.sv"

`timescale 1ns/1ps

/* Test modeling wm bypass and verifying correct execution.
*/

module nontrivial_sequence_wm_bypass_tb;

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
    *   sw  x5, 0(x3)
    */
    // When store reaches memory, forward ADD result from WB instead of store-data value from regfile.
    initial begin
    rst = 0;
    force dut.dx_rs2     = 5'd5;
    force dut.dx_rs2data = 32'd999;
    force dut.dx_memwren = 1'b1;
    force dut.mw_rd      = 5'd5;
    force dut.mw_regwren = 1'b1;
    force dut.xm_rd      = 5'd0;
    force dut.xm_regwren = 1'b0;
    force dut.wb_data    = 32'd13;

    #0.1;
    if (dut.bypass_rs2_sel !== 2'b10 || dut.bypass_rs2_data !== 32'd13)
        $fatal(1, "Bypass not selected: sel=%b data=%0d",
        dut.bypass_rs2_sel, dut.bypass_rs2_data);
    
    @(posedge clk);  // X/M register captures the bypassed value
    @(negedge clk);

    if (dut.mem_data !== 32'd13)
        $fatal(1, "FAIL: W->M store-data bypass expected 13, got %0d",
               dut.mem_data);

    $display("PASS: W->M bypass forwards ADD result to dependent SW");
    $finish;
end

    initial begin
        $dumpfile("wm_bypass_tb.vcd");
        $dumpvars(0, wm_bypass_tb);
    end

endmodule
