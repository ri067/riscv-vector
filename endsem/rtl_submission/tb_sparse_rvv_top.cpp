// =============================================================================
// File       : tb_sparse_rvv_top.cpp
// Description: Verilator Cycle-Accurate C++ Testbench for the 6-Stage
//              Sparse-Aware RISC-V Vector Processor (07_sparse_rvv_top.sv).
//              Tests both Bitmap Zero-Skipping Mode (Blocks 2 & 3) and
//              DASP-16 Gather Coalescing Mode (Block 4) on SpMV & SpMM slices.
// =============================================================================
#include <cstdio>
#include <cstdint>
#include "Vsparse_rvv_top.h"
#include "verilated.h"
#include "verilated_vcd_c.h"

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(true);
    Vsparse_rvv_top *dut = new Vsparse_rvv_top;
    VerilatedVcdC *tfp = new VerilatedVcdC;
    dut->trace(tfp, 99);
    tfp->open("sparse_rvv_top.vcd");

    int sim_time = 0;
    auto tick = [&]() {
        dut->clk = 0; dut->eval(); tfp->dump(sim_time++);
        dut->clk = 1; dut->eval(); tfp->dump(sim_time++);
    };

    // Reset
    dut->rst_n = 0; dut->step_valid = 0;
    for (int i = 0; i < 16; i++) dut->dense_cacheline_x[i] = (i + 1) * 2; // x = [2, 4, 6, ..., 32]
    for (int l = 0; l < 8; l++)  dut->mat_val_vec_in[l] = 3;              // val = [3, 3, ..., 3]
    tick();
    dut->rst_n = 1;

    // Test 1-4: Bitmap Zero-Skipping Mode (Blocks 2, 3, 5, 6)
    uint16_t masks[4] = {0x0000, 0x0015, 0x0303, 0x5555};
    for (int t = 0; t < 4; t++) {
        dut->step_valid = 1;
        dut->use_bitmap_mode = 1;
        dut->alu_op_sel = 1; // vfmacc
        dut->vrf_we = 1;
        dut->vs1_addr = 1; dut->vs2_addr = 2; dut->vd_addr = 8;
        dut->bitmap_mask_in = masks[t];
        // Set 8 gather byte offsets in the same 64B cache line (offsets 0, 4, 8, 12...)
        dut->bidx16_vec_in[0] = 0x00040000U;
        dut->bidx16_vec_in[1] = 0x000C0008U;
        dut->bidx16_vec_in[2] = 0x00140010U;
        dut->bidx16_vec_in[3] = 0x001C0018U;
        tick();
        printf("[RTL Top Cycle %d - Bitmap Mode] mask=0x%04x | all_zero_skip=%d | row_sum=%u | useful=%u | skipped=%u\n",
               t + 1, masks[t], dut->all_zero_skipped, dut->reduced_row_sum,
               dut->perf_useful_ops, dut->perf_skipped_zeros);
    }

    // Test 5-6: DASP-16 Coalesced Gather Mode (Block 4 + Block 5 Vertical Slice)
    dut->use_bitmap_mode = 0;
    dut->explicit_lane_mask = 0xFF;
    // 8 lanes accessing only 2 unique 64-byte cache lines (tags 0x00 and 0x01) -> 8 accesses coalesced into 2!
    dut->bidx16_vec_in[0] = (4  << 16) | 0;
    dut->bidx16_vec_in[1] = (12 << 16) | 8;
    dut->bidx16_vec_in[2] = (72 << 16) | 68;
    dut->bidx16_vec_in[3] = (80 << 16) | 76;
    tick();
    printf("[RTL Top Cycle 5 - Coalesced Gather Mode] useful=%u | coalesced_L1D_reqs=%u | saved_L1D_reqs=%u\n",
           dut->perf_useful_ops, dut->perf_coalesced_reqs, dut->perf_saved_l1d_reqs);

    tfp->close();
    delete dut;
    return 0;
}
