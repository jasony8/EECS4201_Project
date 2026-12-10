/*
 * multiplication.sv
 *
 *  Created on: 2026-06-10
 *  
 *  Description: This is part of the M-Extension module for the RISC-V processor. It implements the multiplication operation for the processor.
 *  
 *  Inputs:
 *   clk
 *   rst
 *   rs1
 *   rs2
 *   mul_op
 *   
 * Outputs:
 *   mul_res_o
 *   
 */

`include "constants.svh"

module multiplication #(
    parameter int DWIDTH = 32,
    parameter int AWIDTH = 32
) (
    input  logic clk,
    input  logic rst,
    input  logic [DWIDTH-1:0] rs1_i,
    input  logic [DWIDTH-1:0] rs2_i,
    input  logic [2:0] mul_op_i,
    input  logic start_i,
    output logic [DWIDTH-1:0] mul_res_o,
    output logic busy_o,
    output logic done_o
);
    logic rs1_signed, rs2_signed;
    logic signed [DWIDTH:0] rs1_ext, rs2_ext, rs1_q, rs2_q;
    logic [2:0] op_mul;
    logic [2*DWIDTH-1:0] full_product;

    // Choose how to extend each input before saving it.
    always_comb begin
        rs1_signed = 1'b0;
        rs2_signed = 1'b0;
        case (mul_op_i)
            `F3_MUL, `F3_MULH: begin
                rs1_signed = 1'b1;
                rs2_signed = 1'b1;
            end
            `F3_MULHSU: rs1_signed = 1'b1;
            `F3_MULHU: begin
                rs1_signed = 1'b0;
                rs2_signed = 1'b0;
            end
            default: begin
                rs1_signed = 1'b0;
                rs2_signed = 1'b0;
            end
        endcase
    end

    assign rs1_ext = {rs1_signed & rs1_i[DWIDTH-1], rs1_i};
    assign rs2_ext = {rs2_signed & rs2_i[DWIDTH-1], rs2_i};

    // First EX edge: save the forwarded operands while the pipeline holds D/X.
    always_ff @(posedge clk) begin
        if (rst) begin
            rs1_q <= '0;
            rs2_q <= '0;
            op_mul <= '0;
            busy_o <= 1'b0;
        end else if (start_i && !busy_o) begin
            rs1_q <= rs1_ext;
            rs2_q <= rs2_ext;
            op_mul <= mul_op_i;
            busy_o <= 1'b1;
        end else begin
            busy_o <= 1'b0;
        end
    end

    // During the occupied cycle, block another start and enable capture
    // at the next rising edge. The core stalls on mul_en && !done_o.
    assign done_o = busy_o;

    //MUL OPERATION
    assign full_product = rs1_q * rs2_q;

    // Second EX edge: X/M captures the selected half via the EX result mux.
    always_comb begin
        case (op_mul)
            `F3_MUL: mul_res_o = full_product[DWIDTH-1:0];
            `F3_MULH, `F3_MULHSU, `F3_MULHU:
                mul_res_o = full_product[2*DWIDTH-1:DWIDTH];
            default: mul_res_o = '0;
        endcase
    end
endmodule
