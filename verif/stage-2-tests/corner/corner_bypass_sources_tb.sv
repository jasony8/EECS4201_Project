`include "constants.svh"
`include "../code/bypassing.sv"

`timescale 1ns/1ps

/* 
* Testing corner cases for bypasses.
*/

module corner_bypass_sources_tb;
    logic [4:0] dx_rs1, dx_rs2, xm_rd, mw_rd;
    logic xm_regwren, mw_regwren;
    logic [1:0] rs1_sel, rs2_sel;

    bypassing dut (
        .dx_rs1_i(dx_rs1),
        .dx_rs2_i(dx_rs2),
        .xm_rd_i(xm_rd),
        .xm_regwren_i(xm_regwren),
        .mw_rd_i(mw_rd),
        .mw_regwren_i(mw_regwren),
        .rs1_sel_o(rs1_sel),
        .rs2_sel_o(rs2_sel)
    );

    initial begin

        // Testing if two bypasses can be triggered at once.
        dx_rs1 = 5'd5;
        dx_rs2 = 5'd6;
        xm_rd = 5'd5;
        xm_regwren = 1'b1;
        mw_rd = 5'd6;
        mw_regwren = 1'b1;
        #0.1;
        if (rs1_sel !== `MX_BYPASS || rs2_sel !== `WX_BYPASS)
            $fatal(1, "FAIL: expected simultaneous M->X and W->X selections, got %b/%b",
                   rs1_sel, rs2_sel);

        // Testing if the older bypass is held in the selector or not.
        mw_rd = 5'd5;
        #0.1;
        if (rs1_sel !== `MX_BYPASS)
            $fatal(1, "FAIL: younger X/M producer did not take priority");

        // Testing if x0 triggers a bypass, should not because writing to it would not change the value and no RAW should occur.
        dx_rs1 = 5'd0;
        dx_rs2 = 5'd0;
        xm_rd = 5'd0;
        mw_rd = 5'd0;
        #0.1;
        if (rs1_sel !== `NO_BYPASS || rs2_sel !== `NO_BYPASS)
            $fatal(1, "FAIL: x0 incorrectly triggered a bypass");

        $display("PASS: forwarding, producer priority, and x0 suppression");
        $finish;
    end

    initial begin
        $dumpfile("corner_bypass_sources_tb.vcd");
        $dumpvars(0, corner_bypass_sources_tb);
    end
endmodule
