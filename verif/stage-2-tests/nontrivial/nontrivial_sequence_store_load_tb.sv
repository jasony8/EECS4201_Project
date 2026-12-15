`ifndef MEM_DEPTH
    `define MEM_DEPTH 1048576
`endif

`include "constants.svh"
`include "../code/execute.sv"
`include "rv_core.sv"

`timescale 1ns/1ps

/* 
* RAW data hazard from a load instruction reading from the same
* memory address store is writing to.
*/


module nontrivial_sequence_store_load_tb;

    logic clk = 0;
    logic rst = 1;
    logic busy;

    always #1 clk = ~clk;

    rv_core dut (
        .clk(clk),
        .reset(rst),
        .busy(busy)
    );

    localparam logic [31:0] TEST_ADDR = 32'h0100_0004;
    localparam logic [31:0] STORE_DATA = 32'hcafe_1234;

    initial begin
        repeat (2) @(negedge clk);
        rst = 1'b0;

        // Model: sw x5, 0(x1), followed by lw x6, 0(x1).
        force dut.e_res      = TEST_ADDR;
        force dut.dx_funct3  = 3'b010; // word
        force dut.dx_rs2data = STORE_DATA;
        force dut.dx_memren  = 1'b0;
        force dut.dx_memwren = 1'b1;

        @(posedge clk);
        #0.1;

        force dut.dx_memwren = 1'b0;
        force dut.dx_memren  = 1'b1;

        @(posedge clk);
        #0.1;

        if (dut.m_data_o !== STORE_DATA)
            $fatal(1, "FAIL: load after store returned 0x%08h, expected 0x%08h",
                   dut.m_data_o, STORE_DATA);

        $display("PASS: load reads the word written by the preceding store");
        $finish;
    end

    initial begin
        $dumpfile("store_load_tb.vcd");
        $dumpvars(0, store_load_tb);
    end

endmodule
