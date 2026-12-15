`timescale 1ns/1ps

module corner_load_use_tb;

    logic dx_memren;
    logic [4:0] dx_rd;
    logic [4:0] d_rs1;
    logic [4:0] d_rs2;
    logic load_hazard;

    assign load_hazard =
        dx_memren &&
        (dx_rd != 5'd0) &&
        ((dx_rd == d_rs1) || (dx_rd == d_rs2));

    task automatic check(
        input logic mem_read,
        input logic [4:0] destination,
        input logic [4:0] source1,
        input logic [4:0] source2,
        input logic expected
    );
        begin
            dx_memren = mem_read;
            dx_rd = destination;
            d_rs1 = source1;
            d_rs2 = source2;

            #1;

            if (load_hazard !== expected)
                $fatal(1,
                    "memren=%b rd=x%0d rs1=x%0d rs2=x%0d got=%b expected=%b",
                    mem_read, destination, source1, source2,
                    load_hazard, expected);
        end
    endtask

    initial begin
        dx_memren = 0;
        dx_rd = 0;
        d_rs1 = 0;
        d_rs2 = 0;
        #1;

        // rs1 dependency
        check(1, 5'd3, 5'd3, 5'd7, 1);

        // rs2 dependency
        check(1, 5'd4, 5'd8, 5'd4, 1);

        // Both sources match
        check(1, 5'd5, 5'd5, 5'd5, 1);

        // No dependency
        check(1, 5'd3, 5'd8, 5'd9, 0);

        // Load writes x0: no architectural dependency
        check(1, 5'd0, 5'd0, 5'd0, 0);

        // D/X instruction is not a load
        check(0, 5'd3, 5'd3, 5'd3, 0);

        $display("LOAD-USE TEST PASSED");
        $finish;
    end

endmodule