`ifndef MEM_DEPTH
    `define MEM_DEPTH 1048576
`endif

`include "constants.svh"
`include "execute.sv"
`include "rv_core.sv"

`timescale 1ns/1ps

module lh1_tb;

    logic clk = 0;
    logic rst = 1;
    logic busy;

    always #1 clk = ~clk;

    //creating dut instance of rv_core
    rv_core dut (
        .clk(clk),
        .reset(rst),
        .busy(busy)
    );

    initial begin
        //TEST 1: JAL instruction
        force dut.d_opcode = `J_TYPE;
        force dut.e_brtaken = 1'b0; // not relevant for JAL
        force dut.e_res     = 32'h01000100; // arbitrary value for testing

        #1;

        if ((dut.jump_branch == 1'b1) && (dut.f_pc == 32'h01000100))
            $display("PASS: Untaken Branch");
        else
            $error("FAIL: Untaken Branch");

        release dut.d_opcode;
        release dut.e_brtaken;
        release dut.e_res;

        //TEST 2: JALR instruction
        force dut.d_opcode = `I_TYPE_JALR;
        force dut.e_brtaken = 1'b0; 
        force dut.e_res     = 32'h01000200; // arbitrary value for testing

        #1;

        if ((dut.jump_branch == 1'b1) && (dut.f_pc == 32'h01000200))
            $display("PASS: JALR");
        else
            $error("FAIL: JALR");

        release dut.d_opcode;
        release dut.e_brtaken;
        release dut.e_res;

        //TEST 3: Branch instruction taken
        force dut.d_opcode = `B_TYPE;
        force dut.e_brtaken = 1'b1;
        force dut.e_res     = 32'h01000300; // arbitrary value for testing

        #1;

        if ((dut.jump_branch == 1'b1) && (dut.f_pc == 32'h01000300))
            $display("PASS: Branch Taken");
        else
            $error("FAIL: Branch Taken");

        release dut.d_opcode;
        release dut.e_brtaken;
        release dut.e_res;

        //TEST 4: Branch instruction not taken
        force dut.d_opcode = `B_TYPE;
        force dut.e_brtaken = 1'b0;
        force dut.e_res     = 32'h01000400; // arbitrary value for testing

        #1;

        if ((dut.jump_branch == 1'b0) && (dut.f_pc == dut.pc))
            $display("PASS: Branch Not Taken");
        else
            $error("FAIL: Branch Not Taken");

        release dut.d_opcode;
        release dut.e_brtaken;
        release dut.e_res;

        //Test 5: R-TYPE instruction
        force dut.d_opcode = `R_TYPE;
        force dut.e_brtaken = 1'b0;
        force dut.e_res     = 32'h01000500; // arbitrary value for testing

        #1;

        if ((dut.jump_branch == 1'b0) && (dut.f_pc == dut.pc))
            $display("PASS: R-TYPE instruction");
        else
            $error("FAIL: R-TYPE instruction");
        
        release dut.d_opcode;
        release dut.e_brtaken;
        release dut.e_res;

        $display("LH1 Testbench completed");
        $finish;

    end

//Generate GTKWave file for viewing simulation results
    initial begin
        $dumpfile("lh1_tb.vcd");
        $dumpvars(0, lh1_tb);
    end

endmodule

