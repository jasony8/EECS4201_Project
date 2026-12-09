`include "constants.svh"

module dx_reg #(
    parameter int DWIDTH = 32,
    parameter int AWIDTH = 32
) (
    input logic clk,
    input logic reset,
    input logic stall,
    input logic hold, //added hold
    input logic flush,

    // inputs
    input logic [AWIDTH-1:0] dx_pc_i,
    input logic [DWIDTH-1:0] dx_imm_i,
    input logic [DWIDTH-1:0] dx_insn_i,
    input logic [6:0] dx_opcode_i,
    input logic [4:0] dx_rd_i,
    input logic [4:0] dx_rs1_i,
    input logic [4:0] dx_rs2_i,
    input logic [6:0] dx_funct7_i,
    input logic [2:0] dx_funct3_i,
    input logic [4:0] dx_shamt_i,

    //input register file operand data
    input logic [DWIDTH-1:0] dx_rs1data_i,
    input logic [DWIDTH-1:0] dx_rs2data_i,

    //input control signals
    input  logic d_regwren_i,
    input  logic d_memren_i,
    input  logic d_memwren_i,
    input  logic [1:0] d_wbsel_i,
    input  logic [3:0] d_alusel_i,
    input  logic d_rs1sel_i,
    input  logic d_rs2sel_i,
    input  logic d_immsel_i,
    input  logic d_pcsel_i,

    //Inputs for multiplication
    input logic d_mul_en_i,

    //outputs
    output logic [AWIDTH-1:0] dx_pc_o,
    output logic [DWIDTH-1:0] dx_imm_o,
    output logic [DWIDTH-1:0] dx_insn_o,
    output logic [6:0] dx_opcode_o,
    output logic [4:0] dx_rd_o,
    output logic [4:0] dx_rs1_o,
    output logic [4:0] dx_rs2_o,
    output logic [6:0] dx_funct7_o,
    output logic [2:0] dx_funct3_o,
    output logic [4:0] dx_shamt_o,

    // outputs control signals
    output logic dx_regwen_o,
    output logic dx_memren_o,
    output logic dx_memwen_o,
    output logic [1:0] dx_wbsel_o,
    output logic [3:0] dx_alusel_o,
    output logic dx_rs1sel_o,
    output logic dx_rs2sel_o,
    output logic dx_immsel_o,
    output logic dx_pcsel_o,

    //output register file operand
    output logic [DWIDTH-1:0] dx_rs1data_o,
    output logic [DWIDTH-1:0] dx_rs2data_o,

    //Output for multiplication
    output logic dx_mul_en_o
);

    // Asynchronous reset or synchronous flush/stall inserts a NOP bubble.
    always_ff @(posedge clk or posedge reset) begin : dx_register
        if (reset) begin
            dx_insn_o <= `NOP;
            dx_pc_o   <= '0;
        end else if (!hold || flush) begin
            dx_insn_o <= (flush || stall) ? `NOP : dx_insn_i;
            dx_pc_o   <= (flush || stall) ? '0 : dx_pc_i;
        end
    end

    always_ff @(posedge clk or posedge reset) begin : dx_imm_register
        if (reset) dx_imm_o <= '0;
        else if (!hold || flush) dx_imm_o <= (flush || stall) ? '0 : dx_imm_i;
    end

    //rs1 and rs2 registers
    always_ff @(posedge clk or posedge reset) begin : dx_source_ids
        if (reset) begin
            dx_rs1_o <= '0;
            dx_rs2_o <= '0;
        end else if (!hold || flush) begin
            dx_rs1_o <= (flush || stall) ? '0 : dx_rs1_i;
            dx_rs2_o <= (flush || stall) ? '0 : dx_rs2_i;
        end
    end

    always_ff @(posedge clk or posedge reset) begin : dx_shamt_register
        if (reset) dx_shamt_o <= '0;
        else if (!hold || flush) dx_shamt_o <= (flush || stall) ? '0 : dx_shamt_i;
    end

    always_ff @(posedge clk or posedge reset) begin : dx_rd_register
        if (reset) dx_rd_o <= '0;
        else if (!hold || flush) dx_rd_o <= (flush || stall) ? '0 : dx_rd_i;
    end

    always_ff @(posedge clk or posedge reset) begin : dx_opcode_register
        if (reset) dx_opcode_o <= '0;
        else if (!hold || flush) dx_opcode_o <= (flush || stall) ? '0 : dx_opcode_i;
    end

    always_ff @(posedge clk or posedge reset) begin : dx_funct_register
        if (reset) begin
            dx_funct7_o <= '0;
            dx_funct3_o <= '0;
        end else if (!hold || flush) begin
            dx_funct7_o <= (flush || stall) ? '0 : dx_funct7_i;
            dx_funct3_o <= (flush || stall) ? '0 : dx_funct3_i;
        end
    end

      //Control signals registers
    always_ff @(posedge clk or posedge reset) begin : dx_writeback_controls
        if (reset) begin
            dx_regwen_o <= 1'b0;
            dx_wbsel_o   <= '0;
        end else if (!hold || flush) begin
            dx_regwen_o <= (flush || stall) ? 1'b0 : d_regwren_i;
            dx_wbsel_o   <= (flush || stall) ? '0 : d_wbsel_i;
        end
    end

    always_ff @(posedge clk or posedge reset) begin : dx_alu_controls
      if (reset) begin
          dx_alusel_o <= '0;
          dx_immsel_o <= 1'b0;
      end else if (!hold || flush) begin
          dx_alusel_o <= (flush || stall) ? '0 : d_alusel_i;
          dx_immsel_o <= (flush || stall) ? 1'b0 : d_immsel_i;
      end
    end

    always_ff @(posedge clk or posedge reset) begin : dx_rsel_controls
        if (reset) begin
            dx_rs1sel_o <= 1'b0;
            dx_rs2sel_o <= 1'b0;
        end else if (!hold || flush) begin
            dx_rs1sel_o <= (flush || stall) ? 1'b0 : d_rs1sel_i;
            dx_rs2sel_o <= (flush || stall) ? 1'b0 : d_rs2sel_i;
        end
    end

    always_ff @(posedge clk or posedge reset) begin : dx_pcsel_controls
        if (reset) dx_pcsel_o <= 1'b0;
        else if (!hold || flush) dx_pcsel_o <= (flush || stall) ? 1'b0 : d_pcsel_i;
    end

    always_ff @(posedge clk or posedge reset) begin : dx_operands
        if (reset) begin
            dx_rs1data_o <= '0;
            dx_rs2data_o <= '0;
        end else if (!hold || flush) begin
            dx_rs1data_o <= (flush || stall) ? '0 : dx_rs1data_i;
            dx_rs2data_o <= (flush || stall) ? '0 : dx_rs2data_i;
        end
    end

     //dx_memren_o process
     //Will be used to pipeline the D/X register for load-use hazard detection in the next stage
     //so that the instruction will know its a load.
    always_ff @(posedge clk or posedge reset) begin : dx_memory_controls
        if (reset) begin
            dx_memren_o  <= 1'b0;
            dx_memwen_o <= 1'b0;
        end else if (!hold || flush) begin
            dx_memren_o  <= (flush || stall) ? 1'b0 : d_memren_i;
            dx_memwen_o <= (flush || stall) ? 1'b0 : d_memwren_i;
        end
    end

    // dx_mul_en_o process
    // 
    always_ff @(posedge clk or posedge reset) begin : dx_mul_control
        if (reset) dx_mul_en_o <= 1'b0;
        else if (!hold || flush) dx_mul_en_o <= (flush || stall) ? 1'b0 : d_mul_en_i;
    end

endmodule : dx_reg
