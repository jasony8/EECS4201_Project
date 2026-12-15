`include "constants.svh"
`include "../code/memory_controller.sv"

`timescale 1ns/1ps

// Testing for half-loads messing with memory.

module corner_memory_lanes_tb;
    logic rst, memren, memwren;
    logic [31:0] addr, data, mem_data, waddr, wdata, rdata;
    logic [2:0] funct3;
    logic [3:0] byteen;

    memory_controller dut (
        .rst(rst),
        .addr_i(addr),
        .data_i(data),
        .mem_data_i(mem_data),
        .funct3_i(funct3),
        .memren_i(memren),
        .memwren_i(memwren),
        .waddr_o(waddr),
        .wdata_o(wdata),
        .rdata_o(rdata),
        .byteen_o(byteen)
    );

    task automatic check_store(
        input logic [2:0] size,
        input logic [1:0] offset,
        input logic [31:0] store_data,
        input logic [31:0] expected_data,
        input logic [3:0] expected_lanes
    );
        begin
            funct3 = size;
            addr = 32'h0100_0000 + {30'd0, offset};
            data = store_data;
            memwren = 1'b1;
            memren = 1'b0;
            #0.1;
            if (wdata !== expected_data || byteen !== expected_lanes)
                $fatal(1, "FAIL: store size=%b offset=%0d data=%08h lanes=%b",
                       size, offset, wdata, byteen);
        end
    endtask

    task automatic check_load(
        input logic [2:0] size,
        input logic [1:0] offset,
        input logic [31:0] expected
    );
        begin
            funct3 = size;
            addr = 32'h0100_0000 + {30'd0, offset};
            memren = 1'b1;
            memwren = 1'b0;
            #0.1;
            if (rdata !== expected)
                $fatal(1, "FAIL: load size=%b offset=%0d got=%08h expected=%08h",
                       size, offset, rdata, expected);
        end
    endtask

    initial begin
        rst = 1'b0;
        addr = 32'd0;
        data = 32'hdead_beef;
        mem_data = 32'h80ff_7f01;
        funct3 = 3'd0;
        memren = 1'b0;
        memwren = 1'b0;

        check_store(`F3_SB, 0, 32'h0000_00a5, 32'ha5a5_a5a5, 4'b0001);
        check_store(`F3_SB, 1, 32'h0000_00a5, 32'ha5a5_a5a5, 4'b0010);
        check_store(`F3_SB, 2, 32'h0000_00a5, 32'ha5a5_a5a5, 4'b0100);
        check_store(`F3_SB, 3, 32'h0000_00a5, 32'ha5a5_a5a5, 4'b1000);
        check_store(`F3_SH, 0, 32'h0000_beef, 32'hbeef_beef, 4'b0011);
        check_store(`F3_SH, 2, 32'h0000_beef, 32'hbeef_beef, 4'b1100);
        check_store(`F3_SW, 0, 32'hdead_beef, 32'hdead_beef, 4'b1111);

        check_load(`F3_LB, 0, 32'h0000_0001);
        check_load(`F3_LB, 2, 32'hffff_ffff);
        check_load(`F3_LB, 3, 32'hffff_ff80);
        check_load(`F3_LBU, 3, 32'h0000_0080);
        check_load(`F3_LH, 0, 32'h0000_7f01);
        check_load(`F3_LH, 2, 32'hffff_80ff);
        check_load(`F3_LHU, 2, 32'h0000_80ff);
        check_load(`F3_LW, 0, 32'h80ff_7f01);

        $display("PASS: memory controller maps byte lanes and extends narrow loads correctly");
        $finish;
    end

    initial begin
        $dumpfile("corner_memory_lanes_tb.vcd");
        $dumpvars(0, corner_memory_lanes_tb);
    end
endmodule
