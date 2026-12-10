`timescale 1ns/1ps
`include "constants.svh"

`ifndef TIMEOUT
    `define TIMEOUT 32'd10000
`endif

`ifndef RESET_CYCLES
    `define RESET_CYCLES 2
`endif

module pipeline_tb;

    localparam int DWIDTH = 32;
    localparam int AWIDTH = 32;

    localparam logic [31:0] ECALL = 32'h00000073;

    logic clk = 0; 
    logic rst = 1;

    always #1 clk = ~clk;


    // ---------------------------------------------------------
    // DUT
    // ---------------------------------------------------------
    rv_core #(
        .AWIDTH(AWIDTH),
        .DWIDTH(DWIDTH)
    ) dut (
        .clk(clk),
        .reset(rst),
        .busy()
    );


    // ---------------------------------------------------------
    // Which pipeline test are we running?
    // ---------------------------------------------------------
    string test_case;
    int timeout_limit = `TIMEOUT;

    initial begin

        if (!$value$plusargs("TEST_CASE=%s", test_case))
            $fatal(1, "FAIL: TEST_CASE not provided");

        if (test_case == "mat-inv-6x6")
            timeout_limit = 20000;
        else if (test_case == "mat-inv-6x6-softdiv")
            timeout_limit = 100000;

        $display("");
        $display("===========================================");
        $display("       PIPELINE VERIFICATION TEST");
        $display("===========================================");
        $display("Test Case: %s", test_case);
        $display("===========================================");

    end


    // ---------------------------------------------------------
    // Reset / timeout
    // ---------------------------------------------------------
    integer counter = 0;

    always_ff @(posedge clk) begin

        counter <= counter + 1;

        if (counter < `RESET_CYCLES)
            rst <= 1'b1;
        else
            rst <= 1'b0;

        if (counter >= timeout_limit)
            $fatal(1, "FAIL: Simulation timeout for %s", test_case);

    end

    // Helper files
    `include "pipeline_tb/pipeline_metrics.svh"
    `include "pipeline_tb/pipeline_monitors.svh"
    `include "pipeline_tb/pipeline_checks.svh"


    // ---------------------------------------------------------
    // End program on ECALL
    // ---------------------------------------------------------
    int ecall_delay_cnt = 0;

    always @(negedge clk) begin

        if (!rst) begin

            if (
                dut.dx_insn == ECALL &&
                ecall_delay_cnt == 0
            )
                ecall_delay_cnt = 5;

            else if (ecall_delay_cnt > 1)
                ecall_delay_cnt--;

            else if (ecall_delay_cnt == 1) begin

                ecall_delay_cnt = 0;

                $display("");
                $display("========== Simulation Completed ==========");

                check_selected_test();
                print_coverage();
                print_metrics();

                $display("===========================================");
                $display("              TEST PASSED");
                $display("===========================================");

                $finish;

            end

        end

    end

    // Waveform
    initial begin
        $dumpfile("pipeline_tb.vcd");
        $dumpvars(0, pipeline_tb);
    end

endmodule

/*
pipeline_build_dir=$(mktemp -d /tmp/pipeline_tb.XXXXXX)

CCACHE_DISABLE=1 verilator --binary -sv \
  --timing --trace --timescale 1ns/1ps \
  --top-module pipeline_tb \
  -Icode -DMEM_DEPTH=4096 -Wno-fatal \
  verif/pipeline_tb.sv code/*.sv \
  --Mdir "$pipeline_build_dir" \
  -o Vpipeline_tb

"$pipeline_build_dir/Vpipeline_tb" \
  "+MEM_PATH=$PWD/verif/tests/pipeline_tests/5-stage-pipeline.x"

*/