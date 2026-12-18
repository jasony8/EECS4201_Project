VERILATOR ?= verilator
CODE_DIR := ../../code
VECTOR_TB := vector_multiply_tb.sv
VECTOR_PROGRAM := $(abspath matrix_vector.x)
ROWS ?= 2
COLS ?= 3
SEED ?= 16897
# Override ROWS, COLS, and SEED for other dimensions/data, e.g. make testbench ROWS=4 COLS=5.

.PHONY: all testbench benchmark clean

all: testbench benchmark

testbench:
	$(VERILATOR) --binary -sv --timing --timescale 1ns/1ps -I$(CODE_DIR) -DMEM_DEPTH=4096 --top-module vector_multiply_tb --Mdir obj_dir_vector_tb -o Vvector_multiply_tb $(VECTOR_TB) $(CODE_DIR)/*.sv
	./obj_dir_vector_tb/Vvector_multiply_tb +ROWS=$(ROWS) +COLS=$(COLS) +SEED=$(SEED)

benchmark:
	$(VERILATOR) --binary -sv --timing --timescale 1ns/1ps -I$(CODE_DIR) -DMEM_DEPTH=4096 --top-module vector_benchmark_tb --Mdir obj_dir_benchmark -o Vvector_benchmark_tb vector_benchmark_tb.sv $(CODE_DIR)/*.sv
	@log=$$(mktemp); trap 'rm -f "$$log"' EXIT; \
	./obj_dir_benchmark/Vvector_benchmark_tb "+MEM_PATH=$(VECTOR_PROGRAM)" > "$$log" 2>&1 || { cat "$$log"; exit 1; }; \
	cat "$$log"; \
	grep -q "VECTOR BENCHMARK PASSED" "$$log" || { echo "Vector benchmark failed"; exit 1; }

clean:
	rm -rf obj_dir_vector_tb obj_dir_benchmark
