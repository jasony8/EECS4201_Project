// Verify if the multiplication module works correctly.  This testbench is not exhaustive, but it should catch some common mistakes.


`timescale 1ns/1ps
`include "constants.svh"

module multiply_tb;
    localparam int DWIDTH = 32;
    //Inputs
    logic clk;
    logic rst;
    logic [DWIDTH-1:0] rs1_i;     // Input operand 1
    logic [DWIDTH-1:0] rs2_i;     // Input operand 2
    logic [2:0] mul_op_i;         // Multiplication operation type
    logic start_i;                // Start signal for multiplication operation
    //Outputs
    logic [DWIDTH-1:0] mul_res_o; // Output result of multiplication
    logic busy_o;
    logic done_o;


    multiplication #(
        .DWIDTH(DWIDTH)
    ) dut (
        .clk(clk),
        .rst(rst),
        .rs1_i(rs1_i),
        .rs2_i(rs2_i),
        .mul_op_i(mul_op_i),
        .start_i(start_i),
        .mul_res_o(mul_res_o),
        .busy_o(busy_o),
        .done_o(done_o)
    );

    always #5 clk = ~clk;

    logic  monitor_on = 1'b0;   // turned on after reset
    logic  counting   = 1'b0;   // 1 while a multiplication is in flight
    int    cyc        = 0;      // cycles since start
    int    clk_num    = 0;      // cycles since reset ended
    string bar;
    string status;
    string cyc_str;

    int error    = 0;           // number of failed checks
    int finished = 0;           // 1 => done_o rose, otherwise 0
    int test_num = 0;           // which test is running

    always @(negedge clk) begin
        if (monitor_on) begin

            // a new multiplication begins when start_i is high
            if (start_i) begin
                counting = 1'b1;
                cyc      = 0;
            end

            // choose the progress bar from the real hardware signals
            if (start_i) begin
                bar    = "[#--]";
                status = "START";
            end else if (busy_o) begin
                bar    = "[##-]";
                status = "MULTIPLYING";
            end else if (done_o) begin
                bar    = "[###]";
                status = "DONE";
            end else begin
                bar    = "[---]";
                status = "IDLE";
            end

            if (counting) cyc_str = $sformatf("%0d", cyc);
            else          cyc_str = "-";

            // dut.rs1_q, dut.rs2_q, dut.full_product and dut.product_q are
            // signals INSIDE multiplication.sv (if you rename them there,
            // rename them here too).
            $display("%4d | %7s |   %b     %b    %b  | %s %-11s | %08h %08h | %5d %5d | %11d | %11d | %11d",
                     clk_num, cyc_str,
                     start_i, busy_o, done_o,
                     bar, status,
                     rs1_i, rs2_i,
                     dut.rs1_q, dut.rs2_q,
                     $signed(dut.full_product), $signed(dut.product_q), $signed(mul_res_o));

            if (counting) cyc = cyc + 1;     // next cycle of the multiply
            if (done_o)   counting = 1'b0;   // multiplication finished
            clk_num = clk_num + 1;
        end
    end

    //Running multiple complete mul runs via task automatic

    task automatic run_mul(
        input string       name,
        input logic [2:0]  mul_op,
        input logic [31:0] a,
        input logic [31:0] b,
        input logic [31:0] expected
    );
        int          lat;      // cycles from start until done_o was high (just printed)
        logic        finished; // 1 = done_o rose, 0 = we gave up waiting
        logic [31:0] res;      // mul_res_o captured while done_o is high

        test_num = test_num + 1;

        // idle cycles before the test
        repeat (2) @(posedge clk);
        #1;
        $display("--- Test %0d: %s ---", test_num, name);

        // CYCLE 0: operands + start_i = 1
        rs1_i    = a;
        rs2_i    = b;
        mul_op_i = mul_op;
        start_i  = 1'b1;

        @(posedge clk);
        #1;

        // CYCLE 1: start_i goes back to 0 (it must be a ONE-cycle pulse!)
        // Scramble the inputs on purpose: the module saved its own copy
        // (rs1_q / rs2_q) at the end of cycle 0, so it should not care.
        start_i = 1'b0;
        rs1_i   = 32'hDEADBEEF;
        rs2_i   = 32'h12345678;

        // wait until done_o goes high (give up after 10 cycles)
        lat = 1;
        while (done_o !== 1'b1 && lat < 10) begin
            @(posedge clk);
            #1;
            lat = lat + 1;
        end

        finished = (done_o === 1'b1);   // 0 means the multiplier never finished
        res      = mul_res_o;           // only meaningful if finished = 1

        // let the monitor print the DONE row first, then print the verdict
        @(negedge clk);
        #1;

        if (finished && res === expected)
            $display("PASS: %s = %0d (hex 0x%08h), done_o rose %0d cycles after start",
                     name, $signed(res), res, lat);
        else if (!finished) begin
            error = error + 1;
            $display("FAIL: %s timed out, done_o never rose", name);
        end
        else begin
            error = error + 1;
            $display("FAIL: %s expected %0d, got %0d (hex 0x%08h)",
                     name, $signed(expected), $signed(res), res);
        end
    endtask


    initial begin
        rst      = 1'b1;
        start_i  = 1'b0;
        rs1_i    = 32'd0;
        rs2_i    = 32'd0;
        //mul_op_i = `F3_MUL;

        $display("");
        $display("=== multiply_tb: MUL tests ===");

        // Your reset takes effect at a rising edge.
        @(posedge clk);
        #1;

        if (busy_o !== 1'b0 || done_o !== 1'b0) begin
            error = error + 1;
            $display("FAIL: reset");
        end
        else begin
            $display("PASS: reset");
        end

        // --- reset for two more clock edges (the module uses a synchronous reset)
        repeat (2) @(posedge clk);
        #1 rst = 1'b0;

        $display("clk# | mul cyc | start busy done | progress           | rs1_i    rs2_i    | rs1_q rs2_q |   full_prod |   product_q |   mul_res_o");
        monitor_on = 1'b1;

        // MUL tests (signed x signed)
        /*
        run_mul("3 x 5", `F3_MUL,32'd3,32'd5, 32'd15);   //3x5 = 15
        run_mul("7 x 9", `F3_MUL, 32'd7,32'd9, 32'd63);   //7x9 = 63
        run_mul("3 x -5",`F3_MUL, 32'd3,    -32'sd5,    -32'sd15);
        run_mul("3 x 1", `F3_MUL,  32'd3,     32'd1,      32'd3);
        run_mul("3 x 0", `F3_MUL,    32'd3,     32'd0,      32'd0);
        run_mul("65537 x 65537: low-half overflow", `F3_MUL, 32'h00010001, 32'h00010001, 32'h00020001);
        */

        /*
        // MULH TEST: (signed x signed)
        run_mul("MULH 70 x 80",  `F3_MULH, 32'd70, 32'd80, 32'd0);   // 15 -> high half 0
        run_mul("MULH -70 x 80", `F3_MULH, -32'sd70, 32'd80, -32'sd1); // -5600 -> high half -1
        run_mul("MULH -70 x -80",`F3_MULH, -32'sd70, -32'sd80, 32'd0); // 5600 -> high half 0
        */
        //run_mul("MULH -3 x 5",   `F3_MULH, -32'd3,        32'd5,       -32'h00000001); 

        //MULHU TEST: both unsigned 
        //run_mul("MULHU 3 x 5",                  `F3_MULHU, 32'd3,        32'd5,        32'h00000000);   // 3x5
        //run_mul("MULHU -3 x 5",                 `F3_MULHU, -32'd3,        32'd5,       32'h00000004);   // -3x5 = 0xFFFFFFFD * 5 = 0x7FFFFFFD, high half = 4
        //run_mul("MULHU 3 x -5",                 `F3_MULHU, 32'd3,        -32'd5,       32'h00000002);   // 3x-5 = 0xFFFFFFFD * 5 = 0x7FFFFFFD, high half = 2
        //run_mul("MULHU 0xFFFFFFFF x 0xFFFFFFFF",`F3_MULHU, 32'hFFFFFFFF, 32'hFFFFFFFF, 32'hFFFFFFFE);   // (2^32-1) * (2^32-1)
        //run_mul("MULHU 3 x 0xFFFFFFFB",         `F3_MULHU, 32'd3,        32'hFFFFFFFB, 32'h00000002);   // 3 * (2^32-5)
        //run_mul("MULHU 0x80000000 x 2",         `F3_MULHU, 32'h80000000, 32'd2,        32'h00000001);   
        //run_mul("MULHU 3 x 0",         `F3_MULHU, 32'd3, 32'd0,        32'h00000000); 
        //run_mul("MULHU 0 x 3",         `F3_MULHU, 32'd0, 32'd3,        32'h00000000); 

        //MULHSU TEST: signed x unsigned
        //run_mul("MULHSU -3 x 5", `F3_MULHSU, -32'd3,  32'd5, -32'h00000001);   // -3x5 = -15, high half = -1
        //run_mul("MULHSU 3 x -5", `F3_MULHSU, 32'd3,  -32'd5, 32'h00000002);   // 3x-5 = -15, high half = 2
        run_mul("MULHSU 65536 x 65536",`F3_MULHSU, 32'h00010000, 32'h00010000, 32'h00000001);   // 65536x65536 = 2^32, high half = 1    
        run_mul("MULHSU AAAAAAAA x 55555555",`F3_MULHSU, 32'hAAAAAAAA, 32'h55555555, 32'hE38E38E3);   //AAAAAAAA × 55555555 = 32'hE38E38E3
        
        $display("");
        if (error == 0) $display("ALL %0d TESTS PASSED", test_num);
        else            $display("%0d CHECK(S) FAILED", error);
        $finish;
    end

endmodule
