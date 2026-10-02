/*
 * Module: rv_core
 *
 * Description: Top level module that will contain sub-module instantiations.
 *
 * Inputs:
 * 1) clk
 * 2) reset signal
 */

`include "constants.svh"

module rv_core #(
  parameter int AWIDTH = 32,
  parameter int DWIDTH = 32
)(
  input logic clk,
  input logic reset,
  output logic busy
);

    // ---------- FETCH STAGE ----------- //
    // Logic hole 1 (LH1) : In fetch, determining next PC on a jump/branch
    //               that will feed into jump_branch_i port in fetch module.
    //               No changes are necessary in fetch logic (fetch.sv)
    // fetch signals
    logic [AWIDTH-1:0] f_pc, pc;
    logic [DWIDTH-1:0] f_insn;
    logic pc_en;
    logic stall, flush;

    //logic for jump_branch signal
    
    logic jump_branch;
    //reads as JAL instruction OR JALR instruction OR (branch taken AND if the cond is true) 
    /*
    assign jump_branch = (d_opcode == `J_TYPE) ||
                         (d_opcode == `I_TYPE_JALR) ||
                         ((d_opcode == `B_TYPE) && e_brtaken);
    */
    assign jump_branch = (dx_opcode == `J_TYPE) ||
                     (dx_opcode == `I_TYPE_JALR) ||
                     ((dx_opcode == `B_TYPE) && e_brtaken);
                         
    //Selects the next fetch stage uses to calculate the next pc.
    assign f_pc = jump_branch ? e_res : pc;


    

    // stall and flush logic instantiation
    // For stage 1, you do not need to modify this
    stall_flush_logic stall_flush (
        .hazard_i(load_hazard),         //load hazard signal (originally 1'b0)
        .br_jump_i(jump_branch),
        .pc_en_o(pc_en),
        .stall_o(stall),
        .flush_o(flush)
    );

    // fetch instantiation
    fetch #(
        .AWIDTH(32),
        .DWIDTH(32),
        .BASEADDR(32'h01000000)
    ) fetch1 (
        .clk(clk),
        .rst(reset),
        .next_pc_i(f_pc),
        .pc_en_i(pc_en), //connecting fetch PC to enable stall logic. (originally 1'b1)
        .jump_branch_i(jump_branch), //change this to the correct signal for jump/branch
        .pc_o(pc),
        .insn_o()
    );

    // ---------- DECODE STAGE ---------- //
    // decode signals
    logic [6:0] d_opcode;
    logic [4:0] d_rd;
    logic [4:0] d_rs1;
    logic [4:0] d_rs2;
    logic [6:0] d_funct7;
    logic [2:0] d_funct3;
    logic [4:0] d_shamt;
    logic [DWIDTH-1:0] d_imm;
    logic [DWIDTH-1:0] d_insn;
    logic [AWIDTH-1:0] d_pc;

    // F/D register: asynchronous reset or synchronous flush inserts a NOP;
    // stall holds the instruction and its matching PC.
    always_ff @(posedge clk or posedge reset) begin : fd_register
        if (reset || flush) begin
            d_insn <= `NOP;
            d_pc   <= '0;
        end else if (!stall) begin
            d_insn <= f_insn;
            d_pc   <= pc;
        end
    end

    // Logic hole 2 (LH2): Please see decode.sv for details on LH2
    // decode instantiation
    decode #(
        .AWIDTH(32),
        .DWIDTH(32)
    ) decode1 (
        .clk(clk),
        .rst(reset),
        .insn_i(d_insn),
        .pc_i(d_pc),
        .pc_o(),
        .insn_o(),
        .opcode_o(d_opcode),
        .rd_o(d_rd),
        .rs1_o(d_rs1),
        .rs2_o(d_rs2),
        .funct7_o(d_funct7),
        .funct3_o(d_funct3),
        .shamt_o(d_shamt),
        .imm_o(d_imm)
    );

    // immediate generator signals
    logic [DWIDTH - 1:0] igen_imm;
    assign d_imm = igen_imm;
    assign d_shamt = igen_imm[4:0];


    // Logic hole 3 (LH3): Please see igen.sv for details on LH3
    // immediate generator instantiation
    igen #(
        .DWIDTH(32)
    ) igen1 (
        .opcode_i(d_opcode),
        .insn_i(d_insn),
        .imm_o(igen_imm)
    );

    // ---------- CONTROL --------------- //
    // Logic hole 4 (LH4): Please see control.sv for details on LH4
    // control signals
    wire c_pcsel;
    wire c_immsel;
    wire c_regwren;
    wire c_rs1sel;
    wire c_rs2sel;
    wire c_memren;
    wire c_memwren;
    wire [1:0] c_wbsel;
    wire [3:0] c_alusel;
    // control instantiation
    control #(
        .DWIDTH(32)
    ) control1 (
        .insn_i(d_insn),
        .opcode_i(d_opcode),
        .funct7_i(d_funct7),
        .funct3_i(d_funct3),
        .pcsel_o(c_pcsel),
        .immsel_o(c_immsel),
        .regwren_o(c_regwren),
        .rs1sel_o(c_rs1sel),
        .rs2sel_o(c_rs2sel),
        .memren_o(c_memren),
        .memwren_o(c_memwren),
        .wbsel_o(c_wbsel),
        .alusel_o(c_alusel)
    );

    //D/X Stage: asynchronous reset or synchronous flush inserts a NOP;
    //stall holds the instruction and its matching PC.
    logic [DWIDTH-1:0] dx_rs1data, dx_rs2data;
    logic [DWIDTH - 1:0] dx_insn;
    logic [AWIDTH - 1:0] dx_pc;
    logic [DWIDTH - 1:0] dx_imm;
    logic [4:0] dx_shamt;
    logic [6:0] dx_opcode;
    logic [4:0] dx_rs1;
    logic [4:0] dx_rs2;
    logic [4:0] dx_rd;
    logic [6:0] dx_funct7;
    logic [2:0] dx_funct3;

    //control signals
    logic dx_memren;
    logic dx_memwren;
    logic dx_regwren;
    logic [1:0] dx_wbsel;
    logic [3:0] dx_alusel;
    logic dx_rs1sel;
    logic dx_rs2sel;
    logic dx_immsel;
    logic dx_pcsel;

    //For load use hazard detection, we need to know if the instruction in the D/X register is a load instruction.
    logic load_hazard;


  //D/X register: asynchronous reset or synchronous flush inserts a NOP;
    always_ff @(posedge clk or posedge reset) begin : dx_register
        if (reset) begin
            dx_insn <= `NOP;
            dx_pc   <= '0;
        end else begin
            dx_insn <= (flush || stall) ? `NOP : d_insn;
            dx_pc   <= (flush || stall) ? '0 : d_pc;
        end
    end

    always_ff @(posedge clk or posedge reset) begin : dx_imm_register
        if (reset) dx_imm <= '0;
        else dx_imm <= (flush || stall) ? '0 : d_imm;
    end

    //rs1 and rs2 registers
    always_ff @(posedge clk or posedge reset) begin : dx_source_ids
        if (reset) begin
            dx_rs1 <= '0;
            dx_rs2 <= '0;
        end else begin
            dx_rs1 <= (flush || stall) ? '0 : d_rs1;
            dx_rs2 <= (flush || stall) ? '0 : d_rs2;
        end
    end

    always_ff @(posedge clk or posedge reset) begin : dx_shamt_register
        if (reset) dx_shamt <= '0;
        else dx_shamt <= (flush || stall) ? '0 : d_shamt;
    end

    always_ff @(posedge clk or posedge reset) begin : dx_rd_register
        if (reset) dx_rd <= '0;
        else dx_rd <= (flush || stall) ? '0 : d_rd;
    end

    always_ff @(posedge clk or posedge reset) begin : dx_opcode_register
        if (reset) dx_opcode <= '0;
        else dx_opcode <= (flush || stall) ? '0 : d_opcode;
    end

    always_ff @(posedge clk or posedge reset) begin : dx_funct_register
        if (reset) begin
            dx_funct7 <= '0;
            dx_funct3 <= '0;
        end else begin
            dx_funct7 <= (flush || stall) ? '0 : d_funct7;
            dx_funct3 <= (flush || stall) ? '0 : d_funct3;
        end
    end

      //Control signals registers
    always_ff @(posedge clk or posedge reset) begin : dx_writeback_controls
        if (reset) begin
            dx_regwren <= 1'b0;
            dx_wbsel   <= '0;
        end else begin
            dx_regwren <= (flush || stall) ? 1'b0 : c_regwren;
            dx_wbsel   <= (flush || stall) ? '0 : c_wbsel;
        end
    end

    always_ff @(posedge clk or posedge reset) begin : dx_alu_controls
      if (reset) begin
          dx_alusel <= '0;
          dx_immsel <= 1'b0;
      end else begin
          dx_alusel <= (flush || stall) ? '0 : c_alusel;
          dx_immsel <= (flush || stall) ? 1'b0 : c_immsel;
      end
    end

    always_ff @(posedge clk or posedge reset) begin : dx_rsel_controls
        if (reset) begin
            dx_rs1sel <= 1'b0;
            dx_rs2sel <= 1'b0;
        end else begin
            dx_rs1sel <= (flush || stall) ? 1'b0 : c_rs1sel;
            dx_rs2sel <= (flush || stall) ? 1'b0 : c_rs2sel;
        end
    end

    always_ff @(posedge clk or posedge reset) begin : dx_pcsel_controls
        if (reset) dx_pcsel <= 1'b0;
        else dx_pcsel <= (flush || stall) ? 1'b0 : c_pcsel;
    end

    always_ff @(posedge clk or posedge reset) begin : dx_operands
        if (reset) begin
            dx_rs1data <= '0;
            dx_rs2data <= '0;
        end else begin
            dx_rs1data <= (flush || stall) ? '0 : r_rs1data;
            dx_rs2data <= (flush || stall) ? '0 : r_rs2data;
        end
    end

     //dx_memren process
    //Will be used to pipeline the D/X register for load-use hazard detection in the next stage
    //so that the instruction will know its a load.
    always_ff @(posedge clk or posedge reset) begin : dx_memory_controls
        if (reset) begin
            dx_memren  <= 1'b0;
            dx_memwren <= 1'b0;
        end else begin
            dx_memren  <= (flush || stall) ? 1'b0 : c_memren;
            dx_memwren <= (flush || stall) ? 1'b0 : c_memwren;
        end
    end

  //Stall logic for load-use hazard detection
  //Stall = (D/X.insn.Operation == LOAD) &&
  //((F/D.insn.rs1 == D/X.insn.rd) || ((F/D.insn.rs2 == D/X.insn.rd))
  assign load_hazard = dx_memren && (dx_rd != 5'd0) && ((d_rs1 == dx_rd) || (d_rs2 == dx_rd));







    // ---------- EXECUTE STAGE --------- //
    // execute signals
    logic [DWIDTH - 1:0] alu_A, alu_B, mux_B, e_res;
    logic e_brtaken;

    // Logic hole 5 (LH5): Complete the logic to determine the inputs to the ALU
    //                     alu_A, mux_B, alu_B

/*
    always @(*) begin
      if (c_rs1sel) begin
        alu_A = d_pc;
      end else begin
        alu_A = r_rs1data;
      end

      mux_B = r_rs2data;

      if (c_immsel) begin
        alu_B = d_imm;
      end else begin
        alu_B = mux_B;
      end
    end
    */

    always_comb begin
        alu_A = dx_rs1sel ? dx_pc : dx_rs1data;
        mux_B = dx_rs2data;
        alu_B = dx_immsel ? dx_imm : mux_B;
    end


    // Logic hole 6 (LH6): Please see execute.sv for details on LH6
    // Execute instantiation
    alu #(
      .DWIDTH(DWIDTH),
      .AWIDTH(AWIDTH)
    ) e_alu1 (
      .pc_i(dx_pc),           //d_pc
      .rs1_i(alu_A),            
      .rs2_i(alu_B),
      .funct3_i(dx_funct3),    //d_funct3
      .funct7_i(dx_funct7),    //d_funct7
      .opcode_i(dx_opcode),    //d_opcode
      .imm_i(dx_imm),         //d_imm
      .alusel_i(dx_alusel),  //c_alusel
      .res_o(e_res),
      .brtaken_o(e_brtaken)
    );

    // ---------- MEMORY STAGE ---------- //
    logic insn_en;
    logic [DWIDTH-1:0] m_data_o;
    logic [DWIDTH-1:0] mem_data;

    // Read instruction from memory only if no reset.
    assign insn_en = 1'b1;
    assign mem_data = mux_B;

    // Memory instantiation
    memory #(
        .AWIDTH(32),
        .DWIDTH(32),
        .OWIDTH(2),
        .BASE_ADDR(32'h01000000)
        ) memory1 (
        .clk(clk),
        .rst(reset),
        .pc_i(pc),
        .addr_i(e_res),
        .data_i(mem_data),
        .funct3_i(dx_funct3),
        .memren_i(dx_memren),
        .memwren_i(dx_memwren),
        .insnen_i(insn_en),
        .insn_o(f_insn),
        .data_o(m_data_o)
    );

    // ---------- WRITEBACK STAGE ------- //
    // Logic hole 7 (LH7): Please see writeback.sv for details on LH7
    // write back signals
    logic [DWIDTH-1:0] wb_data;
    // write back instantiation
    writeback #(
      .DWIDTH(DWIDTH),
      .AWIDTH(AWIDTH)
    ) wb_wb1 (
      .pc_i(dx_pc),
      .alu_res_i(e_res),
      .memory_data_i(m_data_o),
      .wbsel_i(dx_wbsel),         //c_wbsel
      .imm_i(dx_imm),             //d_imm
      .writeback_data_o(wb_data)
    );

    // ---------- REGISTER FILE ------- //
    // register file signals
    logic [DWIDTH - 1:0] r_rs1data, r_rs2data;
    // Register file instantiation
    register_file #(
      .DWIDTH(DWIDTH)
    ) register_file1 (
      .clk(clk),
      .rst(reset),
      .rs1_i(d_rs1),
      .rs2_i(d_rs2),
      .rd_i(dx_rd),
      .datawb_i(wb_data),
      .regwren_i(dx_regwren),
      .rs1data_o(r_rs1data),
      .rs2data_o(r_rs2data)
    );

    // This is to get yosys to synthesize the design
    assign busy = (c_regwren || c_memren || c_memwren);

endmodule : rv_core
