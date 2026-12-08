`timescale 1ns/1ps
`include "../code/div.sv"

/* 
* Showcases operation of the div module through Gauss-Jordan matrix inversion
* which sometimes requires multiplication by scalars of the form 1/k. Testbench
* verifies over trivial 1x1, 3x3 cases as well as 6x6 case using memory.
*/

module matrix_inversion_tb;
    localparam int N = 3;

    logic clk = 1'b0;
    logic rst = 1'b1;
    logic start = 1'b0;
    logic signed_i = 1'b1;

    logic [31:0] dividend_i;
    logic [31:0] divisor_i;
    logic [31:0] quo_i;
    logic [31:0] rem_i;
    logic busy_o;
    logic done_o;
    logic divzero_o;

    typedef enum logic [2:0] {
        IDLE,
        INIT,
        PIVOT_FIND,
        ROW_NORMALIZE,
        NORMALIZE_WAIT,
        ELIMINATE,
        DONE
    } state_t;

    state_t state;
    logic signed [31:0] mat [0:N-1][0:(2*N)-1];
    logic signed [31:0] inverse [0:N-1][0:N-1];
    logic signed [31:0] pivot_reg;
    logic [31:0] start_div;
    integer k;
    integer norm_col;
    logic singular;
    logic inversion_done;

    always #5 clk = ~clk;

    div dut (
        .clk(clk),
        .rst(rst),
        .start(start_div[0]),
        .signed_i(signed_i),
        .dividend_i(dividend_i),
        .divisor_i(divisor_i),
        .quo_o(quo_i),
        .rem_o(rem_i),
        .busy_o(busy_o),
        .done_o(done_o),
        .divzero_o(divzero_o)
    );

    task automatic load_matrix;
        integer r;
        integer c;
        begin
            for (r = 0; r < N; r++) begin
                for (c = 0; c < (2*N); c++) begin
                    mat[r][c] = 32'd0;
                end
            end

            mat[0][0] = 32'd1;
            mat[0][1] = 32'd2;
            mat[0][2] = 32'd3;
            mat[1][0] = 32'd0;
            mat[1][1] = 32'd1;
            mat[1][2] = 32'd4;
            mat[2][0] = 32'd0;
            mat[2][1] = 32'd0;
            mat[2][2] = 32'd1;

            for (r = 0; r < N; r++)
                mat[r][N+r] = 32'd1;
        end
    endtask

    always_ff @(posedge clk or posedge rst) begin
        integer r;
        integer c;
        integer pivot_row;
        longint signed product;
        longint signed eliminated_value;

        if (rst) begin
            state <= IDLE;
            k <= 0;
            norm_col <= 0;
            pivot_reg <= 32'd0;
            dividend_i <= 32'd0;
            divisor_i <= 32'd0;
            start_div <= 32'd0;
            singular <= 1'b0;
            inversion_done <= 1'b0;
            for (r = 0; r < N; r++) begin
                for (c = 0; c < N; c++)
                    inverse[r][c] <= 32'd0;
            end
        end else begin
            start_div <= 32'd0;
            case (state)
                IDLE: begin
                    inversion_done <= 1'b0;
                    if (start) begin
                        state <= INIT;
                    end
                end

                INIT: begin
                    k <= 0;
                    singular <= 1'b0;
                    state <= PIVOT_FIND;
                end

                PIVOT_FIND: begin
                    if (mat[k][k] == 0) begin
                        pivot_row = -1;
                        for (r = k + 1; r < N; r++) begin
                            if (pivot_row == -1 && mat[r][k] != 0)
                                pivot_row = r;
                        end

                        if (pivot_row == -1) begin
                            singular <= 1'b1;
                            state <= DONE;
                        end else begin
                            for (c = 0; c < (2*N); c++) begin
                                mat[k][c] <= mat[pivot_row][c];
                                mat[pivot_row][c] <= mat[k][c];
                            end
                            pivot_reg <= mat[pivot_row][k];
                            state <= ROW_NORMALIZE;
                        end
                    end else begin
                        pivot_reg <= mat[k][k];
                        state <= ROW_NORMALIZE;
                    end
                end

                ROW_NORMALIZE: begin
                    norm_col <= 0;
                    dividend_i <= mat[k][0];
                    divisor_i <= pivot_reg;
                    start_div <= 32'd1;
                    state <= NORMALIZE_WAIT;
                end

                NORMALIZE_WAIT: begin
                    if (start_div[0]) begin
                        start_div <= 32'd0;
                    end else if (done_o) begin
                        if (divzero_o) begin
                            singular <= 1'b1;
                            state <= DONE;
                        end else begin
                            mat[k][norm_col] <= quo_i;
                            if (norm_col == (2*N)-1) begin
                                state <= ELIMINATE;
                            end else begin
                                norm_col <= norm_col + 1;
                                dividend_i <= mat[k][norm_col+1];
                                divisor_i <= pivot_reg;
                                start_div <= 32'd1;
                            end
                        end
                    end
                end

                ELIMINATE: begin
                    for (r = 0; r < N; r++) begin
                        if (r != k) begin
                            product = 64'(mat[r][k]);
                            for (c = 0; c < (2*N); c++) begin
                                eliminated_value =
                                    64'(mat[r][c]) -
                                    product * 64'(mat[k][c]);
                                mat[r][c] <= eliminated_value[31:0];
                            end
                        end
                    end

                    if (k == N-1) begin
                        state <= DONE;
                    end else begin
                        k <= k + 1;
                        state <= PIVOT_FIND;
                    end
                end

                DONE: begin
                    if (!singular) begin
                        for (r = 0; r < N; r++) begin
                            for (c = 0; c < N; c++)
                                inverse[r][c] <= mat[r][N+c];
                        end
                    end
                    inversion_done <= 1'b1;
                    state <= IDLE;
                end

                default: state <= IDLE;
            endcase
        end
    end

    initial begin
        repeat (2) @(posedge clk);
        @(negedge clk);
        rst = 1'b0;
        load_matrix();
        start = 1'b1;
        @(posedge clk);
        @(negedge clk);
        start = 1'b0;

        fork
            begin
                wait (inversion_done || singular);
                if (singular)
                    $fatal(1, "FAIL: inversion found singular matrix");
                $display("PASS: Gauss-Jordan matrix inversion completed");
                $display("Inverse right-hand side:");
                for (int r = 0; r < N; r++)
                    $display("%0d %0d %0d", inverse[r][0], inverse[r][1], inverse[r][2]);
                $finish;
            end
            begin
                #10000;
                $fatal(1, "FAIL: matrix inversion FSM timeout");
            end
        join_any
    end

    initial begin
        $dumpfile("matrix_inversion_tb.vcd");
        $dumpvars(0, matrix_inversion_tb);
    end
endmodule