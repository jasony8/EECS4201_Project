`ifndef MEM_DEPTH
    `define MEM_DEPTH 1048576
`endif

`include "constants.svh"
`include "rv_core.sv"

`timescale 1ns/1ps

module wm_bypass_tb;

    logic clk = 0;
    logic rst = 1;
    logic busy;

    always #1 clk = ~clk;

    rv_core dut (
        .clk(clk),
        .reset(rst),
        .busy(busy)
    );

    // Instruction sequence represented by this stage-level test:
    //   add x5, x1, x2
    //   sw  x5, 0(x3)
    // When the store reaches memory, forward the ADD result from WB
    // instead of using the stale store-data value captured from the regfile.
    initial begin
        force dut.dx_rs2     = 5'd5;
        force dut.dx_rs2data = 32'd999;
        force dut.dx_memwren = 1'b1;
        force dut.dx_regwren = 1'b1;
        force dut.dx_rd      = 5'd5;
        force dut.wb_data    = 32'd13;

        @(negedge clk);

        if (dut.mem_data !== 32'd13)
            $fatal(1, "FAIL: W->M store-data bypass expected 13, got %0d",
                   dut.mem_data);

        $display("PASS: W->M bypass forwards ADD result to dependent SW");
        $finish;
    end

    initial begin
        $dumpfile("wm_bypass_tb.vcd");
        $dumpvars(0, wm_bypass_tb);
    end

endmodule
