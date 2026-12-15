`timescale 1ns/1ps
`include "constants.svh"


module trivial_addi_tb;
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
        $dumpfile("addi_tb.vcd");
        $dumpvars(0, addi_tb);
    end

    // Stop the simulation if it takes too long.
    initial begin
        #100;
        $fatal(1, "FAIL: simulation timeout");
    end


    // Test single ADDI instruction
    task automatic test_addi;
        begin
            $display("\n--- TEST: ADDI PIPELINE ---");

            // Wait for first ADDI to reach D/X
            while (dut.dx_pc !== BASEADDR)
                @(negedge clk);

            #0.1;

            if (dut.dx_rd !== 5'd1)
                $fatal(1, "FAIL: D/X rd = x%0d, expected x1",
                    dut.dx_rd);

            if (dut.dx_regwren !== 1'b1)
                $fatal(1, "FAIL: D/X regwren not enabled");

            if (dut.e_res !== 32'd10)
                $fatal(1, "FAIL: Execute result = %0d, expected 10",
                    dut.e_res);

            $display("PASS: First ADDI reached Execute");


            // Wait for same ADDI to reach X/M
            while (dut.xm_pc !== BASEADDR)
                @(negedge clk);

            #0.1;

            if (dut.xm_rd !== 5'd1)
                $fatal(1, "FAIL: X/M rd = x%0d, expected x1",
                    dut.xm_rd);

            if (dut.xm_alu_res !== 32'd10)
                $fatal(1, "FAIL: X/M result = %0d, expected 10",
                    dut.xm_alu_res);

            $display("PASS: First ADDI reached X/M");


            // Now let the rest of the program run
            while (dut.f_insn !== 32'h00000073) begin
                @(negedge clk);

                if (dut.stall !== 1'b0)
                    $fatal(1, "FAIL: Unexpected stall");

                if (dut.flush !== 1'b0)
                    $fatal(1, "FAIL: Unexpected flush");
            end

            $display("PASS: Reached ECALL");


            // Let pipeline drain
            repeat (5) @(posedge clk);
            @(negedge clk);
            #0.1;


            // Final register checks
            if (dut.register_file1.x[1] !== 32'd10)
                $fatal(1, "FAIL: x1");

            if (dut.register_file1.x[2] !== 32'd20)
                $fatal(1, "FAIL: x2");

            if (dut.register_file1.x[3] !== 32'd30)
                $fatal(1, "FAIL: x3");

            if (dut.register_file1.x[4] !== 32'd40)
                $fatal(1, "FAIL: x4");

            if (dut.register_file1.x[5] !== 32'd50)
                $fatal(1, "FAIL: x5");

            $display("PASS: x1=10, x2=20, x3=30, x4=40, x5=50");
            $display("PASS: ADDI pipeline test");
        end
    endtask

    initial begin
        // Reset the DUT
        rst = 1;
        repeat (5) @(posedge clk);
        rst = 0;

        // Run the test
        test_addi();

        $display("\n======================================");
        $display("ADDITESTS PASSED");
        $display("======================================\n");
        $finish;
    end

endmodule