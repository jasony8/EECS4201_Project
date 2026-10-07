`include "../code/stall_flush_logic.sv"

`timescale 1ns/1ps

// Checking implementation of stall and flush.

module corner_stall_flush_tb;
    logic hazard, br_jump;
    logic pc_en, stall, flush;

    stall_flush_logic dut (
        .hazard_i(hazard),
        .br_jump_i(br_jump),
        .pc_en_o(pc_en),
        .stall_o(stall),
        .flush_o(flush)
    );

    task automatic check_outputs(
        input logic hazard_value,
        input logic redirect_value,
        input logic expected_pc_en,
        input logic expected_stall,
        input logic expected_flush
    );
        begin
            hazard = hazard_value;
            br_jump = redirect_value;
            #0.1;
            if ({pc_en, stall, flush} !==
                {expected_pc_en, expected_stall, expected_flush})
                $fatal(1, "FAIL: hazard=%b redirect=%b outputs=%b",
                       hazard, br_jump, {pc_en, stall, flush});
        end
    endtask

    initial begin
        check_outputs(1'b0, 1'b0, 1'b1, 1'b0, 1'b0);
        check_outputs(1'b1, 1'b0, 1'b0, 1'b1, 1'b0);
        check_outputs(1'b0, 1'b1, 1'b1, 1'b0, 1'b1);
        check_outputs(1'b1, 1'b1, 1'b0, 1'b1, 1'b1);

        $display("PASS: stall and redirect controls generate expected outputs");
        $finish;
    end

    initial begin
        $dumpfile("corner_stall_flush_tb.vcd");
        $dumpvars(0, corner_stall_flush_tb);
    end
endmodule
