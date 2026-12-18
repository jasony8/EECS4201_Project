`timescale 1ns/1ps
`include "constants.svh"

module iterative_multiplication_tb;
    logic clk = 0;
    logic rst = 1;
    logic [31:0] rs1_i = 0;
    logic [31:0] rs2_i = 0;
    logic [2:0] mul_op_i = `F3_MUL;
    logic start_i = 0;
    logic [31:0] mul_res_o;
    logic busy_o;
    logic done_o;
    int test_count = 0;

    always #5 clk = ~clk;

    iterative_multiplication #(.DWIDTH(32)) dut (
        .clk(clk),
        .rst(rst),
        .rs1_i(rs1_i),
        .rs2_i(rs2_i),
        .mul_op_i(mul_op_i),
        .start_i(start_i),
        .mul_res_o(mul_res_o),
        .busy_o(busy_o),
        .done_o(done_o)
    );

    function automatic logic [31:0] reference_result(
        input logic [2:0] op,
        input logic [31:0] a,
        input logic [31:0] b
    );
        logic signed [63:0] a_signed;
        logic signed [63:0] b_signed;
        logic signed [63:0] signed_product;
        logic [63:0] a_unsigned;
        logic [63:0] b_unsigned;
        logic [63:0] unsigned_product;
        begin
            a_signed = {{32{a[31]}}, a};
            b_signed = {{32{b[31]}}, b};
            a_unsigned = {32'b0, a};
            b_unsigned = {32'b0, b};

            case (op)
                `F3_MUL: begin
                    signed_product = a_signed * b_signed;
                    reference_result = signed_product[31:0];
                end
                `F3_MULH: begin
                    signed_product = a_signed * b_signed;
                    reference_result = signed_product[63:32];
                end
                `F3_MULHSU: begin
                    signed_product = a_signed * $signed(b_unsigned);
                    reference_result = signed_product[63:32];
                end
                `F3_MULHU: begin
                    unsigned_product = a_unsigned * b_unsigned;
                    reference_result = unsigned_product[63:32];
                end
                default: reference_result = '0;
            endcase
        end
    endfunction

    task automatic check_reset_state(input string reset_label);
        if (busy_o !== 1'b0 || done_o !== 1'b0 || mul_res_o !== 32'b0)
            $fatal(1, "%s: reset state mismatch (busy=%b done=%b result=%08h)",
                   reset_label, busy_o, done_o, mul_res_o);
    endtask

    task automatic run_case(
        input string name,
        input logic [2:0] op,
        input logic [31:0] a,
        input logic [31:0] b
    );
        logic [31:0] expected;
        logic [31:0] result_after_done;
        int cycles;

        expected = reference_result(op, a, b);
        @(negedge clk);
        if (busy_o !== 1'b0)
            $fatal(1, "%s: tried to start while multiplier was busy", name);
        rs1_i = a;
        rs2_i = b;
        mul_op_i = op;
        start_i = 1'b1;

        @(posedge clk);
        #1;
        if (busy_o !== 1'b1 || done_o !== 1'b0)
            $fatal(1, "%s: start was not accepted", name);

        @(negedge clk);
        start_i = 1'b0;
        rs1_i = 32'hdead_beef;
        rs2_i = 32'h1234_5678;
        mul_op_i = `F3_MULHU;

        cycles = 0;
        while (done_o !== 1'b1 && cycles < 33) begin
            @(posedge clk);
            #1;
            cycles++;
            if (done_o !== 1'b1 && busy_o !== 1'b1)
                $fatal(1, "%s: busy dropped before completion", name);
        end

        if (done_o !== 1'b1)
            $fatal(1, "%s: timed out waiting for done", name);
        if (cycles != 32)
            $fatal(1, "%s: expected 32-cycle latency, got %0d", name, cycles);
        if (busy_o !== 1'b0)
            $fatal(1, "%s: busy should be low with done", name);
        if (mul_res_o !== expected)
            $fatal(1, "%s: expected %08h, got %08h", name, expected, mul_res_o);

        result_after_done = mul_res_o;
        @(posedge clk);
        #1;
        if (done_o !== 1'b0 || busy_o !== 1'b0)
            $fatal(1, "%s: done was not a one-cycle pulse", name);
        if (mul_res_o !== result_after_done)
            $fatal(1, "%s: result did not remain stable after completion", name);

        test_count++;
        $display("PASS %0d: %s (%08h)", test_count, name, expected);
    endtask

    task automatic check_start_while_busy;
        logic [31:0] expected;
        int cycles;

        expected = reference_result(`F3_MUL, 32'd3, 32'd5);
        @(negedge clk);
        rs1_i = 32'd3;
        rs2_i = 32'd5;
        mul_op_i = `F3_MUL;
        start_i = 1'b1;
        @(posedge clk);
        #1;
        if (busy_o !== 1'b1)
            $fatal(1, "busy-start test: initial start was not accepted");

        @(negedge clk);
        start_i = 1'b1;
        rs1_i = 32'd7;
        rs2_i = 32'd9;
        @(negedge clk);
        start_i = 1'b0;

        cycles = 0;
        while (done_o !== 1'b1 && cycles < 33) begin
            @(posedge clk);
            #1;
            cycles++;
        end
        if (done_o !== 1'b1 || mul_res_o !== expected)
            $fatal(1, "busy-start test: current operation was corrupted");

        @(posedge clk);
        #1;
        if (busy_o !== 1'b0 || done_o !== 1'b0)
            $fatal(1, "busy-start test: busy start queued an extra operation");

        test_count++;
        $display("PASS %0d: start pulse while busy is ignored", test_count);
    endtask

    task automatic check_reset_during_operation;
        @(negedge clk);
        rs1_i = 32'h8000_0000;
        rs2_i = 32'h7fff_ffff;
        mul_op_i = `F3_MULH;
        start_i = 1'b1;
        @(posedge clk);
        #1;
        if (busy_o !== 1'b1)
            $fatal(1, "mid-operation reset test: start was not accepted");

        @(negedge clk);
        start_i = 1'b0;
        repeat (5) @(posedge clk);
        @(negedge clk);
        rst = 1'b1;
        @(posedge clk);
        #1;
        check_reset_state("mid-operation reset");

        @(negedge clk);
        rst = 1'b0;
        test_count++;
        $display("PASS %0d: reset aborts an in-flight operation", test_count);
    endtask

    initial begin
        rst = 1'b1;
        repeat (2) @(posedge clk);
        #1;
        check_reset_state("initial reset");
        @(negedge clk);
        rst = 1'b0;

        run_case("MUL zero", `F3_MUL, 32'h0000_0000, 32'hffff_ffff);
        run_case("MUL low-half overflow", `F3_MUL, 32'hffff_ffff, 32'hffff_ffff);
        run_case("MUL signed-boundary low half", `F3_MUL, 32'h8000_0000, 32'd2);

        run_case("MULH INT_MIN times INT_MIN", `F3_MULH,
                 32'h8000_0000, 32'h8000_0000);
        run_case("MULH INT_MIN times -1", `F3_MULH,
                 32'h8000_0000, 32'hffff_ffff);
        run_case("MULH INT_MAX times INT_MAX", `F3_MULH,
                 32'h7fff_ffff, 32'h7fff_ffff);

        run_case("MULHSU signed INT_MIN times unsigned UINT_MAX", `F3_MULHSU,
                 32'h8000_0000, 32'hffff_ffff);
        run_case("MULHSU signed INT_MAX times unsigned UINT_MAX", `F3_MULHSU,
                 32'h7fff_ffff, 32'hffff_ffff);
        run_case("MULHSU negative one times unsigned one", `F3_MULHSU,
                 32'hffff_ffff, 32'd1);

        run_case("MULHU UINT_MAX squared", `F3_MULHU,
                 32'hffff_ffff, 32'hffff_ffff);
        run_case("MULHU high-bit operands", `F3_MULHU,
                 32'h8000_0000, 32'h8000_0000);

        check_start_while_busy();
        check_reset_during_operation();
        run_case("MUL after mid-operation reset", `F3_MUL, 32'd7, 32'd9);

        $display("ALL %0d TESTS PASSED", test_count);
        $finish;
    end
endmodule
