`timescale 1ns/1ps
`include "constants.svh"

`ifndef TIMEOUT
    `define TIMEOUT 32'd10000
`endif

`ifndef RESET_CYCLES
    `define RESET_CYCLES 2
`endif

module pipeline_tb;
    localparam logic [31:0] BASEADDR = 32'h01000000;

    // Clock and reset signals
    logic clk = 0;
    logic rst = 1;
    always #1 clk = ~clk;

    localparam int DWIDTH = 32;
    localparam int AWIDTH = 32;

    // Instantiate the DUT
    rv_core #(
       .AWIDTH(AWIDTH),
       .DWIDTH(DWIDTH)
    ) dut (
        .clk(clk),
        .reset(rst),
        .busy()
    );
    /*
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
    //Test load and store instructions
    task automatic test_load_store;

        logic [31:0] store_addr;
        logic [31:0] store_data;
        logic [4:0]  load_rd;

        begin
            $display("\n--- TEST 3: LOAD AND STORE ---");

            // Wait until the store reaches the Memory stage
            while (dut.xm_memwren !== 1'b1)
                @(negedge clk);

            #0.1;

            // Save what the processor is storing
            store_addr = dut.xm_alu_res;
            store_data = dut.xm_rs2data;
        
            // Wait for a load from same address
            while (!(dut.xm_memren === 1'b1 &&
                 dut.xm_alu_res == store_addr))
            @(negedge clk);

            #0.1;

        load_rd = dut.xm_rd;

        // Check loaded data matches stored data
        if (dut.m_data_o !== store_data)
            $fatal(1,
                "FAIL: Loaded %h, expected %h",
                dut.m_data_o,
                store_data
            );

        $display(
            "PASS: Load returned stored value %h",
            store_data
        );

        // Wait for that load to reach WB
        while (!(dut.mw_regwren === 1'b1 &&
                 dut.mw_rd == load_rd))
            @(negedge clk);

        #0.1;

        // Check writeback data
        if (dut.wb_data !== store_data)
            $fatal(1,
                "FAIL: WB data = %h, expected %h",
                dut.wb_data,
                store_data
            );

        // Wait for register file write
        @(posedge clk);
        @(negedge clk);
        #0.1;

        // Check destination register
        if (dut.register_file1.x[load_rd] !== store_data)
            $fatal(1,
                "FAIL: x%0d = %h, expected %h",
                load_rd,
                dut.register_file1.x[load_rd],
                store_data
            );

        $display(
            "PASS: x%0d contains %h",
            load_rd,
            store_data
        );

        $display("PASS: Test 3 - Load and Store");
        end
    endtask
    */

    // ---------------------------------------------------------
    // Reset and timeout
    // ---------------------------------------------------------
    integer counter = 0;

    always_ff @(posedge clk) begin

        counter <= counter + 1;

        if (counter < `RESET_CYCLES)
            rst <= 1'b1;
        else
            rst <= 1'b0;

        if (counter >= `TIMEOUT) begin
            $display("========== Simulation TIMEOUT ==========");
            $finish;
        end

    end


    // ---------------------------------------------------------
    // Performance counters
    // Same method used by top_tb.sv
    // ---------------------------------------------------------
    int total_cycles = 0;
    int insn_exe     = 0;
    int stalls       = 0;
    int squashes     = 0;

    real cpi = 0.0;


    initial begin

        wait (!rst);

        forever begin

            @(posedge clk);

            total_cycles++;

            if (dut.flush)
                squashes++;

            else if (dut.stall)
                stalls++;

            // Count instructions reaching Writeback
            if (dut.wb_wb1.pc_i != '0)
                insn_exe++;

        end

    end


    // ---------------------------------------------------------
    // Print performance metrics
    // Same calculation as top_tb.sv
    // ---------------------------------------------------------
    function automatic void print_metrics();

        if ((total_cycles - stalls - squashes) > 0) begin
            cpi = real'(total_cycles) / real'(insn_exe);
        end
        else begin
            cpi = 0.0;
        end

        $display("\n===========================================");
        $display("       PIPELINE PERFORMANCE METRICS       ");
        $display("===========================================");
        $display("Total Cycles : %0d", total_cycles);
        $display("Stalls       : %0d", stalls);
        $display("Squashes     : %0d", squashes);
        $display("Final CPI    : %0.2f", cpi);
        $display("===========================================\n");

    endfunction


    // ---------------------------------------------------------
    // ECALL completion detection
    //
    // Wait five cycles after ECALL is fetched so instructions
    // already in the pipeline can complete.
    // ---------------------------------------------------------
    int ecall_delay_cnt = 0;

    localparam int PIPELINE_CYCLES = 5;

    always_ff @(negedge clk) begin

        if (dut.f_insn == 32'h00000073) begin

            ecall_delay_cnt <= PIPELINE_CYCLES;

        end
        else if (ecall_delay_cnt > 1) begin

            ecall_delay_cnt <= ecall_delay_cnt - 1;

        end
        else if (ecall_delay_cnt == 1) begin

            ecall_delay_cnt <= 0;

            $display(
                "========== Simulation Completed =========="
            );

            print_metrics();

            $finish;

        end

    end


    // ---------------------------------------------------------
    // Waveform
    // ---------------------------------------------------------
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

/*




*/