`include "constants.svh"
`include "../code/register_file.sv"

`timescale 1ns/1ps

// Testing if x0 can be written to.

module corner_register_zero_tb;
    logic clk = 0;
    logic rst = 1;
    logic [4:0] rs1, rs2, rd;
    logic [31:0] datawb, rs1data, rs2data;
    logic regwren;

    always #1 clk = ~clk;

    register_file dut (
        .clk(clk),
        .rst(rst),
        .rs1_i(rs1),
        .rs2_i(rs2),
        .rd_i(rd),
        .datawb_i(datawb),
        .regwren_i(regwren),
        .rs1data_o(rs1data),
        .rs2data_o(rs2data)
    );

    initial begin
        rs1 = 5'd0;
        rs2 = 5'd0;
        rd = 5'd0;
        datawb = 32'd0;
        regwren = 1'b0;

        @(posedge clk);
        #0.1;
        rst = 1'b0;
        regwren = 1'b1;
        datawb = 32'h1234_5678;

        @(posedge clk);
        #0.1;
        if (rs1data !== 32'd0 || rs2data !== 32'd0)
            $fatal(1, "FAIL: writing nonzero data changed x0");

        $display("PASS: writing nonzero data to x0 leaves x0 equal to zero");
        $finish;
    end

    initial begin
        $dumpfile("register_zero_tb.vcd");
        $dumpvars(0, register_zero_tb);
    end
endmodule
