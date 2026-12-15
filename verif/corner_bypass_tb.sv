`timescale 1ns/1ps
`include "constants.svh"

module corner_bypass_tb;

    logic [4:0] dx_rs1;
    logic [4:0] dx_rs2;
    logic [4:0] xm_rd;
    logic xm_regwren;
    logic [4:0] mw_rd;
    logic mw_regwren;

    logic [1:0] rs1_sel;
    logic [1:0] rs2_sel;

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

    task automatic check(
        input logic [4:0] source1,
        input logic [4:0] source2,
        input logic [4:0] execute_destination,
        input logic execute_write,
        input logic [4:0] memory_destination,
        input logic memory_write,
        input logic [1:0] expected_rs1,
        input logic [1:0] expected_rs2
    );
        begin
            dx_rs1 = source1;
            dx_rs2 = source2;
            xm_rd = execute_destination;
            xm_regwren = execute_write;
            mw_rd = memory_destination;
            mw_regwren = memory_write;

            #1;

            if (rs1_sel !== expected_rs1)
                $fatal(1,
                    "rs1: sources=(x%0d,x%0d) got=%b expected=%b",
                    source1, source2, rs1_sel, expected_rs1);

            if (rs2_sel !== expected_rs2)
                $fatal(1,
                    "rs2: sources=(x%0d,x%0d) got=%b expected=%b",
                    source1, source2, rs2_sel, expected_rs2);
        end
    endtask

    initial begin
        dx_rs1 = 0;
        dx_rs2 = 0;
        xm_rd = 0;
        xm_regwren = 0;
        mw_rd = 0;
        mw_regwren = 0;
        #1;

        // No bypass
        check(5'd1, 5'd2, 5'd3, 1, 5'd4, 1, `NO_BYPASS, `NO_BYPASS);
        //source1, source2, execute_destination, execute_write, memory_destination, memory_write, rs1_sel, expected_rs1

        // M/X bypass for rs1
        check(5'd3, 5'd2, 5'd3, 1, 5'd4, 1,`MX_BYPASS, `NO_BYPASS);
      //source1, source2, execute_destination, execute_write, memory_destination, memory_write, rs1_sel, expected_rs1


        // M/X bypass for rs2
        check(5'd1, 5'd4,
              5'd4, 1,
              5'd7, 1,
              `NO_BYPASS, `MX_BYPASS);

        // M/W bypass for rs1
        check(5'd6, 5'd2,
              5'd3, 1,
              5'd6, 1,
              `WX_BYPASS, `NO_BYPASS);

        // M/W bypass for rs2
        check(5'd1, 5'd7,
              5'd3, 1,
              5'd7, 1,
              `NO_BYPASS, `WX_BYPASS);

        // Separate sources: rs1 M/X and rs2 M/W
        check(5'd3, 5'd4,
              5'd3, 1,
              5'd4, 1,
              `MX_BYPASS, `WX_BYPASS);

        // M/X has priority over M/W
        check(5'd5, 5'd5,
              5'd5, 1,
              5'd5, 1,
              `MX_BYPASS, `MX_BYPASS);

        // x0 destinations do not bypass
        check(5'd0, 5'd0,
              5'd0, 1,
              5'd0, 1,
              `NO_BYPASS, `NO_BYPASS);

        // Disabled M/X write
        check(5'd3, 5'd3,
              5'd3, 0,
              5'd4, 1,
              `NO_BYPASS, `NO_BYPASS);

        // Disabled M/W write
        check(5'd4, 5'd4,
              5'd3, 1,
              5'd4, 0,
              `MX_BYPASS, `MX_BYPASS);

        $display("BYPASS TEST PASSED");
        $finish;
    end

endmodule