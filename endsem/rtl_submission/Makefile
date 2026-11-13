VERILATOR = verilator
YOSYS     = yosys
SV_SRCS   = 01_vrf_256b_block1.sv 02_bitmap_decoder_block2.sv 03_zero_skip_compressor_block3.sv \
            04_gather_coalescer_block4.sv 05a_fp32_mul.sv 05b_fp32_add.sv 05_vector_fma_alu_block5.sv \
            06_reduction_tree_block6.sv 07_sparse_rvv_top.sv

all: sim synth

sim:
	$(VERILATOR) -Wall -Wno-fatal --cc --exe --build --trace --top-module sparse_rvv_top $(SV_SRCS) tb_sparse_rvv_top.cpp -o Vsparse_rvv_top
	./obj_dir/Vsparse_rvv_top

synth:
	$(YOSYS) -p "read_verilog -sv $(SV_SRCS); hierarchy -top sparse_rvv_top; proc; flatten; opt; memory; techmap; opt; stat"

clean:
	rm -rf obj_dir sparse_rvv_top.vcd
