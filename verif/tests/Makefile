# Run from the project root: make -C verif/tests top_tb
#                          make -C verif/tests rv_official_tb
#                          make -C verif/tests pipeline_tb
ROOT := $(abspath ../..)
VERILATOR ?= verilator

.ONESHELL:
.SHELLFLAGS := -eu -c
.PHONY: top_tb rv_official_tb pipeline_tb

top_tb: SUITE := sample-bmarks
rv_official_tb: SUITE := insn-bmarks
pipeline_tb: SUITE := pipeline_tests

top_tb rv_official_tb pipeline_tb:
	@work=$$(mktemp -d)
	echo "Running $(SUITE) with $@. Logs: $$work"
	cd "$$work"
	cp -R "$(ROOT)/code" code
	# Give the simulation RAM space for the images and load each run's +IMAGE.
	sed -i 's/localparam int MEM_BYTES = 1024;/localparam int MEM_BYTES = 1048576;/' code/main_memory.sv
	grep -q 'localparam int MEM_BYTES = 1048576;' code/main_memory.sv || { echo "Check simulation RAM size"; exit 2; }
	awk -v loader='initial begin string f; if (!$$value$$plusargs("IMAGE=%s", f)) $$fatal(1,"Missing IMAGE"); $$readmemh(f, main_memory); end' '/^endmodule/ { print loader } { print }' code/main_memory.sv > memory_with_loader.sv
	mv memory_with_loader.sv code/main_memory.sv
	sed 's/0, top_tb/0, $@/' "$(ROOT)/verif/$@.sv" > "$@.sv"
	if ! $(VERILATOR) --binary -sv --timing --timescale 1ns/1ps --top-module $@ -Icode -I"$(ROOT)/verif" -DMEM_DEPTH=1048576 "$@.sv" code/*.sv > build.log 2>&1; then
	    cat build.log
	    exit 2
	fi
	passed=0
	failed=0
	skipped=0
	touch pipeline_counts
	for image in "$(CURDIR)/$(SUITE)"/*.x; do
	    test -f "$$image" || { echo "No .x files in $(CURDIR)/$(SUITE)"; exit 2; }
	    name=$$(basename "$$image" .x)
	    if [ "$@" = pipeline_tb ] && ! grep -q '[^[:space:]]' "$$image"; then
	        echo "SKIP $$name (empty image)"
	        skipped=$$((skipped + 1))
	        continue
	    fi
	    if "./obj_dir/V$@" "+IMAGE=$$image" "+TEST_CASE=$$name" > "$$name.log" 2>&1 && grep -Eiq '^[[:space:]]*test passed[[:space:]]*$$' "$$name.log" && ! grep -Eiq 'test failed|timeout|%Error' "$$name.log"; then
	        if [ "$@" = pipeline_tb ]; then
	            if ! awk '/^Total Cycles[ ]*:/ { c=$$NF } /^Executed Instructions[ ]*:/ { n=$$NF } /^Final CPI[ ]*:/ { p=$$NF } END { if (c+0<=0 || n+0<=0 || p=="") exit 1; print c,n >> "pipeline_counts"; printf "PASS %s  CPI %s\u005cn", test,p }' test="$$name" "$$name.log"; then
	                echo "FAIL $$name (missing metrics) -- see $$work/$$name.log"
	                failed=$$((failed + 1))
	                continue
	            fi
	        else
	            echo "PASS $$name"
	        fi
	        passed=$$((passed + 1))
	    else
	        echo "FAIL $$name -- see $$work/$$name.log"
	        failed=$$((failed + 1))
	    fi
	done
	echo "$$passed passed, $$failed failed"
	if [ "$@" = pipeline_tb ]; then
	    echo "$$skipped skipped"
	    awk '{ c+=$$1; n+=$$2 } END { if (n>0) printf "Combined CPI (passing tests): %.2f (%d cycles / %d instructions)\u005cn", c/n,c,n }' pipeline_counts
	    test "$$passed" -gt 0
	fi
	test "$$failed" -eq 0

