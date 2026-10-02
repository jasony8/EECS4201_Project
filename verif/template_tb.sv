`include "constants.svh"
`include "execute.sv" // required for this testbench example

`timescale 1ns/1ps

`ifndef TIMEOUT
  `define TIMEOUT 32'd50
`endif

`ifndef RESET_CYCLES
  `define RESET_CYCLES 2
`endif

module template_tb;

   logic clk = 0;
   logic rst = 1;
   always #1 clk = ~clk;

   localparam int DWIDTH = 32;
   localparam int AWIDTH = 32;



   /* 
    * Instantiate your DUT/HUT (device/hardware under test)
    * This could be the whole design (top module), or a stage/module/sub-module of your design.
    * To help isolate functionality issues, instantiate and test each module separately.
    */
    rv_core dut (
        .clk(clk),
        .reset(rst),
        .busy()
    );

    /*
     * In the following sequential block include logic to test parts of or the whole device.
     * Some ideas:
     *  * Test for program completion and that a specific value has been written to a specific register.
        * Test on each cycle that certain signals match expected values (C1: f_pc == BASE_ADDR, C2: f_pc == BASE_ADDR + 32'd4...etc)
        * Test functionality: i.e., are you jumping/branching when you are expecting to, are you writing to the correct address (or byte of that address) in memory.
        * Test edge cases for branching, jumping, arithmetic, etc.
     * Below is ONE EXAMPLE of a test bench that is testing an arithmetic edge case.
     * This is just a skeleton to get you started and to give you some ideas, it is by no means exhaustive.
     */
    
    // Some signals for this testbench.
    logic [DWIDTH-1:0] rs1, rs2, result;
    logic [6:0]        opcode;
    logic [3:0]        alusel;

    // Only testing R-Type Arithmetic
    assign opcode = `R_TYPE;

    alu #(
        .DWIDTH(DWIDTH),
        .AWIDTH(AWIDTH)
    ) hut (
        .pc_i(),
        .rs1_i(rs1),
        .rs2_i(rs2),
        .funct3_i(),
        .funct7_i(),
        .opcode_i(opcode),
        .imm_i(),
        .alusel_i(alusel),
        .res_o(result),
        .brtaken_o()
    );

    int number_of_tests = 10;
    int test_counter = 0; 
    logic alu_done;         //indicate the ALU test is done, to avoid printing the message multiple times.
    
    always_ff @(posedge clk) begin
        if (rst) begin
            alusel <= '0;
            rs1 <= '0;
            rs2 <= '0;
            test_counter <= 0;
            alu_done <= 1'b0;
        end
        else if (test_counter < number_of_tests) begin
            alusel <= 4'($urandom_range(9, 0));
            rs1 <= $urandom();
            rs2 <= $urandom();
            test_counter <= test_counter + 1;
        end
        else if (!alu_done)begin
            $display("=========================================");
            $display("Completed %0d Tests. Simulation Complete!", number_of_tests);
            $display("=========================================");
            alu_done <= 1'b1;
        end
    end

    /* 
     * This block is to stop infinite loops, if you you see "SIMULATION TIMEOUT" it means either:
     *      1) The number of cycles before timeout is too few to capture the full length of your program.
     *      2) There is a flaw in your logic or execution causing an infinite loop. [THIS IS MOST LIKELY]
     */
    integer counter = 0;
    always_ff @(posedge clk) begin
        counter <= counter + 1;
        if (counter < `RESET_CYCLES) begin
            rst <= 1;
        end else begin
            rst <= 0;
        end
        if (counter >= `TIMEOUT) begin
            $display("========== Simulation TIMEOUT!!! ==========");
            $finish;
        end
    end

    // Dump commands to produce waveform files.
    initial begin
      $dumpfile("template_tb.vcd");
      $dumpvars(0, template_tb);
      $system("date");
   end

    /*
     * Failing your own tests is a normal part of design and verification.
     * Learn to read waveforms, it helps, not only in determining functional correctness but also TIMING!!!
     * Provided for you in wf_signals are a few template files of preloaded signals to help get you started.
     * Sometimes you will need to compare an execution diagram to your waveforms, you might have the correct values but at the wrong time.
     * Plan and think about what should happen with your design, write pseudo code for your test bench, and learn to translate it to HDL.
     * Learning to do this is a skill that requires practice that will go a long way to help you with this project (especially as your design becomes more complex).
     */

     /*
      * F/D Testbench
      */

    //logic parameters for the F/D testbench
    localparam logic [31:0] FD_BASE = 32'h0100_0000;
    localparam logic [31:0] FD_ADDI = 32'h0070_0093; // addi x1, x0, 7
    localparam logic [31:0] FD_NEXT = 32'h0090_0113; // addi x2, x0, 9
    localparam logic [31:0] FD_BEQ  = 32'h0000_0463; // beq x0, x0, 8
    localparam logic [31:0] FD_STORE = 32'h0010_2023; // sw x1, 0(x0)

    localparam logic [31:0] FD_SEQ [0:3] = '{
                                    32'h00a0_0093, // addi x1, x0, 10
                                    32'h0140_0113, // addi x2, x0, 20
                                    32'h01e0_0193, // addi x3, x0, 30
                                    32'h0280_0213  // addi x4, x0, 40
                        };

    initial begin
        //TEST 1: Reset should leave a NOP in F/D
        wait (rst == 1'b0);
        #0.1;
        if (dut.d_pc !== '0 || dut.d_insn !== `NOP ||
            dut.dx_pc !== '0 || dut.dx_insn !== `NOP)
            $fatal(1, "FAIL : reset");

        
        // Four real memory fetches, with no forced PC or instruction.
        for (int i = 0; i < 4; i++) begin
            @(negedge clk);
            if (dut.pc !== FD_BASE + (i * 32'd4) ||
                dut.f_insn !== FD_SEQ[i])
                $fatal(1, "FAIL: fetch at instruction %0d", i);

            @(posedge clk);
            #0.1;
            if (dut.d_pc !== FD_BASE + (i * 32'd4) ||
                dut.d_insn !== FD_SEQ[i])
                $fatal(1, "FAIL: F/D capture at instruction %0d", i); 
            
            if (i == 0) begin
                if (dut.dx_pc !== '0 || dut.dx_insn !== `NOP)
                    $fatal(1, "FAIL: initial D/X bubble");
            end else if (dut.dx_pc !== FD_BASE + ((i - 1) * 32'd4) ||
                        dut.dx_insn !== FD_SEQ[i - 1]) begin
                $fatal(1, "FAIL: D/X instruction %0d", i - 1);
            end
    end

        // Test 2: Capture an instruction and its matching PC.
        force dut.pc = FD_BASE;
        force dut.f_insn = FD_ADDI;
        
        @(posedge clk);
        #0.1;
        if (dut.d_pc !== FD_BASE || dut.d_insn !== FD_ADDI ||
            dut.dx_pc !== FD_BASE + 32'd12 || dut.dx_insn !== FD_SEQ[3])
            $fatal(1, "FAIL: fourth D/X capture");


        // Stall holds F/D and inserts a D/X bubble.
        force dut.pc = FD_BASE + 32'd4;
        force dut.f_insn = FD_NEXT;
        force dut.stall = 1'b1;
        repeat (2) begin
            @(posedge clk);
            #0.1;
            if (dut.d_pc !== FD_BASE || dut.d_insn !== FD_ADDI)
                $fatal(1, "FAIL: F/D stall hold");
            if (dut.dx_pc !== '0 || dut.dx_insn !== `NOP ||
                dut.dx_regwren !== 1'b0 || dut.dx_memwren !== 1'b0)
                $fatal(1, "FAIL: D/X stall bubble");
        end

        release dut.stall;
        @(posedge clk);
        #0.1;
        if (dut.d_pc !== FD_BASE + 32'd4 || dut.d_insn !== FD_NEXT ||
            dut.dx_pc !== FD_BASE || dut.dx_insn !== FD_ADDI)
            $fatal(1, "FAIL: stall recovery");
/*
        force dut.flush = 1'b1;
        
        // Test 3: Hold the old pair even when fetch presents new values.
        force dut.pc = FD_BASE + 32'd4;
        force dut.f_insn = FD_NEXT;
        force dut.stall = 1'b1;
            repeat (2) begin
                @(posedge clk);
                #0.1;
                if (dut.d_pc !== FD_BASE || dut.d_insn !== FD_ADDI)
                    $fatal(1, "FAIL: Hold old pair on stall");
            end
        // Test 4: Capture the new pair when the stall ends.
        release dut.stall;
        @(posedge clk);
        #0.1;
        if (dut.d_pc !== FD_BASE + 32'd4 || dut.d_insn !== FD_NEXT)
            $fatal(1, "FAIL: Stall recovery");
        
        @(posedge clk);
        #0.1;
        if (dut.d_pc !== FD_BASE + 32'd4 || dut.d_insn !== FD_NEXT ||
            dut.dx_pc !== FD_BASE || dut.dx_insn !== FD_ADDI)
            $fatal(1, "FAIL 2: stall recovery");

        // Test 5: Flush should insert a NOP.
        force dut.flush = 1'b1;
        @(posedge clk);
        #0.1;
        if (dut.d_pc !== '0 || dut.d_insn !== `NOP)
            $fatal(1, "FAIL: flush");
        release dut.flush;

        @(posedge clk);
        #0.1;
        if (dut.d_pc !== '0 || dut.d_insn !== `NOP ||
            dut.dx_pc !== '0 || dut.dx_insn !== `NOP ||
            dut.dx_regwren !== 1'b0 || dut.dx_memwren !== 1'b0)
            $fatal(1, "FAIL 2: flush");
        release dut.flush;
        */

        // Flush inserts a bubble into both pipeline registers.
        force dut.flush = 1'b1;
        @(posedge clk);
        #0.1;
        if (dut.d_pc !== '0 || dut.d_insn !== `NOP ||
            dut.dx_pc !== '0 || dut.dx_insn !== `NOP ||
            dut.dx_regwren !== 1'b0 || dut.dx_memwren !== 1'b0)
            $fatal(1, "FAIL: flush");
        release dut.flush;


        release dut.pc;
        release dut.f_insn;
        $display("PASS: basic F/D and D/X tests");
        wait (alu_done);
        $finish;

    end

    /* run it in bash
     * 
     * fd_build_dir=$(mktemp -d /tmp/fd_tb.XXXXXX)
CCACHE_DISABLE=1 verilator --binary -sv --timing --trace --top-module template_tb -Icode -y code +librescan -DMEM_DEPTH=4096 -Wno-fatal verif/template_tb.sv --Mdir "$fd_build_dir" -o Vtemplate_tb
"$fd_build_dir/Vtemplate_tb" "+MEM_PATH=$PWD/verif/tests/pipeline_tests/5-stage-pipeline.x"
     */


endmodule : template_tb


