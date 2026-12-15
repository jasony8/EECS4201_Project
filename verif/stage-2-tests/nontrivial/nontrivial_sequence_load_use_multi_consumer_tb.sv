`ifndef MEM_DEPTH
    `define MEM_DEPTH 1048576
`endif

`include "constants.svh"
`include "../code/execute.sv"
`include "rv_core.sv"

`timescale 1ns/1ps

/* 
* Testing if multiple instructions are held that need the same load, and
* that only one stall is triggered to handle both.
*/


module nontrivial_sequence_load_use_multi_consumer_tb;

    logic clk = 0;
    logic rst = 1;
    logic busy;

    always #1 clk = ~clk;

    rv_core dut (
        .clk(clk),
        .reset(rst),
        .busy(busy)
    );

    localparam logic [31:0] LW_X5_X1      = 32'h0000_a283; // lw  x5, 0(x1)
    localparam logic [31:0] ADD_X6_X5_X2  = 32'h0022_8333; // add x6, x5, x2
    localparam logic [31:0] SUB_X7_X5_X3  = 32'h4032_83b3; // sub x7, x5, x3

    logic [31:0] stalled_pc;
    int stall_count = 0;

    initial begin
        // LW feeds two consumers: the immediate ADD and the following SUB.
        force dut.f_insn = LW_X5_X1;

        repeat (2) @(negedge clk);
        rst = 1'b0;

        @(negedge clk);
        force dut.f_insn = ADD_X6_X5_X2;
        @(posedge clk);
        #0.1;
        if (dut.dx_insn !== LW_X5_X1 || dut.d_insn !== ADD_X6_X5_X2)
            $fatal(1, "FAIL: expected LW in D/X and first consumer in F/D");

        force dut.f_insn = SUB_X7_X5_X3;

        // One bubble is required for the immediately dependent ADD.
        if (dut.load_hazard !== 1'b1 || dut.stall !== 1'b1)
            $fatal(1, "FAIL: immediate load-use consumer did not trigger stall");
        stalled_pc = dut.pc;

        @(posedge clk);
        #0.1;
        stall_count++;
        if (dut.pc !== stalled_pc || dut.d_insn !== ADD_X6_X5_X2)
            $fatal(1, "FAIL: first consumer or PC was not held during stall");
        if (dut.dx_insn !== `NOP || dut.dx_regwren !== 1'b0 ||
            dut.dx_memren !== 1'b0 || dut.dx_memwren !== 1'b0)
            $fatal(1, "FAIL: load-use stall did not inject a D/X bubble");

        // Load left D/X, stalled ADD advances, SUB enters decode & shouldn't cause another load stall.
        @(posedge clk);
        #0.1;
        if (dut.dx_insn !== ADD_X6_X5_X2 || dut.d_insn !== SUB_X7_X5_X3)
            $fatal(1, "FAIL: consumers did not advance in order after stall");
        if (dut.load_hazard !== 1'b0 || dut.stall !== 1'b0)
            $fatal(1, "FAIL: load-use stall repeated after load left D/X");
        if (stall_count != 1)
            $fatal(1, "FAIL: expected exactly one load-use stall, observed %0d",
                   stall_count);

        $display("PASS: one load-use stall handles the first of two consumers");
        $finish;
    end

    initial begin
        $dumpfile("load_use_multi_consumer_tb.vcd");
        $dumpvars(0, load_use_multi_consumer_tb);
    end

endmodule
