`include "constants.svh"
`include "../code/execute.sv"

`timescale 1ns/1ps

/* 
* Testing whether branches correctly compare edge values.
*/

module corner_branch_compare_tb;
    logic [31:0] pc, rs1, rs2, imm, result;
    logic [2:0] funct3;
    logic [6:0] opcode;
    logic brtaken;

    alu dut (
        .pc_i(pc),
        .rs1_i(rs1),
        .rs2_i(rs2),
        .funct3_i(funct3),
        .funct7_i(7'd0),
        .opcode_i(opcode),
        .imm_i(imm),
        .alusel_i(`ALU_ADD),
        .res_o(result),
        .brtaken_o(brtaken)
    );

    task automatic check_branch(
        input logic [2:0] f3,
        input logic [31:0] lhs,
        input logic [31:0] rhs,
        input logic expected
    );
        begin
            funct3 = f3;
            rs1 = lhs;
            rs2 = rhs;
            #0.1;
            if (brtaken !== expected)
                $fatal(1, "FAIL: funct3=%b lhs=%08h rhs=%08h taken=%b expected=%b",
                       f3, lhs, rhs, brtaken, expected);
        end
    endtask

    initial begin
        pc = 32'h0100_0100;
        imm = 32'hffff_fffc;
        opcode = `B_TYPE;

        check_branch(`F3_BEQ, 32'd7, 32'd7, 1'b1);
        check_branch(`F3_BEQ, 32'd7, 32'd8, 1'b0);
        check_branch(`F3_BNE, 32'd7, 32'd8, 1'b1);
        check_branch(`F3_BNE, 32'd7, 32'd7, 1'b0);
        check_branch(`F3_BLT, 32'h8000_0000, 32'd1, 1'b1);
        check_branch(`F3_BGE, 32'h8000_0000, 32'd1, 1'b0);
        check_branch(`F3_BGE, 32'hffff_ffff, 32'h8000_0000, 1'b1);
        check_branch(`F3_BLTU, 32'hffff_ffff, 32'd0, 1'b0);
        check_branch(`F3_BGEU, 32'hffff_ffff, 32'd0, 1'b1);
        check_branch(`F3_BLTU, 32'd0, 32'hffff_ffff, 1'b1);
        check_branch(3'b010, 32'd0, 32'd0, 1'b0);

        #0.1;
        if (result !== 32'h0100_00fc)
            $fatal(1, "FAIL: branch target was 0x%08h", result);

        $display("PASS: branch comparisons handle equality and signed/unsigned extremes");
        $finish;
    end

    initial begin
        $dumpfile("corner_branch_compare_tb.vcd");
        $dumpvars(0, corner_branch_compare_tb);
    end
endmodule
