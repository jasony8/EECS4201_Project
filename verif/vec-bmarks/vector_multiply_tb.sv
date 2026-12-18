`timescale 1ns/1ps
`include "constants.svh"

module vector_multiply_tb;
    logic clk = 0;
    logic rst = 1;
    logic [31:0] rs1_i = 0;
    logic [31:0] rs2_i = 0;
    logic [2:0] mul_op_i = `F3_MUL;
    logic start_i = 0;
    logic [31:0] mul_res_o;
    logic busy_o;
    logic done_o;

    logic signed [31:0] matrix [];
    logic signed [31:0] vector_data [];
    logic signed [31:0] expected_result [];
    logic signed [31:0] actual_result [];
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
        int rows;
        int cols;
        int unsigned seed;
        logic signed [31:0] expected_product;
        logic signed [31:0] product;

        if (!$value$plusargs("ROWS=%d", rows))
            rows = 2;
        if (!$value$plusargs("COLS=%d", cols))
            cols = 3;
        seed = 32'h4201;
        if (!$value$plusargs("SEED=%d", seed))
            seed = 32'h4201;

        if (rows < 1 || cols < 1)
            $fatal(1, "ROWS and COLS must both be positive (got %0d x %0d)",
                   rows, cols);

        matrix = new[rows * cols];
        vector_data = new[cols];
        expected_result = new[rows];
        actual_result = new[rows];

        for (int row = 0; row < rows; row++)
            for (int col = 0; col < cols; col++) begin
                seed = seed * 32'd1664525 + 32'd1013904223;
                matrix[row * cols + col] = seed;
            end
        for (int col = 0; col < cols; col++) begin
            seed = seed * 32'd1664525 + 32'd1013904223;
            vector_data[col] = seed;
        end

        vector_data[0] = 32'sd3;
        matrix[0] = 32'h7fff_ffff;
        if (cols > 1) begin
            vector_data[1] = 32'h8000_0000;
            matrix[1] = -32'sd1;
            if (rows > 1)
                matrix[cols + 1] = 32'h7fff_ffff;
        end
        if (cols > 2) begin
            vector_data[2] = -32'sd1;
            matrix[2] = 32'h8000_0000;
        end
        if (cols > 3) begin
            vector_data[3] = 32'h7fff_ffff;
            matrix[3] = 32'sd1;
        end
        if (rows > 1)
            matrix[cols] = 32'h8000_0000;

        repeat (2) @(negedge clk);
        rst = 0;

        $display("Signed 32-bit matrix-vector multiply: %0d x %0d",
                 rows, cols);
        $display("Each row result uses RV32 32-bit wraparound arithmetic.");
        benchmark_start = $time;
        benchmark_active = 1;
        for (int row = 0; row < rows; row++) begin
            expected_result[row] = '0;
            actual_result[row] = '0;
            for (int col = 0; col < cols; col++) begin
                expected_product = matrix[row * cols + col] * vector_data[col];
                multiply_element(matrix[row * cols + col], vector_data[col], product);
                if (product !== expected_product)
                    $fatal(1,
                           "Product mismatch at [%0d][%0d]: %0d * %0d, expected %0d, got %0d",
                           row, col, matrix[row * cols + col], vector_data[col],
                           expected_product, product);
                expected_result[row] = expected_result[row] + expected_product;
                actual_result[row] = actual_result[row] + product;
            end
            if (actual_result[row] !== expected_result[row])
                $fatal(1,
                       "Row %0d mismatch: expected %0d, got %0d",
                       row, expected_result[row], actual_result[row]);
            $display("row %0d result: %0d (0x%08h)",
                     row, actual_result[row], actual_result[row]);
        end
        benchmark_active = 0;
        benchmark_end = $time;

        $display("Benchmark latency: %0d cycles (%0d ns)",
                 benchmark_cycles, benchmark_end - benchmark_start);
        $display("TEST PASSED");
        $finish;
    end
endmodule
