`timescale 1ns/1ps
`include "constants.svh"


module register_tb;
    localparam logic [31:0] BASEADDR = 32'h01000000;

    // Clock and reset signals
    logic clk = 0;
    logic rst = 1;
    always #1 clk = ~clk;

    // Instantiate the DUT
    rv_core dut (
        .clk(clk),
        .reset(rst),
        .busy()
    );

    // Pipeline monitor
    always @(negedge clk) begin
        if (!rst) begin
            $display(
                "PC=%h | D=%h | X=%h | M=%h | W=%h | stall=%b flush=%b",
                dut.pc,
                dut.d_pc,
                dut.dx_pc,
                dut.xm_pc,
                dut.mw_pc,
                dut.stall,
                dut.flush
            );
        end
    end

    //Waveform dump
    initial begin
        $dumpfile("register_tb.vcd");
        $dumpvars(0, register_tb);
    end

    // Stop the simulation if it takes too long.
    initial begin
        #100;
        $fatal(1, "FAIL: simulation timeout");
    end
    /* 
    TEST: Register values
    This program checks that registers can:
       - store values
       - preserve values
       - be read by later instructions
       - be overwritten with a new value
    */

    task automatic test_register_values;
        begin

            $display("\n--- TEST: REGISTER VALUES ---");

            // Run until ECALL is fetched
            while (dut.f_insn !== 32'h00000073)
                @(negedge clk);

            $display("PASS: Reached ECALL");

            // Allow instructions already in the pipeline to finish
            repeat (5)
            @(posedge clk);

            @(negedge clk);
            #0.1;

            // x1 was first written with 5,
            // then overwritten with 25.
            if (dut.register_file1.x[1] !== 32'd25)
                $fatal(1,"FAIL: x1 = %0d, expected 25",dut.register_file1.x[1]);

            // x2 should keep its original value.
            if (dut.register_file1.x[2] !== 32'd10)
                $fatal(1,"FAIL: x2 = %0d, expected 10",dut.register_file1.x[2]);

            // x3 = original x1 + 7
            //    = 5 + 7
            //    = 12
            if (dut.register_file1.x[3] !== 32'd12)
                $fatal(1,"FAIL: x3 = %0d, expected 12",dut.register_file1.x[3]);

            // x4 = x2 - 3
            //    = 10 - 3
            //    = 7
            if (dut.register_file1.x[4] !== 32'd7)
                $fatal(1,"FAIL: x4 = %0d, expected 7",dut.register_file1.x[4]);

            $display("PASS: x1=25, x2=10, x3=12, x4=7");
            $display("PASS: Register values test");

        end
    endtask


    initial begin
        // Reset the DUT
        rst = 1;
        repeat (2) 
            @(posedge clk);

        @(negedge clk);

        rst = 1'b0;
        #0.1;

        // Verify processor starts at BASEADDR
        if (dut.pc !== BASEADDR)
            $fatal(1,"FAIL: PC after reset = %h, expected %h",dut.pc,BASEADDR);

        $display("PASS: Reset PC = %h",dut.pc);

        // Run register-value test
        test_register_values();

        $display("\n======================================");
        $display("ALL REGISTER TESTS PASSED");
        $display("======================================\n");
        $finish;
    end

endmodule

/*
    register_build_dir=$(mktemp -d /tmp/register_tb.XXXXXX)

CCACHE_DISABLE=1 verilator --binary -sv \
  --timing --trace --timescale 1ns/1ps \
  --top-module register_tb \
  -Icode -DMEM_DEPTH=4096 -Wno-fatal \
  verif/register_tb.sv code/*.sv \
  --Mdir "$register_build_dir" \
  -o Vregister_tb

  "$register_build_dir/Vregister_tb" \
  "+MEM_PATH=$PWD/verif/register_test.x"


*/



/* from register_test.x
addi x1, x0, 5      # x1 = 5
addi x2, x0, 10     # x2 = 10

nop
nop
nop
nop

addi x3, x1, 7      # x3 = 12
addi x4, x2, -3     # x4 = 7

nop
nop
nop
nop

addi x1, x0, 25     # overwrite x1 = 25

nop
nop
nop
nop

ecall
*/