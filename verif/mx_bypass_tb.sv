`ifndef MEM_DEPTH
    `define MEM_DEPTH 1048576
`endif

`include "constants.svh"
`include "rv_core.sv"

`timescale 1ns/1ps

module mx_bypass_tb;

    logic clk = 0;
    logic rst = 1;
    logic busy;

    always #1 clk = ~clk;

    rv_core dut (
        .clk(clk),
        .reset(rst),
        .busy(busy)
    );

    // edit after confirming actual implemented names of registers
    initial begin
        // model add x5 producing 13 while dependent sub reads stale x5 = 999.
        force dut.dx_rs1     = 5'd5;
        force dut.dx_rd      = 5'd5;
        force dut.dx_memren  = 1'b0;
        force dut.dx_rs1data = 32'd999;
        force dut.dx_rs2data = 32'd3;
        force dut.dx_rs1sel  = 1'b0;
        force dut.dx_immsel  = 1'b0;
        force dut.e_res      = 32'd13;

        @(negedge clk);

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
