`include "constants.svh"
`include "../code/igen.sv"

`timescale 1ns/1ps

// Checking if extreme immediate values (lowest and highest) are used correctly.

module corner_immediate_limits_tb;
    logic [6:0] opcode;
    logic [31:0] insn, imm;

    igen dut (
        .opcode_i(opcode),
        .insn_i(insn),
        .imm_o(imm)
    );

    function automatic logic [31:0] encode_s(input logic [11:0] value);
        encode_s = {value[11:5], 5'd0, 3'd0, 5'd0, value[4:0], 7'd0};
    endfunction

    function automatic logic [31:0] encode_b(input logic [12:0] value);
        encode_b = {
            value[12], value[10:5], 5'd0, 5'd0, 3'd0,
            value[4:1], value[11], 7'd0
        };
    endfunction

    function automatic logic [31:0] encode_j(input logic [20:0] value);
        encode_j = {
            value[20], value[10:1], value[11], value[19:12], 5'd0, 7'd0
        };
    endfunction

    task automatic check_imm(
        input logic [6:0] op,
        input logic [31:0] instruction,
        input logic [31:0] expected
    );
        begin
            opcode = op;
            insn = instruction;
            #0.1;
            if (imm !== expected)
                $fatal(1, "FAIL: opcode %b immediate 0x%08h, expected 0x%08h",
                       op, imm, expected);
        end
    endtask

    initial begin
        check_imm(`I_TYPE, {12'h7ff, 20'd0}, 32'h0000_07ff);
        check_imm(`I_TYPE, {12'h800, 20'd0}, 32'hffff_f800);

        check_imm(`S_TYPE, encode_s(12'h7ff), 32'h0000_07ff);
        check_imm(`S_TYPE, encode_s(12'h800), 32'hffff_f800);

        check_imm(`B_TYPE, encode_b(13'h0ffe), 32'h0000_0ffe);
        check_imm(`B_TYPE, encode_b(13'h1000), 32'hffff_f000);

        check_imm(`J_TYPE, encode_j(21'h0ffffe), 32'h000f_fffe);
        check_imm(`J_TYPE, encode_j(21'h100000), 32'hfff0_0000);

        check_imm(`U_TYPE_LUI, {20'hfffff, 12'd0}, 32'hffff_f000);
        check_imm(`U_TYPE_AUIPC, {20'hfffff, 12'd0}, 32'hffff_f000);

        $display("PASS: immediate generator handles maximum and minimum values");
        $finish;
    end

    initial begin
        $dumpfile("immediate_limits_tb.vcd");
        $dumpvars(0, immediate_limits_tb);
    end
endmodule
