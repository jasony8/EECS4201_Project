`timescale 1ns/1ps
`include "constants.svh"

module corner_stall_flush_tb;

    logic load_hazard;
    logic mul_busy;
    logic branch_jump;

    logic pc_en;
    logic fd_en;
    logic dx_hold;
    logic dx_bubble;
    logic xm_bubble;
    logic flush;

    stall_flush_logic dut (
        .load_hazard_i(load_hazard),
        .mul_busy_i(mul_busy),
        .br_jump_i(branch_jump),
        .pc_en_o(pc_en),
        .fd_en_o(fd_en),
        .dx_hold_o(dx_hold),
        .dx_bubble_o(dx_bubble),
        .xm_bubble_o(xm_bubble),
        .flush_o(flush)
    );

    task automatic check(
        input logic expected_load_hazard,
        input logic expected_mul_busy,
        input logic expected_branch_jump
    );
        logic expected_pc;
        logic expected_fd;
        begin
            load_hazard = expected_load_hazard;
            mul_busy = expected_mul_busy;
            branch_jump = expected_branch_jump;

            #1;

            expected_pc = !(expected_load_hazard || expected_mul_busy);
            expected_fd = !(expected_load_hazard || expected_mul_busy);

            if (pc_en !== expected_pc)
                $fatal(1,
                    "PC enable: load=%b busy=%b branch=%b got=%b expected=%b",
                    load_hazard, mul_busy, branch_jump, pc_en, expected_pc);

            if (fd_en !== expected_fd)
                $fatal(1,
                    "F/D enable: load=%b busy=%b got=%b expected=%b",
                    load_hazard, mul_busy, fd_en, expected_fd);

            if (dx_hold !== expected_mul_busy)
                $fatal(1,
                    "D/X hold: busy=%b got=%b expected=%b",
                    expected_mul_busy, dx_hold, expected_mul_busy);

            if (dx_bubble !==
                (expected_load_hazard && !expected_mul_busy))
                $fatal(1,
                    "D/X bubble: load=%b busy=%b got=%b",
                    expected_load_hazard, expected_mul_busy, dx_bubble);

            if (xm_bubble !== expected_mul_busy)
                $fatal(1,
                    "X/M bubble: busy=%b got=%b",
                    expected_mul_busy, xm_bubble);

            if (flush !== expected_branch_jump)
                $fatal(1,
                    "Flush: branch=%b got=%b",
                    expected_branch_jump, flush);
        end
    endtask

    initial begin
        load_hazard = 0;
        mul_busy = 0;
        branch_jump = 0;
        #1;

        // Normal execution
        check(0, 0, 0);

        // Load-use stalls
        check(1, 0, 0);

        // Multiplier/divider stalls
        check(0, 1, 0);

        // Load hazard plus multiplier busy: hold wins
        check(1, 1, 0);

        // Branch/jump flushes
        check(0, 0, 1);

        // Stall combined with flush
        check(1, 0, 1);
        check(0, 1, 1);
        check(1, 1, 1);

        $display("STALL/FLUSH TEST PASSED");
        $finish;
    end

endmodule