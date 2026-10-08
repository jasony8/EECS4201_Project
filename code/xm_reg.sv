`include "constants.svh"

module xm_reg#(
    parameter int DWIDTH = 32,
    parameter int AWIDTH = 32
) (
    input logic clk,
    input logic rst,

    //basically consider the outputs of the execute stage 
    //as the inputs to this module and the outputs of this module as the inputs to the memory stage
    // inputs from execute stage
    input logic [DWIDTH-1:0] x_pc_i,
    input logic [DWIDTH-1:0] x_alu_res_i,
    input logic [DWIDTH-1:0] x_imm_i,
    input logic [DWIDTH-1:0] x_rs2_i,
    input logic [4:0] x_rd_i,
    input logic [2:0] x_funct3_i,
    input logic x_regwen_i,
    input logic x_memren_i,
    input logic x_memwen_i,
    input logic [1:0] x_wbsel_i,

    // outputs to memory stage
    output logic [DWIDTH-1:0] m_pc_o,
    output logic [DWIDTH-1:0] m_alu_res_o,
    output logic [DWIDTH-1:0] m_imm_o,
    output logic [DWIDTH-1:0] m_rs2_o,
    output logic [4:0] m_rd_o,
    output logic [2:0] m_funct3_o,
    output logic m_regwen_o,
    output logic m_memren_o,
    output logic m_memwen_o,
    output logic [1:0] m_wbsel_o
);

    // Sequential logic to store the values from the execute stage and pass them to the memory stage on the next clock cycle.
    always_ff @(posedge clk) begin
        if (rst) begin
            m_pc_o <= 32'b0;
            m_alu_res_o <= 32'b0;
            m_imm_o <= 32'b0;
            m_rs2_o <= 32'b0;
            m_rd_o <= 5'b0;
            m_funct3_o <= 3'b0;
            m_regwen_o <= 1'b0;
            m_memren_o <= 1'b0;
            m_memwen_o <= 1'b0;
            m_wbsel_o <= 2'b0;  
        end else begin 
            m_pc_o <= x_pc_i;
            m_alu_res_o <= x_alu_res_i;
            m_imm_o <= x_imm_i;
            m_rs2_o <= x_rs2_i;
            m_rd_o <= x_rd_i;
            m_funct3_o <= x_funct3_i;
            m_regwen_o <= x_regwen_i;
            m_memren_o <= x_memren_i;
            m_memwen_o <= x_memwen_i;
            m_wbsel_o <= x_wbsel_i; 
        end
    end
    
endmodule : xm_reg   