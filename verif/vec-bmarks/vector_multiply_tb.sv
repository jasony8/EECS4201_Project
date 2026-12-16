`timescale 1ns/1ps
`include "constants.svh"

module vector_multiply_tb;
    localparam int VECTOR_LENGTH = 4;

    logic clk = 0;
    logic rst = 1;
    logic [31:0] rs1_i = 0;
    logic [31:0] rs2_i = 0;
    logic [2:0] mul_op_i = `F3_MUL;
    logic start_i = 0;
    logic [31:0] mul_res_o;
    logic busy_o;
    logic done_o;

    logic signed [31:0] vector_a [0:VECTOR_LENGTH-1];
    logic signed [31:0] vector_b [0:VECTOR_LENGTH-1];
    logic signed [31:0] products [0:VECTOR_LENGTH-1];
    logic signed [63:0] dot_product;
    bit benchmark_active = 0;
    int benchmark_cycles = 0;
    time benchmark_start, benchmark_end;

    always #5 clk = ~clk;
    always @(posedge clk)
        if (benchmark_active)
            benchmark_cycles++;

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

    task automatic multiply_element(
        input logic signed [31:0] lhs,
        input logic signed [31:0] rhs,
        output logic signed [31:0] product
    );
        int cycles;

        @(negedge clk);
        rs1_i = lhs;
        rs2_i = rhs;
        start_i = 1;
        @(negedge clk);
        start_i = 0;

        cycles = 0;
        while (done_o !== 1'b1 && cycles < 34) begin
            @(posedge clk);
            #1;
            cycles++;
        end

        if (done_o !== 1'b1)
            $fatal(1, "Multiplier timed out for %0d * %0d", lhs, rhs);

        product = $signed(mul_res_o);
        @(negedge clk);
    endtask

    initial begin
        vector_a[0] = 3;
        vector_a[1] = -4;
        vector_a[2] = 0;
        vector_a[3] = 7;
        vector_b[0] = 5;
        vector_b[1] = 3;
        vector_b[2] = -8;
        vector_b[3] = -2;
        dot_product = 0;

        repeat (2) @(negedge clk);
        rst = 0;

        $display("Element-wise vector multiplication (signed 32-bit)");
        $display(" index |       A |       B |   A[i] * B[i]");
        benchmark_start = $time;
        benchmark_active = 1;
        for (int i = 0; i < VECTOR_LENGTH; i++) begin
            logic signed [31:0] expected_product;

            expected_product = vector_a[i] * vector_b[i];
            multiply_element(vector_a[i], vector_b[i], products[i]);
            if (products[i] !== expected_product)
                $fatal(1, "Product mismatch at index %0d: expected %0d, got %0d",
                       i, expected_product, products[i]);

            dot_product += {{32{products[i][31]}}, products[i]};
            $display(" %5d | %7d | %7d | %13d",
                     i, vector_a[i], vector_b[i], products[i]);
        end

        benchmark_active = 0;
        benchmark_end = $time;
        if (dot_product !== -64'sd11)
            $fatal(1, "Dot product mismatch: expected -11, got %0d", dot_product);

        $display("Dot product: %0d", dot_product);
        $display("Benchmark latency: %0d cycles (%0d ns)",
                 benchmark_cycles, benchmark_end - benchmark_start);
        $display("TEST PASSED");
        $finish;
    end

    initial begin
        repeat (200) @(posedge clk);
        $fatal(1, "Testbench timed out");
    end
endmodule
