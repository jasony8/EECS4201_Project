int total_cycles = 0;
int insn_exe = 0;
int stalls = 0;
int squashes = 0;

real cpi = 0.0;

initial begin
    wait(!rst);

    forever begin
        @(posedge clk);

        // Count total clock cycles
        total_cycles++;

        // Count pipeline squashes and stalls
        if (dut.flush)
            squashes++;
        else if (dut.stall)
            stalls++;

        // Count executed instructions
        if (dut.wb_wb1.pc_i != '0)
            insn_exe++;
    end
end

function automatic void print_metrics();

    if ((total_cycles - stalls - squashes) > 0)
        cpi = real'(total_cycles) / real'(insn_exe);
    else
        cpi = 0.0;

    $display("Total Cycles          : %0d", total_cycles);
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