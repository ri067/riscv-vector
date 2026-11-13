# Sparse-Aware RISC-V Vector Architecture (SystemVerilog RTL)

8-lane (VLEN=256, SEW=32) fp32 datapath with sparse-aware blocks:

| File | Block |
|---|---|
| `01_vrf_256b_block1.sv` | 32 x 256-bit vector register file (combinational read, masked write) |
| `02_bitmap_decoder_block2.sv` | Bitmap decode, zero-strip skip, 2-pass handling of strips with > 8 non-zeros |
| `03_zero_skip_compressor_block3.sv` | 8 x 16:1 x-operand compaction crossbar (replaces vcompress) |
| `04_gather_coalescer_block4.sv` | Cache-line request counter for 16-bit pre-scaled gather indices |
| `05a_fp32_mul.sv`, `05b_fp32_add.sv` | IEEE-754 binary32 multiply / add (RNE, subnormals flushed to zero) |
| `05_vector_fma_alu_block5.sv` | 8-lane fp32 vfmul / vfmacc (multiply-then-add, not fused) / vfadd |
| `06_reduction_tree_block6.sv` | 8-input fp32 unordered reduction tree (vfredusum) |
| `07_sparse_rvv_top.sv` | Top level + performance counters (useful/skipped ops, issued/skipped steps, coalescing) |

`make sim` runs the self-checking Verilator testbench (exits non-zero on any mismatch).
`make synth` runs Yosys. Vector utilisation = `perf_useful_ops / (8 * perf_issued_steps)`.

Limitations: FTZ/DAZ fp32; FMA is not fused; Block 4 counts requests only; there is no
instruction decoder/sequencer (the testbench plays the sequencer).
