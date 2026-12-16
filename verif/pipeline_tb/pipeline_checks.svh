task automatic expect_reg(
    input int reg_number,
    input logic [31:0] expected_value
);

    if (
        dut.register_file1.x[reg_number]
        !==
        expected_value
    )
        $fatal(
            1,
            "FAIL: x%0d = %h, expected %h",
            reg_number,
            dut.register_file1.x[reg_number],
            expected_value
        );

    else
        $display(
            "PASS: x%0d = %h",
            reg_number,
            expected_value
        );

endtask

task automatic check_basic_pipeline;

    $display("");
    $display("===========================================");
    $display("       BASIC 5-STAGE PIPELINE CHECK");
    $display("===========================================");

    // Expected values from 5-stage-pipeline.x
    expect_reg(1, 32'd10);
    expect_reg(2, 32'd20);
    expect_reg(3, 32'd30);
    expect_reg(4, 32'd40);
    expect_reg(5, 32'd50);


    // These instructions are independent,
    // so there should be no stalls.
    if (stalls != 0) begin
        $fatal(
            1,
            "FAIL: Basic pipeline had %0d stalls",
            stalls
        );
    end
    else begin
        $display("PASS: No unnecessary stalls");
    end


    // There are no branches/jumps,
    // so there should be no flushes.
    if (squashes != 0) begin
        $fatal(
            1,
            "FAIL: Basic pipeline had %0d squashes",
            squashes
        );
    end
    else begin
        $display("PASS: No unnecessary squashes");
    end

endtask

task automatic check_div_ops;

    $display("");
    $display("===========================================");
    $display("       DIVISION OPERATIONS CHECK");
    $display("===========================================");

    expect_reg(1, 32'hffff_ff9c);
    expect_reg(2, 32'd7);
    expect_reg(3, 32'hffff_fff2);
    expect_reg(4, 32'h2492_4916);
    expect_reg(5, 32'hffff_fffe);
    expect_reg(6, 32'd2);

    if (insn_exe != 7)
        $fatal(1, "FAIL: Expected 7 executed instructions, got %0d", insn_exe);
    else
        $display("PASS: Counted all 7 program instructions");

    require_event("Divider-induced pipeline stall", stall_events);

endtask

task automatic check_base_div;

    $display("");
    $display("===========================================");
    $display("       BASE DIVISION OPERATIONS CHECK");
    $display("===========================================");

    expect_reg(1, 32'd20);
    expect_reg(2, 32'd1);
    expect_reg(3, 32'd5);
    expect_reg(4, 32'hffff_ffff);
    expect_reg(5, 32'd10);
    expect_reg(6, 32'd20);
    expect_reg(7, 32'h8000_0000);
    expect_reg(8, 32'd5);
    expect_reg(9, 32'hffff_ffff);
    expect_reg(10, 32'd10);
    expect_reg(11, 32'd20);
    expect_reg(12, 32'h4000_0000);
    expect_reg(13, 32'd2);
    expect_reg(14, 32'd20);
    expect_reg(15, 32'hffff_fffe);
    expect_reg(16, 32'd0);
    expect_reg(17, 32'd0);
    expect_reg(18, 32'd0);
    expect_reg(19, 32'd2);
    expect_reg(20, 32'd20);
    expect_reg(21, 32'd0);
    expect_reg(22, 32'd2);
    expect_reg(23, 32'd0);

    require_event("Divider-induced pipeline stall", stall_events);

endtask

task automatic check_mat_inv;

    $display("");
    $display("===========================================");
    $display("       MATRIX INVERSION CHECK");
    $display("===========================================");

    expect_reg(4, 32'h0000_0038);
    expect_reg(5, 32'h0000_0004);
    expect_reg(6, 32'hffff_ffe6);
    expect_reg(10, 32'hffff_ffeb);
    expect_reg(11, 32'h0000_0020);
    expect_reg(12, 32'h0000_0004);
    expect_reg(16, 32'hffff_fff1);
    expect_reg(17, 32'hffff_ffe7);
    expect_reg(18, 32'h0000_0022);

endtask

task automatic check_min_max;

    $display("");
    $display("===========================================");
    $display("          MIN-MAX NORMALIZATION CHECK");
    $display("===========================================");

    expect_reg(21, 32'd10);
    expect_reg(22, 32'd50);
    expect_reg(11, 32'd0);
    expect_reg(12, 32'd25);
    expect_reg(13, 32'd50);
    expect_reg(14, 32'd75);
    expect_reg(15, 32'd100);

    require_event("Divider-induced pipeline stall", stall_events);

    $display(
        "Inputs: %0d, %0d, %0d, %0d, %0d",
        dut.register_file1.x[8],
        dut.register_file1.x[9],
        dut.register_file1.x[18],
        dut.register_file1.x[19],
        dut.register_file1.x[20]
    );
    $display(
        "Minimum: %0d, Maximum: %0d",
        dut.register_file1.x[21],
        dut.register_file1.x[22]
    );
    $display(
        "Normalized: %0d%%, %0d%%, %0d%%, %0d%%, %0d%%",
        dut.register_file1.x[11],
        dut.register_file1.x[12],
        dut.register_file1.x[13],
        dut.register_file1.x[14],
        dut.register_file1.x[15]
    );

endtask

task automatic check_mat_inv_6x6;

    int signed expected_inverse [0:5][0:5];
    int signed actual_value;

    $display("");
    $display("===========================================");
    $display("       6x6 MATRIX INVERSION CHECK");
    $display("===========================================");

    // Expected inverse for the tridiagonal matrix, encoded in Q8.8.
    // A tolerance of 5 allows for fixed-point truncation during elimination.
    expected_inverse = '{
        '{ 68, -18,   4,  -1,   0,   0},
        '{-18,  73, -19,   5,  -1,   0},
        '{  4, -19,  73, -19,   5,  -1},
        '{ -1,   5, -19,  73, -19,   4},
        '{  0,  -1,   5, -19,  73, -18},
        '{  0,   0,  -1,   4, -18,  68}
    };

    // 0x01001000 maps to word 1024 in the core's data memory.
    // The inverse occupies columns 6 through 11 of each 12-word row.
    for (int row = 0; row < 6; row++) begin
        for (int col = 0; col < 6; col++) begin
            actual_value = $signed(
                dut.memory1.ram.main_memory[1024 + row * 12 + 6 + col]
            );

            if (
                actual_value < expected_inverse[row][col] - 5 ||
                actual_value > expected_inverse[row][col] + 5
            )
                $fatal(
                    1,
                    "FAIL: inverse[%0d][%0d] = %0d (Q8.8), expected %0d +/- 5",
                    row,
                    col,
                    actual_value,
                    expected_inverse[row][col]
                );

            $display(
                "PASS: inverse[%0d][%0d] = %0d (Q8.8)",
                row,
                col,
                actual_value
            );
        end
    end

endtask

task automatic check_mx_rs1_alu;

    $display("");
    $display("===========================================");
    $display("       MX RS1 ALU FORWARDING CHECK");
    $display("===========================================");

    // First ADDI:
    // addi x1, x0, 10
    expect_reg(1, 32'd10);

    // Second ADDI:
    // addi x2, x1, 20
    //
    // Correct result:
    // 10 + 20 = 30
    expect_reg(2, 32'd30);


    // Forwarding MUST have occurred.
    require_event(
        "X/M -> Execute RS1 forwarding",
        mx_rs1_events
    );


    // ALU forwarding should prevent a stall.
    if (stalls != 0) begin

        $fatal(
            1,
            "FAIL: MX ALU forwarding caused %0d stall(s)",
            stalls
        );

    end
    else begin

        $display(
            "PASS: No unnecessary stalls"
        );

    end

    // No branches exist in this program.
    if (squashes != 0) begin
        $fatal(1,"FAIL: MX RS1 test had %0d squash(es)",squashes);
    end
    else begin
        $display("PASS: No unnecessary squashes");
    end

    $display("PASS: X/M -> Execute RS1 forwarding works");

endtask

// =========================================================
// TEST: M/WB -> Execute RS1 Forwarding
// =========================================================
task automatic check_wx_rs1_alu;

    // Check final register values
    expect_reg(1, 32'd10);
    expect_reg(2, 32'd20);
    expect_reg(3, 32'd40);

    // Verify WX RS1 forwarding occurred
    require_event("M/WB -> Execute RS1 forwarding", wx_rs1_events);

    // Check unnecessary stalls
    if (stalls != 0)
        $fatal(1, "FAIL: WX RS1 forwarding had %0d unnecessary stalls", stalls);
    else
        $display("PASS: No unnecessary stalls");

    // Check unexpected squashes
    if (squashes != 0)
        $fatal(1, "FAIL: WX RS1 test had %0d unexpected squashes", squashes);
    else
        $display("PASS: No unnecessary squashes");

    $display("PASS: M/WB -> Execute RS1 ALU forwarding works");

endtask

// =========================================================
// TEST: M/WB -> Execute RS2 Forwarding
// =========================================================
task automatic check_wx_rs2_alu;

    expect_reg(1, 32'd10);
    expect_reg(2, 32'd20);
    expect_reg(3, 32'd10);

    require_event("M/WB -> Execute RS2 forwarding", wx_rs2_events);

    if (stalls != 0)
        $fatal(1, "FAIL: WX RS2 forwarding had %0d unnecessary stalls", stalls);
    else
        $display("PASS: No unnecessary stalls");

    if (squashes != 0)
        $fatal(1, "FAIL: WX RS2 test had %0d unexpected squashes", squashes);
    else
        $display("PASS: No unnecessary squashes");

    $display("PASS: M/WB -> Execute RS2 ALU forwarding works");

endtask

task automatic check_load_use_stall;

    //checking the final values stored in registers x3, x4, and x5 after the test program finishes.
    expect_reg(3, 32'd10);  //x3 == 10
    expect_reg(4, 32'd10);  //x4 == 10
    expect_reg(5, 32'd10);  //x5 == 10

    require_event("Load-use hazard detected", load_hazard_events);
    require_event("Pipeline stall", stall_events);
    require_event("Memory load", load_events);
    require_event("Memory store", store_events);

    if (stall_events != 1)
        $fatal(1, "FAIL: Expected 1 load-use stall, got %0d", stall_events);
    else
        $display("PASS: Exactly one load-use stall occurred");

    if (squashes != 0)
        $fatal(1, "FAIL: Load-use test had %0d unexpected squashes", squashes);
    else
        $display("PASS: No unnecessary squashes");

    $display("PASS: Load-use hazard handling works");

endtask

task automatic check_mx_rs1_brcomp;

    expect_reg(1, 32'd10);
    expect_reg(2, 32'd20);
    expect_reg(3, 32'd30);
    expect_reg(4, 32'd40);

    require_event("X/M -> Branch Comparator RS1 forwarding", mx_rs1_events);
    require_event("Branch reached Execute", branch_events);

    if (branch_taken_events != 0)
        $fatal(1, "FAIL: Branch was incorrectly taken");
    else
        $display("PASS: Branch correctly not taken");

    if (stalls != 0)
        $fatal(1, "FAIL: MX RS1 branch forwarding had %0d unnecessary stalls", stalls);
    else
        $display("PASS: No unnecessary stalls");

    if (squashes != 0)
        $fatal(1, "FAIL: Non-taken branch caused %0d unexpected squashes", squashes);
    else
        $display("PASS: No unnecessary squashes");

    $display("PASS: X/M -> Branch Comparator RS1 forwarding works");
endtask

task automatic check_mx_rs2_brcomp;

    expect_reg(1, 32'd10);
    expect_reg(2, 32'd20);
    expect_reg(3, 32'd30);
    expect_reg(4, 32'd40);

    require_event("X/M -> Branch Comparator RS2 forwarding", mx_rs2_events);
    require_event("Branch reached Execute", branch_events);

    if (branch_taken_events != 0)
        $fatal(1, "FAIL: Branch was incorrectly taken");
    else
        $display("PASS: Branch correctly not taken");

    if (stalls != 0)
        $fatal(1, "FAIL: MX RS2 branch forwarding had %0d stalls", stalls);
    else
        $display("PASS: No unnecessary stalls");

    if (squashes != 0)
        $fatal(1, "FAIL: Non-taken branch caused %0d squashes", squashes);
    else
        $display("PASS: No unnecessary squashes");

    $display("PASS: X/M -> Branch Comparator RS2 forwarding works");

endtask

task automatic check_br_taken;

    // Wrong-path instructions must not update registers
    expect_reg(3, 32'd0);
    expect_reg(4, 32'd0);
    expect_reg(5, 32'd0);
    expect_reg(6, 32'd0);

    // Verify branch was detected and taken
    require_event("Branch reached Execute", branch_events);
    require_event("Taken branch", branch_taken_events);
    require_event("Pipeline flush", flush_events);

    if (branch_taken_events != 1)
        $fatal(1, "FAIL: Expected 1 taken branch, got %0d", branch_taken_events);
    else
        $display("PASS: Exactly one branch was taken");

    if (flush_events != 1)
        $fatal(1, "FAIL: Expected 1 flush event, got %0d", flush_events);
    else
        $display("PASS: Pipeline flushed correctly");

    if (stalls != 0)
        $fatal(1, "FAIL: Taken branch caused %0d unexpected stalls", stalls);
    else
        $display("PASS: No unnecessary stalls");

    $display("PASS: Wrong-path instructions were squashed");
    $display("PASS: Taken branch and pipeline flushing work");

endtask

task automatic check_wx_rs1_brcomp;

    expect_reg(1, 32'd10);
    expect_reg(2, 32'd20);
    expect_reg(3, 32'd30);
    expect_reg(4, 32'd40);

    require_event("WX RS1 branch forwarding", wx_rs1_brcomp_events);
    require_event("Branch reached Execute", branch_events);

    if (branch_taken_events != 0)
        $fatal(1, "FAIL: Branch was incorrectly taken");
    else
        $display("PASS: Branch correctly not taken");

    if (stalls != 0)
        $fatal(1, "FAIL: Unexpected stalls: %0d", stalls);

    if (squashes != 0)
        $fatal(1, "FAIL: Unexpected squashes: %0d", squashes);

    $display("PASS: No unnecessary stalls or squashes");
    $display("PASS: M/WB -> Branch Comparator RS1 forwarding works");

endtask

task automatic check_wx_rs2_brcomp;

    expect_reg(1, 32'd10);
    expect_reg(2, 32'd20);
    expect_reg(3, 32'd30);
    expect_reg(4, 32'd40);

    require_event("WX RS2 branch forwarding", wx_rs2_brcomp_events);
    require_event("Branch reached Execute", branch_events);

    if (branch_taken_events != 0)
        $fatal(1, "FAIL: Branch was incorrectly taken");
    else
        $display("PASS: Branch correctly not taken");

    if (stalls != 0)
        $fatal(1, "FAIL: Unexpected stalls: %0d", stalls);

    if (squashes != 0)
        $fatal(1, "FAIL: Unexpected squashes: %0d", squashes);

    $display("PASS: No unnecessary stalls or squashes");
    $display("PASS: M/WB -> Branch Comparator RS2 forwarding works");

endtask

task automatic check_wm_rs2_mem;


    expect_reg(2, 32'h010FFFF8);
    expect_reg(3, 32'd10);
    expect_reg(4, 32'd10);
    expect_reg(5, 32'd10);

    require_event("RS2 forwarding into store", store_rs2_forward_events);
    require_event("Correct store data reached Memory", store_data_events);
    require_event("Memory load", load_events);

    if (stalls != 0)
        $fatal(1, "FAIL: Store forwarding had %0d unexpected stalls", stalls);

    if (squashes != 0)
        $fatal(1, "FAIL: Store forwarding had %0d unexpected squashes", squashes);

    $display("PASS: Store data correctly forwarded");
    $display("PASS: Memory returned the stored value");
    $display("PASS: Store forwarding works");

endtask

task automatic check_wd_stall;

    expect_reg(1, 32'd10);
    expect_reg(2, 32'd20);
    expect_reg(3, 32'd50);

    require_event("Writeback -> Decode RS1 bypass", wd_rs1_events);

    if (stalls != 0)
        $fatal(1, "FAIL: Unexpected stalls: %0d", stalls);
    else
        $display("PASS: Dependency resolved without stalling");

    if (squashes != 0)
        $fatal(1, "FAIL: Unexpected squashes: %0d", squashes);

    $display("PASS: Writeback -> Decode dependency handled correctly");

endtask



task automatic check_selected_test;

    if (test_case == "5-stage-pipeline") begin
        check_basic_pipeline();
    end else if (test_case == "div-ops") begin
        check_div_ops();
    end else if (test_case == "base-div") begin
        check_base_div();
    end else if (test_case == "mat-inv" || test_case == "mat-inv-softdiv") begin
        check_mat_inv();
    end else if (test_case == "min-max") begin
        check_min_max();
    end else if (
        test_case == "mat-inv-6x6" ||
        test_case == "mat-inv-6x6-softdiv"
    ) begin
        check_mat_inv_6x6();
    end else if (test_case == "mx-bypass-rs1-alu") begin
        check_mx_rs1_alu();
    end else if (test_case == "mx-bypass-rs2-alu") begin
        check_mx_rs2_alu();
    end else if (test_case == "wx-bypass-rs1-alu") begin
        check_wx_rs1_alu();
    end else if (test_case == "wx-bypass-rs2-alu") begin
        check_wx_rs2_alu();
    end else if (test_case == "load-use-stall") begin
        check_load_use_stall();
    end else if (test_case == "mx-bypass-rs1-brcomp") begin
        check_mx_rs1_brcomp();
    end else if (test_case == "mx-bypass-rs2-brcomp") begin
        check_mx_rs2_brcomp();
    end else if (test_case == "br-taken") begin
        check_br_taken();
    end else if (test_case == "wx-bypass-rs1-brcomp") begin
        check_wx_rs1_brcomp();
    end else if (test_case == "wx-bypass-rs2-brcomp") begin
        check_wx_rs2_brcomp();
    end else if (test_case == "wm-bypass-rs2-mem") begin
        check_wm_rs2_mem();
    end else if (test_case == "wd-stall") begin
        check_wd_stall();
    end else begin
        $fatal(1,"FAIL: TEST_CASE '%s' has not been implemented yet", test_case);
    end
endtask

task automatic check_mx_rs2_alu;

    $display("       MX RS2 ALU FORWARDING CHECK");

    // Check final register values
    expect_reg(1, 32'd10);
    expect_reg(3, 32'd10);

    // Verify RS2 forwarding occurred
    require_event("X/M -> Execute RS2 forwarding", mx_rs2_events);

    // Check for unnecessary stalls
    if (stalls != 0)
        $fatal(1, "FAIL: MX RS2 forwarding had %0d unnecessary stalls", stalls);
    else
        $display("PASS: No unnecessary stalls");

    // Check for unexpected squashes
    if (squashes != 0)
        $fatal(1, "FAIL: MX RS2 test had %0d unexpected squashes", squashes);
    else
        $display("PASS: No unnecessary squashes");

    $display("PASS: X/M -> Execute RS2 ALU forwarding works");
endtask

task automatic require_event(
    input string name,
    input int count
);
    if (count <= 0)
        $fatal(1,"FAIL: Expected event did not occur: %s", name);
    else
        $display(
            "PASS: %s occurred (%0d time(s))", name, count);
endtask

task automatic print_coverage;

    $display("");
    $display("===========================================");
    $display("       PIPELINE COVERAGE SUMMARY");
    $display("===========================================");
    $display("Test Case     : %s", test_case);
    $display("Stalls Seen   : %0d", stalls);
    $display("Squashes Seen : %0d", squashes);
    $display("===========================================");
    $display("");

endtask


