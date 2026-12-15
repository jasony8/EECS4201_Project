`include "constants.svh"
`include "../code/execute.sv"

`timescale 1ns/1ps

/* 
* Testing corner case where arithmetic done by ALU produces an underflow or an overflow.
*/

module corner_alu_overflow_underflow_tb;
    logic [31:0] rs1, rs2, result;
    logic [3:0] alusel;
    logic [2:0] funct3;
    logic [6:0] funct7, opcode;
    logic [31:0] imm;
    logic brtaken;

    alu dut (
        .pc_i(32'd0),
        .rs1_i(rs1),
        .rs2_i(rs2),
        .funct3_i(funct3),
        .funct7_i(funct7),
        .opcode_i(opcode),
        .imm_i(imm),
        .alusel_i(alusel),
        .res_o(result),
        .brtaken_o(brtaken)
    );

    initial begin
        funct3 = 3'd0;
        funct7 = 7'd0;
        opcode = `R_TYPE;
        imm = 32'd0;

        alusel = `ALU_ADD;
        rs1 = 32'h7fff_ffff;
        rs2 = 32'd1;
        #0.1;
        if (result !== 32'h8000_0000)
            $fatal(1, "FAIL: signed addition overflow produced 0x%08h", result);

        rs1 = 32'hffff_ffff;
        rs2 = 32'd1;
        #0.1;
        if (result !== 32'd0)
            $fatal(1, "FAIL: unsigned addition wraparound produced 0x%08h", result);

        alusel = `ALU_SUB;
        rs1 = 32'h8000_0000;
        rs2 = 32'd1;
        #0.1;
        if (result !== 32'h7fff_ffff)
            $fatal(1, "FAIL: signed subtraction underflow produced 0x%08h", result);

        rs1 = 32'd0;
        rs2 = 32'd1;
        #0.1;
        if (result !== 32'hffff_ffff)
            $fatal(1, "FAIL: unsigned subtraction underflow produced 0x%08h", result);

        $display("PASS: ALU addition and subtraction wrap at 32 bits");
        $finish;
    end

    initial begin
        $dumpfile("alu_overflow_underflow_tb.vcd");
        $dumpvars(0, alu_overflow_underflow_tb);
    end
endmodule
