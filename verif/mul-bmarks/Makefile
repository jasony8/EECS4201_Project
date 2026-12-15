IMAGE = $*.x

tb-%: ../multiplication_tb/%.sv
	verilator --binary -sv --timing --timescale 1ns/1ps -I../../code -DMEM_DEPTH=1024 --top-module $* --Mdir obj_dir_$* $< ../../code/*.sv
	./obj_dir_$*/V$* +IMAGE=$(IMAGE) +MEM_PATH=$(IMAGE)
	