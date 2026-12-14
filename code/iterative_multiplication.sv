`include "constants.svh"

module iterative_multiplication #(
    parameter int DWIDTH = 32
) (
    input logic clk, 
    input logic rst, 
    input logic [DWIDTH - 1:0] rs1_i,
    input logic [DWIDTH - 1:0] rs2_i,
    input logic [2:0] mul_op_i, //multiplication operation type - MUL, MULH, MULHSU, MULHU
    input logic start_i,

    output logic [DWIDTH - 1: 0] mul_res_o,
    output logic busy_o,
    output logic done_o
);

//information that must remain stable across 32 cycles:

logic [2:0] op_mul_q; //multiplication operation to start

logic [63:0] accumulator_q; //partial accumulated sum
logic [63:0] multiplicand_q; //shift the operand left every cycle
logic [DWIDTH - 1:0] multiplier_q; //get LSB from operand
logic [5:0] cycle_count_q; //nof iterations
logic result_negative_q; //check whether the final product needs twos-complement conversion

logic rs1_signed; //check if rs1 is signed
logic rs2_signed; //check if rs2 is signed

logic [DWIDTH - 1:0] rs1_magnitude;
logic [DWIDTH - 1:0] rs2_magnitude;

logic [63:0] next_accumulator; //accumulator after the current cycles addition/sum
logic [63:0] final_product; //accumulator corrected to have the correct sign
logic [63:0] product_q;    //final completed 64-bit product


//configure rs1 and rs2 signed or unsigned based on operation
always_comb begin
    rs1_signed = 1'b0;
    rs2_signed = 1'b0;

    case (mul_op_i)
        // 3'b000: ; // MUL
        // 3'b001: ; // MULH
        // 3'b010: ; // MULHSU
        // 3'b011: ; // MULHU
        `F3_MUL, `F3_MULH, `F3_MULHSU: rs1_signed = 1'b1;

        `F3_MULHU: begin
            rs1_signed = 1'b0;
            rs2_signed = 1'b0;
        end

        default: begin
            rs1_signed = 1'b0;
            rs2_signed = 1'b0;
        end
    endcase

    if (mul_op_i == `F3_MUL || mul_op_i == `F3_MULH) begin
        rs2_signed = 1'b1;
    end
    
end

always_comb begin : convert_signed_operands_to_magnitudes
    rs1_magnitude = rs1_signed && rs1_i[DWIDTH - 1] ? (~rs1_i + 32'd1) : rs1_i; //rs*_i if positive operand
    rs2_magnitude = rs2_signed && rs2_i[DWIDTH - 1] ? (~rs2_i + 32'd1) : rs2_i; //if negative operand, 
                                                                                //then magnitude is calculated (two's complement)

    next_accumulator = accumulator_q + (multiplier_q[0] ? multiplicand_q : 64'd0);
    final_product = result_negative_q ? (~next_accumulator + 64'd1) : next_accumulator;
end

always_ff @(posedge clk) begin
    if(rst) begin
        op_mul_q <= '0;
        accumulator_q <= '0;
        multiplicand_q <= '0;
        multiplier_q <= '0;
        cycle_count_q <= '0;
        result_negative_q <= 1'b0;
        product_q <= '0;
        busy_o <= 1'b0;
        done_o <= 1'b0;

    end else begin //initialization state
        done_o <= 1'b0;

        if(!busy_o) begin
            if(start_i) begin
                op_mul_q <= mul_op_i;

                accumulator_q <= 64'd0;
                multiplicand_q <= {32'd0, rs1_magnitude};
                multiplier_q <= rs2_magnitude;
                cycle_count_q <= 6' (DWIDTH);
                
                //result_negative_q = 1 when the result should be negative
                result_negative_q <= (rs1_signed && rs1_i[DWIDTH - 1]) ^ (rs2_signed && rs2_i[DWIDTH - 1]);

                busy_o <= 1'b1;
            end
        end else begin
                if(cycle_count_q == 1) begin
                    product_q <= final_product;
                    busy_o <= 1'b0;
                    done_o <= 1'b1;
                end else begin //updating shift_and_add registers
                    accumulator_q <= next_accumulator;
                    multiplicand_q <= multiplicand_q << 1;
                    multiplier_q <= multiplier_q >> 1;
                    cycle_count_q <= cycle_count_q - 1'b1; //decrement count cycle 
                end
            end
        end
    end

always_comb begin
    case (op_mul_q)
        `F3_MUL: mul_res_o = product_q[31:0];
        `F3_MULH, `F3_MULHSU, `F3_MULHU : mul_res_o = product_q[63:32];
        default: 
            mul_res_o = 32'b0;
    endcase
end
endmodule