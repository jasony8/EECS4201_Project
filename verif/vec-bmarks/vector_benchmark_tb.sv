`timescale 1ns/1ps
`include "constants.svh"

module vector_benchmark_tb;
    logic clk = 0;
    logic rst = 1;
    int reset_cycles = 0;
    int benchmark_cycles = 0;
    int completion_delay = 0;
    bit completion_seen = 0;

    always #1 clk = ~clk;

    rv_core hut (
        .clk(clk),
        .reset(rst),
        .busy()
    );

    always @(posedge clk) begin
        if (rst) begin
            if (reset_cycles < 2)
                reset_cycles++;
            else
                rst <= 0;
        end else begin
            benchmark_cycles++;
        end
    end

    always @(negedge clk) begin
        if (!rst) begin
            if (!completion_seen && hut.f_insn == 32'h00000073) begin
                completion_seen = 1;
                completion_delay = 5;
            end else if (completion_delay > 1) begin
                completion_delay--;
            end else if (completion_delay == 1) begin
                if (hut.register_file1.x[1] !== 32'd1)
                    $fatal(1, "Vector benchmark failed result validation");
                if (hut.register_file1.x[12] !== 32'h7fff_fffb)
                    $fatal(1, "Expected matrix row 0 result 0x7ffffffb, got 0x%08h",
                           hut.register_file1.x[12]);
                if (hut.register_file1.x[13] !== 32'h5555_5555)
                    $fatal(1, "Expected matrix row 1 result 0x55555555, got 0x%08h",
                           hut.register_file1.x[13]);

                $display("Matrix-vector results: 0x%08h, 0x%08h",
                         hut.register_file1.x[12], hut.register_file1.x[13]);
                $display("Vector benchmark latency: %0d cycles (%0d ns)",
                         benchmark_cycles, benchmark_cycles * 2);
                $display("VECTOR BENCHMARK PASSED");
                $finish;
            end
        end
    end

    initial begin
        string program_file;
        if (!$value$plusargs("MEM_PATH=%s", program_file))
            $fatal(1, "Missing +MEM_PATH=<vector program>");

        repeat (10000) @(posedge clk);
        $fatal(1, "Vector benchmark timed out");
    end
endmodule
