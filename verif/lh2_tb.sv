`include "constants.svh"
`include "decode.sv"

`timescale 1ns/1ps

module lh2_tb;


    logic clk = 0;
    logic rst = 0;

    logic [31:0] insn;
    logic [31:0] pc;
    logic [4:0] rs1;
    logic [4:0] rs2;

    always #1 clk = ~clk;

    //creating dut instance of decode.sv
decode dut (
    .clk(clk),
    .rst(rst),
    .insn_i(insn),
    .pc_i(pc),
    .pc_o(),
    .insn_o(),
    .opcode_o(),
    .rd_o(),
    .rs1_o(rs1),
    .rs2_o(rs2),
    .funct7_o(),
    .funct3_o(),
    .shamt_o(),
    .imm_o()
);

    initial begin
        pc = 32'h01000000;

        // TEST 1: R-type uses both source registers.
        insn = 32'b0;
        insn[6:0]   = `R_TYPE;
        insn[19:15] = 5'd5;
        insn[24:20] = 5'd10;

        #1;

        if ((rs1 === 5'd5) && (rs2 === 5'd10))
            $display("PASS: R-type");
        else
            $error("FAIL: R-type rs1=%0d rs2=%0d", rs1, rs2);

        // TEST 2: I-type arithmetic uses rs1 but not rs2.
        insn = 32'b0;
        insn[6:0]   = `I_TYPE;
        insn[19:15] = 5'd6;
        insn[24:20] = 5'd17;

        #1;

        if ((rs1 === 5'd6) && (rs2 === 5'd0))
            $display("PASS: I-type");
        else
            $error("FAIL: I-type rs1=%0d rs2=%0d", rs1, rs2);


        // TEST 3: Load uses rs1 but not rs2.
        insn = 32'b0;
        insn[6:0]   = `I_TYPE_L;
        insn[19:15] = 5'd7;
        insn[24:20] = 5'd18;

        #1;

        if ((rs1 === 5'd7) && (rs2 === 5'd0))
            $display("PASS: Load");
        else
            $error("FAIL: Load rs1=%0d rs2=%0d", rs1, rs2);


        // TEST 4: JALR uses rs1 but not rs2.
        insn = 32'b0;
        insn[6:0]   = `I_TYPE_JALR;
        insn[19:15] = 5'd8;
        insn[24:20] = 5'd19;

        #1;

        if ((rs1 === 5'd8) && (rs2 === 5'd0))
            $display("PASS: JALR");
        else
            $error("FAIL: JALR rs1=%0d rs2=%0d", rs1, rs2);


        // TEST 5: Store uses both rs1 and rs2.
        insn = 32'b0;
        insn[6:0]   = `S_TYPE;
        insn[19:15] = 5'd9;
        insn[24:20] = 5'd20;

        #1;

        if ((rs1 === 5'd9) && (rs2 === 5'd20))
            $display("PASS: Store");
        else
            $error("FAIL: Store rs1=%0d rs2=%0d", rs1, rs2);


        // TEST 6: Branch uses both rs1 and rs2.
        insn = 32'b0;
        insn[6:0]   = `B_TYPE;
        insn[19:15] = 5'd10;
        insn[24:20] = 5'd21;

        #1;

        if ((rs1 === 5'd10) && (rs2 === 5'd21))
            $display("PASS: Branch");
        else
            $error("FAIL: Branch rs1=%0d rs2=%0d", rs1, rs2);


        // TEST 7: JAL uses neither source register.
        insn = 32'b0;
        insn[6:0]   = `J_TYPE;
        insn[19:15] = 5'd11;
        insn[24:20] = 5'd22;

        #1;

        if ((rs1 === 5'd0) && (rs2 === 5'd0))
            $display("PASS: JAL");
        else
            $error("FAIL: JAL rs1=%0d rs2=%0d", rs1, rs2);


        // TEST 8: LUI uses neither source register.
        insn = 32'b0;
        insn[6:0]   = `U_TYPE_LUI;
        insn[19:15] = 5'd12;
        insn[24:20] = 5'd23;

        #1;

        if ((rs1 === 5'd0) && (rs2 === 5'd0))
            $display("PASS: LUI");
        else
            $error("FAIL: LUI rs1=%0d rs2=%0d", rs1, rs2);


        // TEST 9: AUIPC uses neither source register.
        insn = 32'b0;
        insn[6:0]   = `U_TYPE_AUIPC;
        insn[19:15] = 5'd13;
        insn[24:20] = 5'd24;

        #1;

        if ((rs1 === 5'd0) && (rs2 === 5'd0))
            $display("PASS: AUIPC");
        else
            $error("FAIL: AUIPC rs1=%0d rs2=%0d", rs1, rs2);

        $display("LH2 testbench completed");
        $finish;
    end

    initial begin
        $dumpfile("lh2_tb.vcd");
        $dumpvars(0, lh2_tb);
    end

endmodule
