# Sparse-Aware RISC-V Vector Architecture (SystemVerilog RTL)

This directory contains the complete, synthesizable SystemVerilog RTL implementation of the 6-stage **Sparse-Aware RISC-V Vector Processor Datapath** (`VLEN = 256-bit`, `SEW = 32-bit`), corresponding to Section 6 of the Project Guide:

1. `01_vrf_256b_block1.sv` (**Block 1**): 32 x 256-bit Vector Register File with Tail-Undisturbed (`tu`) lane masking.
2. `02_bitmap_decoder_block2.sv` (**Block 2**): 16-bit Sparse Block-Bitmap Zero-Detection Decoder (`vcpop` & zero-block skip flag).
3. `03_zero_skip_compressor_block3.sv` (**Block 3**): 16-to-8 Priority Compaction Crossbar (`vcompress.vm` hardware zero-skipper).
4. `04_gather_coalescer_block4.sv` (**Block 4**): 8-Lane `vluxei16.v` L1D Cache-Line Tag Matcher & Gather Request Coalescer.
5. `05_vector_fma_alu_block5.sv` (**Block 5**): 8-Lane 32-bit Vector Multiply-Accumulate (`vfmacc.vv`) & ALU Engine.
6. `06_reduction_tree_block6.sv` (**Block 6**): 3-Stage Pipelined 8-to-1 Binary Adder Reduction Tree (`vfredusum.vs`).
7. `07_sparse_rvv_top.sv` (**Top-Level**): Full datapath integration + Section 9 hardware performance counters.
8. `08_ara_sparse_subsystem_wrapper.sv` (**PULP Ara Subsystem Wrapper**): Parameterized `NrLanes = 8, VLEN = 256` wrapper mapping Blocks 2, 3, and 4 onto Ara's `ara_vlsu` -> `ara_lane` (`pe_req_t`) interface (Cavalcante et al., IEEE TVLSI 2020).
9. `tb_sparse_rvv_top.cpp`: Verilator cycle-accurate C++ testbench generating `sparse_rvv_top.vcd`.

## Build & Run Instructions
- **Run Verilator Simulation & Waveform Dump:** `make sim`
- **Run Yosys Gate-Level Synthesis & Area Report:** `make synth`
