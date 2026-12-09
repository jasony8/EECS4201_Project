tb-%: ../multiplication_tb/%.sv %.x
	verilator --binary -sv --timing --timescale 1ns/1ps -I../../code -DMEM_DEPTH=1024 --top-module $* --Mdir obj_dir_$* $< ../../code/*.sv
	./obj_dir_$*/V$* +IMAGE=$*.x
	