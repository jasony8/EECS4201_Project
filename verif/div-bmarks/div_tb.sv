`timescale 1ns/1ps
`include "../code/div.sv"

/* 
* Verifies functionality of basic division operations, exercising the DIV, DIVU, REM, and REMU
* instructions.
*/

module div_tb;
    logic clk = 1'b0;
    logic rst = 1'b1;
    logic start = 1'b0;
    logic signed_i = 1'b1;
    logic [31:0] dividend_i = '0;
    logic [31:0] divisor_i = '0;
    logic [31:0] quo_i;
    logic [31:0] rem_i;
    logic busy_o;
    logic done_o;
    logic divzero_o;

    always #5 clk = ~clk;

    div dut (
        .clk(clk),
        .rst(rst),
        .start(start),
        .signed_i(signed_i),
        .dividend_i(dividend_i),
        .divisor_i(divisor_i),
        .quo_o(quo_i),
        .rem_o(rem_i),
        .busy_o(busy_o),
        .done_o(done_o),
        .divzero_o(divzero_o)
    );

    task automatic check_division(
        input logic [31:0] dividend,
        input logic [31:0] divisor,
        input logic [31:0] expected_quotient,
        input logic [31:0] expected_remainder
    );
        begin
            @(negedge clk);
            dividend_i = dividend;
            divisor_i = divisor;
            start = 1'b1;

            @(posedge clk);
            #0.1;
            if (busy_o !== 1'b1 || done_o !== 1'b0 || divzero_o !== 1'b0)
                $fatal(1, "FAIL: divider did not accept %0d / %0d",
                       $signed(dividend), $signed(divisor));

            @(negedge clk);
            start = 1'b0;

            for (int cycle = 0; cycle < 17; cycle++) begin
                @(posedge clk);
                #0.1;
                if (cycle < 16) begin
                    if (busy_o !== 1'b1 || done_o !== 1'b0)
                        $fatal(1, "FAIL: invalid busy/done before completion");
                end else begin
                    if (busy_o !== 1'b0 || done_o !== 1'b1)
                        $fatal(1, "FAIL: invalid busy/done at completion");
                    if (quo_i !== expected_quotient || rem_i !== expected_remainder)
                        $fatal(1,
                               "FAIL: %0d / %0d gave quotient %0d remainder %0d; expected %0d remainder %0d",
                               $signed(dividend), $signed(divisor),
                               $signed(quo_i), $signed(rem_i),
                               $signed(expected_quotient), $signed(expected_remainder));
                    $display("PASS: %0d / %0d = %0d remainder %0d",
                             $signed(dividend), $signed(divisor),
                             $signed(quo_i), $signed(rem_i));
                end
            end

            @(posedge clk);
            #0.1;
            if (done_o !== 1'b0)
                $fatal(1, "FAIL: done_o did not return low after completion");
        end
    endtask

    initial begin
        repeat (2) @(posedge clk);
        @(negedge clk);
        if (quo_i !== '0 || rem_i !== '0 || busy_o !== 1'b0 ||
            done_o !== 1'b0 || divzero_o !== 1'b0)
            $fatal(1, "FAIL: reset did not clear divider outputs");
        rst = 1'b0;

        check_division(32'd100, 32'd7, 32'd14, 32'd2);
        check_division(32'd3, 32'd7, 32'd0, 32'd3);
        check_division(32'd144, 32'd12, 32'd12, 32'd0);
        check_division(-32'sd100, 32'd7, -32'sd14, -32'sd2);
        check_division(32'd100, -32'sd7, -32'sd14, 32'd2);
        check_division(-32'sd100, -32'sd7, 32'd14, -32'sd2);

        @(negedge clk);
        dividend_i = 32'd19;
        divisor_i = '0;
        start = 1'b1;
        @(posedge clk);
        #0.1;
        if (done_o !== 1'b1 || busy_o !== 1'b0 || divzero_o !== 1'b1 ||
            quo_i !== 32'hffff_ffff || rem_i !== 32'd19)
            $fatal(1, "FAIL: divide-by-zero response");
        $display("PASS: divide by zero sets divzero_o");

        @(negedge clk);
        start = 1'b0;
        @(posedge clk);
        #0.1;
        if (done_o !== 1'b0 || divzero_o !== 1'b1)
            $fatal(1, "FAIL: divide-by-zero status or done pulse");

        $display("PASS: divider base functionality");
        $finish;
    end

    initial begin
        $dumpfile("div_tb.vcd");
        $dumpvars(0, div_tb);
        #5000;
        $fatal(1, "FAIL: divider testbench timeout");
    end
endmodule
