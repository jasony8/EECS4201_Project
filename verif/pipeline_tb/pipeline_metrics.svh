int total_cycles = 0;
int insn_exe = 0;
int stalls = 0;
int squashes = 0;
bit ecall_counted = 0;
bit metrics_complete = 0;
logic [31:0] ecall_pc = '0;

real cpi = 0.0;
int total_latency_ns = 0;

initial begin
    wait(!rst);

    forever begin
        @(posedge clk);

        if (!metrics_complete) begin
            total_cycles++;

            if (dut.flush)
                squashes++;
            else if (dut.stall)
                stalls++;

            // Count each instruction once as it advances from Execute.
            if (!ecall_counted && dut.dx_pc != '0 && !dut.xm_bubble) begin
                insn_exe++;
                if (dut.dx_insn == ECALL) begin
                    ecall_counted = 1;
                    ecall_pc = dut.dx_pc;
                end
            end

            // Exclude the testbench's post-ECALL wait from the core cycle count.
            if (ecall_counted && dut.mw_pc == ecall_pc)
                metrics_complete = 1;
        end
    end
end

function automatic void print_metrics();

    if (insn_exe > 0)
        cpi = real'(total_cycles) / real'(insn_exe);
    else
        cpi = 0.0;

    total_latency_ns = total_cycles * 2;

    $display("Total Cycles          : %0d", total_cycles);
    $display("Total Latency         : %0d cycles (%0d ns)", total_cycles, total_latency_ns);
    $display("Stalls                : %0d", stalls);
    $display("Squashes              : %0d", squashes);
    $display("Executed Instructions : %0d", insn_exe);
    $display("Final CPI             : %0.2f", cpi);

endfunction

/*
CCACHE_DISABLE=1 verilator --binary -sv   --timing --trace --timescale 1ns/1ps   --top-module pipeline_tb   -Icode -Iverif   -DMEM_DEPTH=4096 -Wno-fatal   verif/pipeline_tb.sv code/*.sv   --Mdir "$pipeline_build_dir"   -o Vpipeline_tb



    for test_file in verif/tests/pipeline_tests/*.x; do
    name=$(basename "$test_file" .x)

    echo "=========================================="
    echo "Running test: $name"
    echo "=========================================="

    "$pipeline_build_dir/Vpipeline_tb" \
        "+MEM_PATH=$PWD/$test_file" \
        "+TEST_CASE=$name"
done

*/