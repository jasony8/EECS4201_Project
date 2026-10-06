`timescale 1ns/1ps
`include "constants.svh"

module pipeline_tb;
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

    // Reset task
    task automatic reset_dut;
        begin
            rst = 1'b1;
            repeat (2) @(posedge clk);
            @(negedge clk);
            rst = 1'b0;
            #0.1;
        end
    endtask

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
        $dumpfile("pipeline.vcd");
        $dumpvars(0, pipeline_tb);
    end

    // Stop the simulation if it takes too long.
    initial begin
        #100;
        $fatal(1, "FAIL: simulation timeout");
    end

    // Test reset
    task automatic test_reset; 
        begin
            $display("\n--- TEST 1: RESET ---");
            // Hold reset across clock edges so synchronous registers reset.
            rst = 1'b1;
            repeat (2) @(posedge clk);

            // Check away from the rising edge, after updates have settled.
            @(negedge clk);
            #0.1;

            // Test 1: internal PC is initialized; output PC is masked.
            if (dut.fetch1.pc !== BASEADDR)
                $fatal(1, "FAIL: internal PC did not reset to BASEADDR"); 

            // The output PC is masked to zero during reset.
            if (dut.pc !== 32'd0)
                $fatal(1, "FAIL: output PC should be zero during reset");

            $display("PASS: fetch reset state");

            //No pending register writes or memory operations.
            if (dut.dx_regwren !== 1'b0 ||
                dut.dx_memren  !== 1'b0 ||
                dut.dx_memwren !== 1'b0 ||
                dut.xm_regwren !== 1'b0 ||
                dut.xm_memren  !== 1'b0 ||
                dut.xm_memwren !== 1'b0 ||
                dut.mw_regwren !== 1'b0)
                $fatal(1, "FAIL: pipeline enables active during reset");

            // No stale jump/branch redirect.
            if (dut.dx_pcsel !== 1'b0 || dut.jump_branch !== 1'b0)
                $fatal(1, "FAIL: redirect active during reset");

            $display("PASS: pipeline control reset");

            // Release reset before another rising edge occurs.
            rst = 1'b0;
            #0.1;

            // The initialized PC should now be visible.
            if (dut.pc !== BASEADDR)
                $fatal(1, "FAIL: PC after reset release = %h", dut.pc);

            $display("PASS: reset state and initial fetch PC");
        end
    endtask
    // Test single ADDI instruction
    task automatic test_single_addi;
        begin
            $display("\n--- TEST 2: SINGLE ADDI ---");

            //Testing the addi x1,x0,10

            // First rising edge after reset
            @(posedge clk);
            @(negedge clk);
            #0.1;

            // F/D
            if (dut.d_pc !== BASEADDR)
                $fatal(1, "FAIL: F/D PC = %h", dut.d_pc);

            if (dut.d_insn !== 32'h00A00093)
                $fatal(1, "FAIL: F/D instruction = %h", dut.d_insn);

            $display("PASS: ADDI reached F/D");

            // D/X
            @(posedge clk);
            @(negedge clk);
            #0.1;

            if (dut.dx_pc !== BASEADDR)
                $fatal(1, "FAIL: D/X PC = %h", dut.dx_pc);

            if (dut.dx_rd !== 5'd1)
                $fatal(1, "FAIL: D/X rd = %0d", dut.dx_rd);

            if (dut.dx_regwren !== 1'b1)
                $fatal(1, "FAIL: D/X regwren not enabled");

            if (dut.e_res !== 32'd10)
                $fatal(1, "FAIL: Execute result = %0d", dut.e_res);

            $display("PASS: ADDI reached Execute");

            // X/M
            @(posedge clk);
            @(negedge clk);
            #0.1;

            if (dut.xm_pc !== BASEADDR)
                $fatal(1, "FAIL: X/M PC = %h", dut.xm_pc);

            if (dut.xm_rd !== 5'd1)
                $fatal(1, "FAIL: X/M rd = %0d", dut.xm_rd);

            if (dut.xm_alu_res !== 32'd10)
                $fatal(1, "FAIL: X/M result = %0d", dut.xm_alu_res);

            $display("PASS: ADDI reached X/M");

            // M/WB
            @(posedge clk);
            @(negedge clk);
            #0.1;

            if (dut.mw_pc !== BASEADDR)
                $fatal(1, "FAIL: M/WB PC = %h", dut.mw_pc);

            if (dut.mw_rd !== 5'd1)
                $fatal(1, "FAIL: M/WB rd = %0d", dut.mw_rd);

            if (dut.wb_data !== 32'd10)
                $fatal(1, "FAIL: WB data = %0d", dut.wb_data);

            $display("PASS: ADDI reached Writeback");
            $display("PASS: Test 2 - Single ADDI");

        end
    endtask
    //Test load and store instructions
    task automatic test_load_store;
        begin
            $display("\n--- TEST 3: LOAD AND STORE ---");
        end
    endtask

    //Test register values
    task automatic test_register_values;
        begin
            $display("\n--- TEST 4: REGISTER VALUES ---");
        end
    endtask

    initial begin
        test_reset();
        test_single_addi();

        $display("\nAll tests passed.");
        $finish;
    end

endmodule