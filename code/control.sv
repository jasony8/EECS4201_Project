/*
 * Module: control
 *
 * Description: This module sets the control bits (control path) based on the decoded
 * instruction. Note that this is part of the decode stage but housed in a separate
 * module for better readability, debug and design purposes.
 *
 * Inputs:
 * 1) DWIDTH instruction ins_i
 * 2) 7-bit opcode opcode_i
 * 3) 7-bit funct7 funct7_i
 * 4) 3-bit funct3 funct3_i
 *
 * Outputs:
 * 1) 1-bit PC select pcsel_o
 * 2) 1-bit Immediate select immsel_o
 * 3) 1-bit register write en regwren_o
 * 4) 1-bit rs1 select rs1sel_o
 * 5) 1-bit rs2 select rs2sel_o
 * 6) k-bit ALU select alusel_o
 * 7) 1-bit memory read en memren_o
 * 8) 1-bit memory write en memwren_o
 * 9) 2-bit writeback sel wbsel_o
 */

`include "constants.svh"

module control #(
	parameter int DWIDTH=32
)(
	// inputs
    input logic [DWIDTH-1:0] insn_i,
    input logic [6:0] opcode_i,
    input logic [6:0] funct7_i,
    input logic [2:0] funct3_i,

    // outputs
    output logic pcsel_o,
    output logic immsel_o,
    output logic regwren_o,
    output logic rs1sel_o,
    output logic rs2sel_o,
    output logic memren_o,
    output logic memwren_o,
    output logic [1:0] wbsel_o,
    output logic [3:0] alusel_o,

    //M-extension outputs
    output logic mul_en_o,
    output logic [2:0] mul_op_o

);

assign memren_o = (opcode_i == `I_TYPE_L);
assign memwren_o = (opcode_i == `S_TYPE);
assign immsel_o = !((opcode_i == `R_TYPE) ||
                     (opcode_i == `B_TYPE)); //Added b_type

/* Logic hole 4 (LH4): Complete the control path. This is a key logic module
                       that is crucial for correctness. Pay close attention to
                       this logic.
*/

logic is_jump;
assign is_jump = (opcode_i == `J_TYPE) || (opcode_i == `I_TYPE_JALR);
assign pcsel_o = is_jump;

always_comb begin
  regwren_o = 1'b0;
  rs1sel_o = 1'b0;
  rs2sel_o = 1'b0;
  wbsel_o = `WB_ALU;
  alusel_o = `ALU_NOP;

  mul_en_o = 1'b0;
  mul_op_o = 3'b000;


  case (opcode_i)
    `R_TYPE: begin
      regwren_o = 1'b1;
      rs2sel_o  = 1'b0;
      wbsel_o   = `WB_ALU;

      //1. Check for M-extension instructions
      if (funct7_i == `F7_MEXT) begin
        //2. Identify the specific M-extension instruction
        case(funct3_i)
          `F3_MUL: begin
            mul_en_o = 1'b1;
            mul_op_o = `F3_MUL;
          end
          `F3_MULH: begin
            mul_en_o = 1'b1;
            mul_op_o = `F3_MULH;
          end
          `F3_MULHSU: begin
            mul_en_o = 1'b1;
            mul_op_o = `F3_MULHSU;
          end
          `F3_MULHU: begin
            mul_en_o = 1'b1;
            mul_op_o = `F3_MULHU;
          end
          // This block for DIV, DIVU, REM, and REMU.
          3'b100, 3'b101, 3'b110, 3'b111: begin
            regwren_o = 1'b1;
            mul_en_o  = 1'b0;
          end
          default: begin
            mul_en_o = 1'b0;      // Default to no multiplication operation for unsupported funct3 values
            regwren_o = 1'b0;     // Disable register write for unsupported M-extension instructions
            alusel_o = `ALU_NOP;  // Set ALU operation to NOP for unsupported M-extension instructions
          end
        endcase
        
      end else begin
      //3. Existing ALU
        case (funct3_i)
          `F3_ADD: begin
            alusel_o = (funct7_i == `F7_SUB) ? `ALU_SUB : `ALU_ADD;
          end
          `F3_XOR: begin
            alusel_o = `ALU_XOR;
          end
          `F3_OR: begin
            alusel_o = `ALU_OR;
          end
          `F3_AND: begin
            alusel_o = `ALU_AND;
          end
          `F3_SLEFT: begin
            alusel_o = `ALU_SLL;
          end
          `F3_SRIGHT: begin
            alusel_o = (funct7_i == `F7_SRA) ? `ALU_SRA : `ALU_SRL;
          end
          `F3_SLT: begin
            alusel_o = `ALU_SLT;
          end
          `F3_SLTU: begin
            alusel_o = `ALU_SLTU;
          end
          default: begin
            alusel_o = `ALU_NOP;
          end
        endcase
      end
    end
    // `R_TYPE: begin
    //   regwren_o = 1'b1;
    //   rs2sel_o  = 1'b0;
    //   wbsel_o   = `WB_ALU;

    //   //1. Check for M-extension instructions
    //   if (funct7_i == `F7_MEXT) begin
    //     //2. Identify the specific M-extension instruction
    //     case(funct3_i)
    //       `F3_MUL: begin
    //         mul_en_o = 1'b1;
    //         mul_op_o = `F3_MUL;
    //       end
    //       `F3_MULH: begin
    //         mul_en_o = 1'b1;
    //         mul_op_o = `F3_MULH;
    //       end
    //       `F3_MULHSU: begin
    //         mul_en_o = 1'b1;
    //         mul_op_o = `F3_MULHSU;
    //       end
    //       `F3_MULHU: begin
    //         mul_en_o = 1'b1;
    //         mul_op_o = `F3_MULHU;
    //       end
    //       default: begin
    //         mul_en_o = 1'b0; // Default to no multiplication operation for unsupported funct3 values
    //         regwren_o = 1'b0; // Disable register write for unsupported M-extension instructions
    //         alusel_o = `ALU_NOP; // Set ALU operation to NOP for unsupported M-extension instructions
    //       end
    //     endcase
        
    //   end else begin
    //   //3. Existing ALU
    //     case (funct3_i)
    //       `F3_ADD: begin
    //         alusel_o = (funct7_i == `F7_SUB) ? `ALU_SUB : `ALU_ADD;
    //       end
    //       `F3_XOR: begin
    //         alusel_o = `ALU_XOR;
    //       end
    //       `F3_OR: begin
    //         alusel_o = `ALU_OR;
    //       end
    //       `F3_AND: begin
    //         alusel_o = `ALU_AND;
    //       end
    //       `F3_SLEFT: begin
    //         alusel_o = `ALU_SLL;
    //       end
    //       `F3_SRIGHT: begin
    //         alusel_o = (funct7_i == `F7_SRA) ? `ALU_SRA : `ALU_SRL;
    //       end
    //       `F3_SLT: begin
    //         alusel_o = `ALU_SLT;
    //       end
    //       `F3_SLTU: begin
    //         alusel_o = `ALU_SLTU;
    //       end
    //       default: begin
    //         alusel_o = `ALU_NOP;
    //       end
    //     endcase
    //   end
    // end

    `I_TYPE_L: begin
      regwren_o = 1'b1;
      wbsel_o = `WB_MEM;
      alusel_o = `ALU_ADD;
    end

    `I_TYPE_JALR: begin
      regwren_o = 1'b1;
      wbsel_o = `WB_PC4;
      alusel_o = `ALU_ADD;
    end

    `I_TYPE: begin
      regwren_o = 1'b1;

      case (funct3_i)
        `F3_ADD: begin
          alusel_o = `ALU_ADD;
        end
        `F3_XOR: begin
          alusel_o = `ALU_XOR;
        end
        `F3_OR: begin
          alusel_o = `ALU_OR;
        end
        `F3_AND: begin
          alusel_o = `ALU_AND;
        end
        `F3_SLEFT: begin
          alusel_o = `ALU_SLL;
        end
        `F3_SRIGHT: begin
          alusel_o = (funct7_i == `F7_SRA) ? `ALU_SRA : `ALU_SRL;
        end
        `F3_SLT: begin
          alusel_o = `ALU_SLT;
        end
        `F3_SLTU: begin
          alusel_o = `ALU_SLTU;
        end
        default: begin
          alusel_o = `ALU_NOP;
        end
      endcase

    end

    `S_TYPE: begin
      regwren_o = 1'b0;
      alusel_o = `ALU_ADD;
    end

    `B_TYPE: begin
      rs1sel_o = 1'b0; // rs1 is the PC for branch instructions
      alusel_o = `ALU_ADD;
    end

    `U_TYPE_LUI: begin
      regwren_o = 1'b1;
      wbsel_o = `WB_IMM;
    end

    `U_TYPE_AUIPC: begin
      regwren_o = 1'b1;
      rs1sel_o = 1'b1;
      wbsel_o = `WB_ALU;
      alusel_o = `ALU_ADD;
    end

    `J_TYPE: begin
      regwren_o = 1'b1;
      rs1sel_o = 1'b1;  //address is PC for JAL
      wbsel_o = `WB_PC4;
      alusel_o = `ALU_ADD;
    end

    default: begin
      wbsel_o = `WB_ALU;
      alusel_o = `ALU_NOP;
    end
  endcase
end

endmodule : control


