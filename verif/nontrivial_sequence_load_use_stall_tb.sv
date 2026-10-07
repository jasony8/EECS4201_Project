`ifndef MEM_DEPTH
    `define MEM_DEPTH 1048576
`endif

`include "constants.svh"
`include "../code/execute.sv"
`include "rv_core.sv"

`timescale 1ns/1ps

/* 
* Checking for a singular load-use data-hazard that the instruction
* is stalled.
*/


module nontrivial_sequence_load_use_stall_tb;

    logic clk = 0;
    logic rst = 1;
    logic busy;

    always #1 clk = ~clk;

    rv_core dut (
        .clk(clk),
        .reset(rst),
        .busy(busy)
    );

    localparam logic [31:0] LW_X5_X1 = 32'h0000_a283; // lw x5, 0(x1)
    localparam logic [31:0] ADD_X6_X5_X2 = 32'h0022_8333; // add x6, x5, x2

    logic [31:0] held_d_insn;
    logic [31:0] held_d_pc;
    logic [31:0] held_pc;

    initial begin
        // LW followed immediately by an ADD that consumes its loaded rd
        force dut.f_insn = LW_X5_X1;

        repeat (2) @(negedge clk);
        rst = 1'b0;

        @(negedge clk);
        force dut.f_insn = ADD_X6_X5_X2;

        // Load enters D/X and dependent ADD enters F/D 
        @(posedge clk);
        #0.1;

        if (dut.dx_insn !== LW_X5_X1 || dut.d_insn !== ADD_X6_X5_X2)
            $fatal(1, "FAIL: expected LW in D/X and dependent ADD in F/D");
        if (dut.load_hazard !== 1'b1 || dut.stall !== 1'b1 || dut.pc_en !== 1'b0)
            $fatal(1, "FAIL: load-use hazard did not assert stall and disable PC");

        held_d_insn = dut.d_insn;
        held_d_pc = dut.d_pc;
        held_pc = dut.pc;

        // Hold fetch/decode and inject a D/X bubble
        @(posedge clk);
        #0.1;

        if (dut.pc !== held_pc)
            $fatal(1, "FAIL: fetch PC advanced during load-use stall");
        if (dut.d_insn !== held_d_insn || dut.d_pc !== held_d_pc)
            $fatal(1, "FAIL: F/D instruction or PC did not hold during stall");
        if (dut.dx_insn !== `NOP || dut.dx_regwren !== 1'b0 ||
            dut.dx_memren !== 1'b0 || dut.dx_memwren !== 1'b0)
            $fatal(1, "FAIL: D/X did not receive a bubble during load-use stall");

        $display("PASS: load-use stall holds F/D and PC and injects D/X bubble");
        $finish;
    end

    initial begin
        $dumpfile("load_use_stall_tb.vcd");
        $dumpvars(0, load_use_stall_tb);
    end

endmodule
