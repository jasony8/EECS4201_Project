/* pipeline_monitors.svh

 Continuously watches the processor while a test is running.

 Responsibilities:
   - Generic safety/corner checks
   - Count forwarding events
   - Verify forwarded data
   - Count hazards/stalls/flushes
   - Count branches
   - Count loads/stores
*/

// X/M -> Execute forwarding
int mx_rs1_events = 0;
int mx_rs2_events = 0;

// M/WB -> Execute forwarding
int wx_rs1_events = 0;
int wx_rs2_events = 0;

// Hazard/control events
int load_hazard_events = 0;
int stall_events = 0;
int flush_events = 0;

// Branch events
int branch_events = 0;
int branch_taken_events = 0;

// Memory events
int load_events = 0;
int store_events = 0;

// Branch comparator forwarding
int wx_rs1_brcomp_events = 0;
int wx_rs2_brcomp_events = 0;

// Writeback -> Decode forwarding
int wd_rs1_events = 0;

// Store-data forwarding
int store_rs2_forward_events = 0;
int store_data_events = 0;

// MAIN PIPELINE MONITOR

always @(negedge clk) begin

    if (!rst) begin

        // -------------------------------------------------
        // CORNER CASE: x0 must always remain zero
        // -------------------------------------------------
        if (dut.register_file1.x[0] !== 32'd0)
            $fatal(1, "FAIL: x0 was modified");


        // -------------------------------------------------
        // CORNER CASE: PC must remain word aligned
        // -------------------------------------------------
        if (dut.pc[1:0] !== 2'b00)
            $fatal(1, "FAIL: PC became misaligned: %h", dut.pc);


        // -------------------------------------------------
        // INVALID CASE: D/X bubble cannot cause side effects
        // -------------------------------------------------
        if (dut.dx_pc == 32'd0) begin

            if (dut.dx_memren || dut.dx_memwren || dut.dx_pcsel)
                $fatal(1, "FAIL: D/X bubble has memory/control side effects");

            // NOP may write x0, but not other registers
            if (dut.dx_regwren && dut.dx_rd != 5'd0)
                $fatal(1, "FAIL: D/X bubble writes register x%0d", dut.dx_rd);

        end


        // =================================================
        // X/M -> EXECUTE FORWARDING
        // =================================================

        // RS1 forwarding
        if (dut.dx_pc != 0 && dut.bypass_rs1_sel == `MX_BYPASS) begin

            mx_rs1_events++;

            if (dut.bypass_rs1_data !== dut.xm_bypass_data)
                $fatal(1, "FAIL: MX RS1 forwarded data is incorrect");

        end

        // RS2 forwarding
        if (dut.dx_pc != 0 && dut.bypass_rs2_sel == `MX_BYPASS) begin

            mx_rs2_events++;

            if (dut.bypass_rs2_data !== dut.xm_bypass_data)
                $fatal(1, "FAIL: MX RS2 forwarded data is incorrect");

        end


        // =================================================
        // M/WB -> EXECUTE FORWARDING
        // =================================================

        // RS1 forwarding
        if (dut.dx_pc != 0 && dut.bypass_rs1_sel == `WX_BYPASS) begin

            wx_rs1_events++;

            if (dut.bypass_rs1_data !== dut.wb_data)
                $fatal(1, "FAIL: WX RS1 forwarded data is incorrect");

        end

        // RS2 forwarding
        if (dut.dx_pc != 0 && dut.bypass_rs2_sel == `WX_BYPASS) begin

            wx_rs2_events++;

            if (dut.bypass_rs2_data !== dut.wb_data)
                $fatal(1, "FAIL: WX RS2 forwarded data is incorrect");

        end


        // =================================================
        // CORNER CASE: x0 cannot cause forwarding
        // =================================================

        if (dut.dx_pc != 0 && dut.dx_rs1 == 5'd0 &&
            dut.bypass_rs1_sel != `NO_BYPASS)
            $fatal(1, "FAIL: False forwarding detected for x0 on RS1");

        if (dut.dx_pc != 0 && dut.dx_rs2 == 5'd0 &&
            dut.bypass_rs2_sel != `NO_BYPASS)
            $fatal(1, "FAIL: False forwarding detected for x0 on RS2");


        // =================================================
        // LOAD-USE HAZARD
        // =================================================
        if (dut.load_hazard)
            load_hazard_events++;


        // =================================================
        // STALL COVERAGE
        // =================================================
        if (dut.stall)
            stall_events++;


        // =================================================
        // FLUSH COVERAGE
        // =================================================
        if (dut.flush)
            flush_events++;


        // =================================================
        // BRANCH COVERAGE
        // =================================================

        // Branch reaches Execute
        if (dut.dx_pc != 0 && dut.dx_opcode == `B_TYPE)
            branch_events++;

        // Branch condition is true
        if (dut.dx_pc != 0 && dut.dx_opcode == `B_TYPE && dut.e_brtaken)
            branch_taken_events++;


        // =================================================
        // M/WB -> BRANCH COMPARATOR RS1 FORWARDING
        // =================================================
        if (dut.dx_pc != 0 && dut.dx_opcode == `B_TYPE &&
            dut.bypass_rs1_sel == `WX_BYPASS) begin

            wx_rs1_brcomp_events++;

            if (dut.bypass_rs1_data !== dut.wb_data)
                $fatal(1, "FAIL: WX RS1 branch forwarding data incorrect");

        end


        // =================================================
        // M/WB -> BRANCH COMPARATOR RS2 FORWARDING
        // =================================================
        if (dut.dx_pc != 0 && dut.dx_opcode == `B_TYPE &&
            dut.bypass_rs2_sel == `WX_BYPASS) begin

            wx_rs2_brcomp_events++;

            if (dut.bypass_rs2_data !== dut.wb_data)
                $fatal(1, "FAIL: WX RS2 branch forwarding data incorrect");

        end


        // =================================================
        // WRITEBACK -> DECODE RS1 FORWARDING
        //
        // If Decode needs the register being written back,
        // it should receive wb_data instead of stale data.
        // =================================================
        if (dut.d_pc != 0 && dut.d_rs1 != 5'd0 &&
            dut.wd_open && dut.mw_rd == dut.d_rs1) begin

            wd_rs1_events++;

            if (dut.d_rs1data !== dut.wb_data)
                $fatal(1, "FAIL: Writeback -> Decode RS1 data incorrect");

        end


        // =================================================
        // STORE RS2 FORWARDING
        //
        // Verify that a store receives the newest RS2 data
        // from the X/M forwarding path.
        // =================================================
        if (dut.dx_pc != 0 && dut.dx_memwren &&
            dut.bypass_rs2_sel == `MX_BYPASS) begin

            store_rs2_forward_events++;

            if (dut.bypass_rs2_data !== dut.xm_bypass_data)
                $fatal(1, "FAIL: Store RS2 forwarding incorrect");

        end


        // =================================================
        // STORE DATA REACHING MEMORY
        //
        // Specific check for wm-bypass-rs2-mem.x
        //
        // Expected stored value = 10
        // =================================================
        if (test_case == "wm-bypass-rs2-mem" && dut.xm_memwren) begin

            store_data_events++;

            if (dut.xm_rs2data !== 32'd10)
                $fatal(1, "FAIL: Store data = %0d, expected 10", dut.xm_rs2data);

            if (dut.mem_data !== 32'd10)
                $fatal(1, "FAIL: Memory store input = %0d, expected 10", dut.mem_data);

        end


        // =================================================
        // MEMORY LOAD COVERAGE
        // =================================================
        if (dut.xm_memren)
            load_events++;


        // =================================================
        // MEMORY STORE COVERAGE
        // =================================================
        if (dut.xm_memwren)
            store_events++;

    end

end