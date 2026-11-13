#!/usr/bin/env python3
"""
100% Self-Contained End-Semester Deliverables Builder (Zero Hardcoded Data)
---------------------------------------------------------------------------
1. Generates (if missing) and verifies the 6-stage SystemVerilog RTL in
   `endsem/rtl_submission/` using Verilator & Yosys, outputting:
     - `endsem/results/rtl_yosys_synthesis.csv`
     - `endsem/results/rtl_verilator_sim.csv`
     - `endsem/Sparse_Aware_RVV_RTL.zip`
2. Generates and runs Workload 2 (SpMM: Y = A * B, K=4) across all sparsity
   levels (`s00`..`s95` + `Goodwin_017`) on Spike & gem5 if not cached in:
     - `endsem/results/workload2_spmm_summary.csv`
3. Dynamically reads ALL simulation CSVs and gem5 `stats.txt` logs from
   `endsem/results/` (ZERO hardcoded cycle/instruction/miss numbers) to build:
     - `endsem/results/section9_master_metrics.csv`
     - `endsem/results/plots/fig1_sparsity_speedup_crossover.png`
     - `endsem/results/plots/fig2_goodwin_architecture_progression.png`
     - `endsem/results/plots/fig3_vlen_scaling_goodwin.png`
     - `endsem/results/plots/fig4_cache_misses_vs_cpi.png`
     - `endsem/results/plots/fig5_workload2_spmm_speedup.png`
"""
import os
import re
import csv
import zipfile
import subprocess
from pathlib import Path
from concurrent.futures import ProcessPoolExecutor, as_completed

import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
import numpy as np

ROOT = Path(__file__).resolve().parent.parent
ENDSEM = ROOT / "endsem"
RTL_SUB = ENDSEM / "rtl_submission"
SPMM_SRC = ENDSEM / "src" / "spmm_workload2"
SPMM_BUILD = ENDSEM / "build" / "spmm_workload2"
RESULTS_DIR = ENDSEM / "results"
PLOTS_DIR = RESULTS_DIR / "plots"

for d in [RTL_SUB, SPMM_SRC, SPMM_BUILD, RESULTS_DIR, PLOTS_DIR]:
    d.mkdir(parents=True, exist_ok=True)


# ==============================================================================
# EMBEDDED 6-STAGE SYSTEMVERILOG RTL & TESTBENCH (Deliverables 1, 2, 8, 9)
# ==============================================================================
RTL_FILES = {
    "01_vrf_256b_block1.sv": """// =============================================================================
// File        : 01_vrf_256b_block1.sv
// Architecture: Sparse-Aware RISC-V Vector Processor (VLEN = 256-bit, SEW = 32-bit)
// Block       : Block 1 - 32 x 256-bit Vector Register File (VRF)
// Description : Implements the standard RVV 32-register file (v0..v31) with
//               two read ports (vs1, vs2), one accumulator read port (vd_old
//               for Tail-Undisturbed vfmacc.vv), and per-lane masked writeback
//               supporting e32m1 (8 lanes x 32-bit).
//
// FIX NOTES   : * Read ports are now COMBINATIONAL (register-array read). The
//                 previous registered read returned the value from one cycle
//                 earlier, so back-to-back accumulate steps into the same vd
//                 used a stale accumulator (lane 0 read 1,1,2 instead of
//                 1,2,3). With an asynchronous read and a synchronous write the
//                 value written at edge N is visible to the step issued at
//                 cycle N+1, which is exactly what a row accumulation needs.
//               * Read data is defined from reset (no X on first access).
// =============================================================================

module vrf_256b_block1 (
    input  wire         clk,
    input  wire         rst_n,
    input  wire         we,
    input  wire [4:0]   vs1_addr,
    input  wire [4:0]   vs2_addr,
    input  wire [4:0]   vd_addr,
    input  wire [7:0]   lane_mask,      // per-lane write enable (tail-undisturbed)
    input  wire [255:0] vd_wdata,
    output wire [255:0] vs1_rdata,
    output wire [255:0] vs2_rdata,
    output wire [255:0] vd_rdata        // old value of vd (accumulator input)
);
    integer i, l;
    reg [255:0] vrf_mem [0:31];

    // Combinational read ports
    assign vs1_rdata = vrf_mem[vs1_addr];
    assign vs2_rdata = vrf_mem[vs2_addr];
    assign vd_rdata  = vrf_mem[vd_addr];

    // Synchronous per-lane masked write, asynchronous active-low reset
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            for (i = 0; i < 32; i = i + 1) vrf_mem[i] <= 256'd0;
        end else if (we) begin
            for (l = 0; l < 8; l = l + 1) begin
                if (lane_mask[l]) vrf_mem[vd_addr][l*32 +: 32] <= vd_wdata[l*32 +: 32];
            end
        end
    end
endmodule
""",
    "02_bitmap_decoder_block2.sv": """// =============================================================================
// File        : 02_bitmap_decoder_block2.sv
// Architecture: Sparse-Aware RISC-V Vector Processor (VLEN = 256-bit)
// Block       : Block 2 - Sparse Metadata & Bitmap Zero-Detection Decoder
// Description : Decodes a 16-bit bitmap strip (1 = non-zero) into an 8-lane
//               active mask plus, per lane, the source position inside the
//               16-element dense x strip.
//
// FIX NOTES   : The strip is 16 wide but the datapath has only 8 lanes. The old
//               decoder silently dropped non-zeros 9..16 while still counting
//               them as useful. A strip with more than 8 non-zeros is now
//               processed in TWO passes:
//                 pass_sel = 0 -> non-zeros with rank 0..7
//                 pass_sel = 1 -> non-zeros with rank 8..15
//               second_pass_needed tells the sequencer to issue pass 1.
//               active_nnz_cnt reports the lanes active in THIS pass only, and
//               skipped_zero_cnt (= 16 - nnz) is reported on pass 0 only so
//               zeros are never double counted.
// =============================================================================

module bitmap_decoder_block2 (
    input  wire        bitmap_valid,
    input  wire        pass_sel,            // 0: first 8 non-zeros, 1: next 8
    input  wire [15:0] bitmap_mask,
    output wire        all_zero_skip,       // nothing to issue in this pass
    output wire        second_pass_needed,  // strip has > 8 non-zeros (pass 0 only)
    output reg  [4:0]  active_nnz_cnt,      // active lanes in this pass
    output reg  [4:0]  skipped_zero_cnt,    // zeros skipped in the strip (pass 0 only)
    output reg  [7:0]  active_lane_mask,
    output reg  [31:0] compact_src_idx      // 8 x 4-bit source positions
);
    integer bit_i;
    reg [4:0] rank;        // rank of the current non-zero within the strip
    reg [4:0] total_nnz;   // popcount of the strip
    reg [4:0] base;        // first rank handled by this pass
    reg [4:0] rel;  // rank relative to this pass (< 8)
    reg [2:0] slot;

    always @(*) begin
        base             = pass_sel ? 5'd8 : 5'd0;
        rank             = 5'd0;
        rel              = 5'd0;
        slot             = 3'd0;
        active_lane_mask = 8'h00;
        compact_src_idx  = 32'h0000_0000;
        for (bit_i = 0; bit_i < 16; bit_i = bit_i + 1) begin
            if (bitmap_mask[bit_i]) begin
                if (rank >= base && rank < base + 5'd8) begin
                    rel  = rank - base;
                    slot = rel[2:0];
                    active_lane_mask[slot]       = 1'b1;
                    compact_src_idx[slot*4 +: 4] = bit_i[3:0];
                end
                rank = rank + 5'd1;
            end
        end
        total_nnz = rank;

        if (!bitmap_valid)
            active_nnz_cnt = 5'd0;
        else if (!pass_sel)
            active_nnz_cnt = (total_nnz > 5'd8) ? 5'd8 : total_nnz;
        else
            active_nnz_cnt = (total_nnz > 5'd8) ? (total_nnz - 5'd8) : 5'd0;

        skipped_zero_cnt = (bitmap_valid && !pass_sel) ? (5'd16 - total_nnz) : 5'd0;
    end

    assign all_zero_skip      = bitmap_valid && (active_nnz_cnt == 5'd0);
    assign second_pass_needed = bitmap_valid && !pass_sel && (bitmap_mask != 16'h0000) &&
                                (active_nnz_cnt == 5'd8) && (total_nnz > 5'd8);
endmodule
""",
    "03_zero_skip_compressor_block3.sv": """// =============================================================================
// File        : 03_zero_skip_compressor_block3.sv
// Architecture: Sparse-Aware RISC-V Vector Processor (VLEN = 256-bit)
// Block       : Block 3 - Hardware Zero-Skip & Operand Compaction Crossbar
// Description : 8 x (16:1 x 32-bit) crossbar. Packs the x elements that line up
//               with non-zero matrix entries into the low lanes, replacing the
//               software vcompress.vm + unit-stride load sequence.
// =============================================================================

module zero_skip_compressor_block3 (
    input  wire [511:0] dense_cacheline_x,   // 16 x fp32 dense x strip
    input  wire [7:0]   active_lane_mask,
    input  wire [31:0]  compact_src_idx,
    output reg  [255:0] compacted_x_vec
);
    integer lane;
    reg [3:0] src_pos;

    always @(*) begin
        compacted_x_vec = 256'd0;
        src_pos         = 4'd0;
        for (lane = 0; lane < 8; lane = lane + 1) begin
            if (active_lane_mask[lane]) begin
                src_pos = compact_src_idx[lane*4 +: 4];
                compacted_x_vec[lane*32 +: 32] = dense_cacheline_x[src_pos*32 +: 32];
            end
        end
    end
endmodule
""",
    "04_gather_coalescer_block4.sv": """// =============================================================================
// File        : 04_gather_coalescer_block4.sv
// Architecture: Sparse-Aware RISC-V Vector Processor (VLEN = 256-bit)
// Block       : Block 4 - VLSU Narrow-Index Gather Cache-Line Coalescer
// Description : Takes 8 pre-scaled 16-bit BYTE offsets (vluxei16 style) and
//               counts how many distinct 64-byte cache lines the gather touches
//               (bits [15:6] of each offset are the line tag).
//
// NOTE        : This block is a request-merge COUNTING unit: it reports
//               raw vs. unique line requests and the number saved. It does not
//               itself issue memory requests or return data, so its benefit is
//               reported as saved L1D requests, not as RTL-measured cycles.
// =============================================================================

module gather_coalescer_block4 (
    input  wire         gather_valid,
    input  wire [7:0]   lane_mask,
    input  wire [127:0] bidx16_vec,
    output reg  [3:0]   uncoalesced_reqs,
    output reg  [3:0]   coalesced_l1d_reqs,
    output reg  [3:0]   saved_l1d_reqs
);
    integer i, j;
    reg [9:0] line_tag [0:7];
    reg       is_duplicate;
    reg [3:0] raw_cnt, uniq_cnt;

    always @(*) begin
        raw_cnt      = 4'd0;
        uniq_cnt     = 4'd0;
        is_duplicate = 1'b0;
        for (i = 0; i < 8; i = i + 1) line_tag[i] = bidx16_vec[i*16 + 6 +: 10];
        if (gather_valid) begin
            for (i = 0; i < 8; i = i + 1) begin
                if (lane_mask[i]) begin
                    raw_cnt = raw_cnt + 4'd1;
                    is_duplicate = 1'b0;
                    for (j = 0; j < i; j = j + 1) begin
                        if (lane_mask[j] && (line_tag[i] == line_tag[j])) is_duplicate = 1'b1;
                    end
                    if (!is_duplicate) uniq_cnt = uniq_cnt + 4'd1;
                end
            end
        end
        uncoalesced_reqs   = raw_cnt;
        coalesced_l1d_reqs = uniq_cnt;
        saved_l1d_reqs     = raw_cnt - uniq_cnt;
    end
endmodule
""",
    "05a_fp32_mul.sv": """// =============================================================================
// File        : 05a_fp32_mul.sv
// Block       : IEEE-754 binary32 multiplier (used by Block 5)
// Description : Combinational fp32 multiply, round-to-nearest-even.
//               Subnormal inputs are treated as zero and subnormal results are
//               flushed to zero (FTZ/DAZ). NaN/Inf/zero handled; NaN is the
//               canonical quiet NaN. Not fused: rounding happens here once, and
//               again in fp32_add when used as multiply-then-add.
// =============================================================================

module fp32_mul (
    input  wire [31:0] a,
    input  wire [31:0] b,
    output reg  [31:0] y
);
    wire        sa = a[31], sb = b[31];
    wire [7:0]  ea = a[30:23], eb = b[30:23];
    wire [22:0] fa = a[22:0],  fb = b[22:0];
    wire        sy = sa ^ sb;

    wire a_zero = (ea == 8'd0);          // zero or subnormal (flushed)
    wire b_zero = (eb == 8'd0);
    wire a_inf  = (ea == 8'hFF) && (fa == 23'd0);
    wire b_inf  = (eb == 8'hFF) && (fb == 23'd0);
    wire a_nan  = (ea == 8'hFF) && (fa != 23'd0);
    wire b_nan  = (eb == 8'hFF) && (fb != 23'd0);

    wire [23:0] ma = {1'b1, fa};
    wire [23:0] mb = {1'b1, fb};
    wire [47:0] prod = ma * mb;

    reg  [23:0] mant;
    reg         g, st, inc;
    reg  [24:0] mr;
    reg  signed [10:0] e;

    always @(*) begin
        mant = 24'd0; g = 1'b0; st = 1'b0; inc = 1'b0; mr = 25'd0;
        e = $signed({3'b000, ea}) + $signed({3'b000, eb}) - 11'sd127;
        if (prod[47]) begin
            mant = prod[47:24];
            g    = prod[23];
            st   = |prod[22:0];
            e    = e + 11'sd1;
        end else begin
            mant = prod[46:23];
            g    = prod[22];
            st   = |prod[21:0];
        end
        inc = g & (st | mant[0]);
        mr  = {1'b0, mant} + {24'd0, inc};
        if (mr[24]) begin          // mantissa rounded up to 2.0
            mr = mr >> 1;
            e  = e + 11'sd1;
        end

        if (a_nan || b_nan || (a_inf && b_zero) || (b_inf && a_zero))
            y = 32'h7FC00000;
        else if (a_inf || b_inf)
            y = {sy, 8'hFF, 23'd0};
        else if (a_zero || b_zero)
            y = {sy, 31'd0};
        else if (e <= 11'sd0)
            y = {sy, 31'd0};                       // underflow -> flush to zero
        else if (e >= 11'sd255)
            y = {sy, 8'hFF, 23'd0};                // overflow -> inf
        else
            y = {sy, e[7:0], mr[22:0]};
    end
endmodule
""",
    "05b_fp32_add.sv": """// =============================================================================
// File        : 05b_fp32_add.sv
// Block       : IEEE-754 binary32 adder (used by Blocks 5 and 6)
// Description : Combinational fp32 add, round-to-nearest-even (guard/round/
//               sticky). Subnormal inputs read as zero, subnormal results are
//               flushed to zero (FTZ/DAZ). NaN/Inf handled.
// =============================================================================

module fp32_add (
    input  wire [31:0] a,
    input  wire [31:0] b,
    output reg  [31:0] y
);
    wire        sa = a[31], sb = b[31];
    wire [7:0]  ea = a[30:23], eb = b[30:23];
    wire [22:0] fa = a[22:0],  fb = b[22:0];

    wire a_zero = (ea == 8'd0), b_zero = (eb == 8'd0);
    wire a_inf  = (ea == 8'hFF) && (fa == 23'd0);
    wire b_inf  = (eb == 8'hFF) && (fb == 23'd0);
    wire a_nan  = (ea == 8'hFF) && (fa != 23'd0);
    wire b_nan  = (eb == 8'hFF) && (fb != 23'd0);

    // Order operands by magnitude: "l" = larger, "s" = smaller
    wire        a_ge  = ({ea, fa} >= {eb, fb});
    wire        s_l   = a_ge ? sa : sb;
    wire        s_s   = a_ge ? sb : sa;
    wire [7:0]  e_l   = a_ge ? ea : eb;
    wire [7:0]  e_s   = a_ge ? eb : ea;
    wire [22:0] f_l   = a_ge ? fa : fb;
    wire [22:0] f_s   = a_ge ? fb : fa;
    wire        l_zr  = a_ge ? a_zero : b_zero;
    wire        s_zr  = a_ge ? b_zero : a_zero;

    wire [26:0] m_l   = l_zr ? 27'd0 : {1'b1, f_l, 3'b000};
    wire [26:0] m_s0  = s_zr ? 27'd0 : {1'b1, f_s, 3'b000};
    wire [7:0]  shamt = e_l - e_s;

    reg  [26:0] m_s;
    reg         sticky_s;
    reg  [27:0] res;
    reg  [26:0] n;
    reg  [23:0] mant;
    reg         g, st, inc;
    reg  [24:0] mr;
    integer     e;
    integer     p, k;

    always @(*) begin
        // ---- align smaller operand, keep sticky of shifted-out bits ----
        if (shamt >= 8'd27) begin
            m_s      = 27'd0;
            sticky_s = (m_s0 != 27'd0);
        end else begin
            m_s      = m_s0 >> shamt;
            sticky_s = |(m_s0 & ~(27'h7FFFFFF << shamt));
        end
        m_s[0] = m_s[0] | sticky_s;

        // ---- add / subtract magnitudes ----
        if (s_l == s_s) res = {1'b0, m_l} + {1'b0, m_s};
        else            res = {1'b0, m_l} - {1'b0, m_s};

        // ---- find MSB and normalise to bit 26 ----
        p = 0;
        for (k = 0; k < 28; k = k + 1) if (res[k]) p = k;
        n = 27'd0;
        if (p == 27) n = {res[27:2], res[1] | res[0]};
        else         n = res[26:0] << (26 - p);
        e = e_l + (p - 26);

        // ---- round to nearest even ----
        mant = n[26:3];
        g    = n[2];
        st   = n[1] | n[0];
        inc  = g & (st | mant[0]);
        mr   = {1'b0, mant} + {24'd0, inc};
        if (mr[24]) begin
            mr = mr >> 1;
            e  = e + 1;
        end

        // ---- special cases and packing ----
        if (a_nan || b_nan || (a_inf && b_inf && (sa != sb)))
            y = 32'h7FC00000;
        else if (a_inf)
            y = a;
        else if (b_inf)
            y = b;
        else if (a_zero && b_zero)
            y = {sa & sb, 31'd0};
        else if (res == 28'd0)
            y = 32'd0;                              // exact cancellation -> +0
        else if (e <= 0)
            y = {s_l, 31'd0};                       // underflow -> flush to zero
        else if (e >= 255)
            y = {s_l, 8'hFF, 23'd0};                // overflow -> inf
        else
            y = {s_l, e[7:0], mr[22:0]};
    end
endmodule
""",
    "05_vector_fma_alu_block5.sv": """// =============================================================================
// File        : 05_vector_fma_alu_block5.sv
// Architecture: Sparse-Aware RISC-V Vector Processor (VLEN = 256-bit)
// Block       : Block 5 - 8-Lane fp32 Vector Multiply-Accumulate & ALU Engine
//
// FIX NOTES   : The previous version used integer a*b / acc+a*b on raw bit
//               patterns, so it could not reproduce any float SpMV result. Each
//               lane now has an fp32 multiplier and an fp32 adder.
//               The FMA is multiply-then-add (two roundings), not a fused
//               operation, so results can differ from vfmacc.vv by 1 ulp.
//
// op_sel      : 0 = vfmul  (a*b)            1 = vfmacc (acc + a*b)
//               2 = vfadd  (a + b)          3.. = pass accumulator through
// Inactive lanes (active_lane_mask = 0) keep the accumulator (tail-undisturbed).
// =============================================================================

module vector_fma_alu_block5 (
    input  wire [2:0]   op_sel,
    input  wire [7:0]   active_lane_mask,
    input  wire [255:0] vec_val_a,
    input  wire [255:0] vec_x_b,
    input  wire [255:0] vec_acc_in,
    output wire [255:0] vec_alu_out
);
    genvar g;
    generate
        for (g = 0; g < 8; g = g + 1) begin : lane
            wire [31:0] a   = vec_val_a [g*32 +: 32];
            wire [31:0] b   = vec_x_b   [g*32 +: 32];
            wire [31:0] acc = vec_acc_in[g*32 +: 32];

            wire [31:0] prod;
            fp32_mul u_mul (.a(a), .b(b), .y(prod));

            wire        is_add = (op_sel == 3'd2);
            wire [31:0] add_x  = is_add ? a : acc;
            wire [31:0] add_y  = is_add ? b : prod;
            wire [31:0] sum;
            fp32_add u_add (.a(add_x), .b(add_y), .y(sum));

            reg [31:0] r;
            always @(*) begin
                case (op_sel)
                    3'd0:    r = prod;
                    3'd1:    r = sum;
                    3'd2:    r = sum;
                    default: r = acc;
                endcase
            end
            assign vec_alu_out[g*32 +: 32] = active_lane_mask[g] ? r : acc;
        end
    endgenerate
endmodule
""",
    "06_reduction_tree_block6.sv": """// =============================================================================
// File        : 06_reduction_tree_block6.sv
// Architecture: Sparse-Aware RISC-V Vector Processor (VLEN = 256-bit)
// Block       : Block 6 - 8-to-1 fp32 Adder Reduction Tree (vfredusum.vs)
//
// FIX NOTES   : The previous tree used integer adders. It now uses fp32 adders
//               (7 in the tree + 1 for scalar_init). The sum is an UNORDERED
//               reduction (vfredusum), so the balanced-tree order is legal.
//               Lanes with active_mask = 0 contribute +0.
// =============================================================================

module reduction_tree_block6 (
    input  wire [255:0] vec_in,
    input  wire [7:0]   active_mask,
    input  wire [31:0]  scalar_init,
    output wire [31:0]  reduced_scalar
);
    wire [31:0] l [0:7];
    genvar i;
    generate
        for (i = 0; i < 8; i = i + 1) begin : gl
            assign l[i] = active_mask[i] ? vec_in[i*32 +: 32] : 32'd0;
        end
    endgenerate

    wire [31:0] s1_0, s1_1, s1_2, s1_3, s2_0, s2_1, s3;
    fp32_add u_a0 (.a(l[0]),  .b(l[1]),  .y(s1_0));
    fp32_add u_a1 (.a(l[2]),  .b(l[3]),  .y(s1_1));
    fp32_add u_a2 (.a(l[4]),  .b(l[5]),  .y(s1_2));
    fp32_add u_a3 (.a(l[6]),  .b(l[7]),  .y(s1_3));
    fp32_add u_b0 (.a(s1_0),  .b(s1_1),  .y(s2_0));
    fp32_add u_b1 (.a(s1_2),  .b(s1_3),  .y(s2_1));
    fp32_add u_c0 (.a(s2_0),  .b(s2_1),  .y(s3));
    fp32_add u_d0 (.a(s3),    .b(scalar_init), .y(reduced_scalar));
endmodule
""",
    "07_sparse_rvv_top.sv": """// =============================================================================
// File        : 07_sparse_rvv_top.sv
// Architecture: Sparse-Aware RISC-V Vector Architecture Top-Level Datapath
// Description : Integrates Blocks 1-6 + hardware performance counters.
//
// Usage (one "step" = one vector instruction slot, driven by a sequencer/TB):
//   * Bitmap mode  : bitmap_mask_in selects the non-zeros of a 16-wide x strip.
//                    Block 2/3 compact the matching x elements; mat_val_vec_in
//                    carries the packed non-zero values for this pass. A strip
//                    with > 8 non-zeros needs a 2nd step with bitmap_pass = 1
//                    (second_pass_needed tells the sequencer).
//   * Explicit mode: explicit_lane_mask + gathered_x_vec_in (result of the VLSU
//                    gather) feed the FMA; Block 4 counts line requests.
//   * acc_clear    : first step of a row. The accumulator input is forced to 0
//                    and ALL lanes are written, so no stale lane from the
//                    previous row survives (software equivalent of the
//                    initial vfmul instead of vfmacc).
//   * reduced_row_sum is the fp32 sum of ALL 8 accumulator lanes after the
//     step, so after the last step of a row it equals the row result.
//
// FIX NOTES vs previous top level:
//   1. Accumulator no longer stale (VRF read is combinational).
//   2. Reduction tree reads all lanes of the accumulator (previously the
//      current step's mask, which dropped lanes used by earlier strips).
//   3. VRF write is gated by step_valid (it used to write when step_valid=0).
//   4. Operand source is an explicit select (operand_from_vrf) instead of
//      "mat_val_vec_in != 0", which misrouted legitimately all-zero values.
//   5. Block 4 counters only count in explicit-gather mode (no phantom
//      gathers in bitmap mode).
//   6. Added utilisation counters: perf_issued_steps / perf_skipped_steps.
//      Vector utilisation = perf_useful_ops / (8 * perf_issued_steps).
// =============================================================================

module sparse_rvv_top (
    input  wire         clk,
    input  wire         rst_n,
    input  wire         step_valid,
    input  wire         use_bitmap_mode,
    input  wire         bitmap_pass,        // 0 = first 8 non-zeros, 1 = next 8
    input  wire         acc_clear,          // first step of a row
    input  wire         operand_from_vrf,   // 1: a=vs1, b=vs2 ; 0: streamed operands
    input  wire [2:0]   alu_op_sel,
    input  wire         vrf_we,
    input  wire [4:0]   vs1_addr,
    input  wire [4:0]   vs2_addr,
    input  wire [4:0]   vd_addr,
    input  wire [7:0]   explicit_lane_mask,
    input  wire [15:0]  bitmap_mask_in,
    input  wire [511:0] dense_cacheline_x,
    input  wire [255:0] gathered_x_vec_in,
    input  wire [127:0] bidx16_vec_in,
    input  wire [255:0] mat_val_vec_in,
    output wire         all_zero_skipped,   // step issues no vector work
    output wire         second_pass_needed,
    output reg  [255:0] vec_wb_out,
    output reg  [31:0]  reduced_row_sum,
    output reg  [31:0]  perf_useful_ops,
    output reg  [31:0]  perf_skipped_zeros,
    output reg  [31:0]  perf_coalesced_reqs,
    output reg  [31:0]  perf_saved_l1d_reqs,
    output reg  [31:0]  perf_issued_steps,
    output reg  [31:0]  perf_skipped_steps
);
    wire [255:0] vs1_rdata, vs2_rdata, vd_rdata;
    wire [4:0]   bmap_nnz_cnt, bmap_skip_cnt;
    wire [7:0]   bmap_lane_mask;
    wire [31:0]  bmap_src_idx;
    wire         bmap_all_zero;
    wire [255:0] compacted_x_vec;
    wire [3:0]   uncoal_reqs, coal_reqs, saved_reqs;

    wire [7:0]   effective_mask = use_bitmap_mode ? bmap_lane_mask : explicit_lane_mask;
    wire         step_skip      = use_bitmap_mode ? bmap_all_zero : (explicit_lane_mask == 8'h00);
    assign all_zero_skipped     = step_valid && step_skip;

    wire [255:0] val_operand = operand_from_vrf ? vs1_rdata : mat_val_vec_in;
    wire [255:0] x_operand   = operand_from_vrf ? vs2_rdata :
                               (use_bitmap_mode ? compacted_x_vec : gathered_x_vec_in);
    wire [255:0] acc_in      = acc_clear ? 256'd0 : vd_rdata;

    wire [255:0] alu_result_vec;
    wire [31:0]  red_tree_out;

    // Write: skipped steps write nothing, except acc_clear which must still
    // zero the accumulator. acc_clear writes every lane.
    wire         vrf_we_eff   = step_valid && vrf_we && (!step_skip || acc_clear);
    wire [7:0]   vrf_lane_msk = acc_clear ? 8'hFF : effective_mask;

    vrf_256b_block1 u_block1_vrf (
        .clk(clk), .rst_n(rst_n), .we(vrf_we_eff),
        .vs1_addr(vs1_addr), .vs2_addr(vs2_addr), .vd_addr(vd_addr),
        .lane_mask(vrf_lane_msk), .vd_wdata(alu_result_vec),
        .vs1_rdata(vs1_rdata), .vs2_rdata(vs2_rdata), .vd_rdata(vd_rdata)
    );
    bitmap_decoder_block2 u_block2_decoder (
        .bitmap_valid(step_valid && use_bitmap_mode), .pass_sel(bitmap_pass),
        .bitmap_mask(bitmap_mask_in),
        .all_zero_skip(bmap_all_zero), .second_pass_needed(second_pass_needed),
        .active_nnz_cnt(bmap_nnz_cnt), .skipped_zero_cnt(bmap_skip_cnt),
        .active_lane_mask(bmap_lane_mask), .compact_src_idx(bmap_src_idx)
    );
    zero_skip_compressor_block3 u_block3_compressor (
        .dense_cacheline_x(dense_cacheline_x), .active_lane_mask(bmap_lane_mask),
        .compact_src_idx(bmap_src_idx), .compacted_x_vec(compacted_x_vec)
    );
    gather_coalescer_block4 u_block4_coalescer (
        .gather_valid(step_valid && !use_bitmap_mode), .lane_mask(effective_mask),
        .bidx16_vec(bidx16_vec_in),
        .uncoalesced_reqs(uncoal_reqs), .coalesced_l1d_reqs(coal_reqs), .saved_l1d_reqs(saved_reqs)
    );
    vector_fma_alu_block5 u_block5_fma (
        .op_sel(alu_op_sel), .active_lane_mask(effective_mask),
        .vec_val_a(val_operand), .vec_x_b(x_operand),
        .vec_acc_in(acc_in), .vec_alu_out(alu_result_vec)
    );
    // Reduce ALL accumulator lanes (lanes never touched hold +0 after acc_clear)
    reduction_tree_block6 u_block6_reduction (
        .vec_in(alu_result_vec), .active_mask(8'hFF),
        .scalar_init(32'd0), .reduced_scalar(red_tree_out)
    );

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            vec_wb_out          <= 256'd0;
            reduced_row_sum     <= 32'd0;
            perf_useful_ops     <= 32'd0;
            perf_skipped_zeros  <= 32'd0;
            perf_coalesced_reqs <= 32'd0;
            perf_saved_l1d_reqs <= 32'd0;
            perf_issued_steps   <= 32'd0;
            perf_skipped_steps  <= 32'd0;
        end else if (step_valid) begin
            vec_wb_out          <= alu_result_vec;
            reduced_row_sum     <= red_tree_out;
            perf_useful_ops     <= perf_useful_ops + (use_bitmap_mode ? {27'd0, bmap_nnz_cnt}
                                                                      : {28'd0, uncoal_reqs});
            perf_skipped_zeros  <= perf_skipped_zeros + {27'd0, bmap_skip_cnt};
            perf_coalesced_reqs <= perf_coalesced_reqs + {28'd0, coal_reqs};
            perf_saved_l1d_reqs <= perf_saved_l1d_reqs + {28'd0, saved_reqs};
            perf_issued_steps   <= perf_issued_steps  + (step_skip ? 32'd0 : 32'd1);
            perf_skipped_steps  <= perf_skipped_steps + (step_skip ? 32'd1 : 32'd0);
        end
    end
endmodule
""",
    "tb_sparse_rvv_top.cpp": """// Self-checking Verilator testbench for sparse_rvv_top.
// Reference model: plain C++ float/double arithmetic on the same operands.
#include <cstdio>
#include <cstdint>
#include <cstring>
#include <cmath>
#include "Vsparse_rvv_top.h"
#include "verilated.h"
#include "verilated_vcd_c.h"

static Vsparse_rvv_top *dut;
static VerilatedVcdC   *tfp;
static int sim_time = 0, n_checks = 0, n_fail = 0;

static uint32_t f2u(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }
static float    u2f(uint32_t u) { float f; std::memcpy(&f, &u, 4); return f; }

static void tick() {
    dut->clk = 0; dut->eval(); tfp->dump(sim_time++);
    dut->clk = 1; dut->eval(); tfp->dump(sim_time++);
}
static void check_f(const char *what, float got, double ref) {
    double tol = 1e-5 * std::fabs(ref) + 1e-6;
    bool ok = std::fabs((double)got - ref) <= tol;
    n_checks++; if (!ok) n_fail++;
    std::printf("  [%s] %-34s got=%12.6f ref=%12.6f\\n", ok ? "PASS" : "FAIL", what, got, ref);
}
static void check_u(const char *what, uint64_t got, uint64_t ref) {
    bool ok = (got == ref);
    n_checks++; if (!ok) n_fail++;
    std::printf("  [%s] %-34s got=%12llu ref=%12llu\\n", ok ? "PASS" : "FAIL", what,
                (unsigned long long)got, (unsigned long long)ref);
}
static void idle_inputs() {
    dut->step_valid = 0; dut->use_bitmap_mode = 0; dut->bitmap_pass = 0; dut->acc_clear = 0;
    dut->operand_from_vrf = 0; dut->alu_op_sel = 1; dut->vrf_we = 0;
    dut->vs1_addr = 1; dut->vs2_addr = 2; dut->vd_addr = 8; dut->explicit_lane_mask = 0;
    dut->bitmap_mask_in = 0;
    for (int i = 0; i < 16; i++) dut->dense_cacheline_x[i] = 0;
    for (int i = 0; i < 8; i++)  { dut->gathered_x_vec_in[i] = 0; dut->mat_val_vec_in[i] = 0; }
    for (int i = 0; i < 4; i++)  dut->bidx16_vec_in[i] = 0;
}

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(true);
    dut = new Vsparse_rvv_top;
    tfp = new VerilatedVcdC;
    dut->trace(tfp, 99);
    tfp->open("sparse_rvv_top.vcd");

    idle_inputs();
    dut->rst_n = 0; tick(); tick(); dut->rst_n = 1; tick();

    // ---------------- Test A: bitmap row, skip step, 2-pass strip ----------------
    std::printf("[Test A] Bitmap mode: row of 5 steps (incl. all-zero skip and a 16-nnz two-pass strip)\\n");
    struct Step { uint16_t mask; int pass; };
    Step steps[5] = { {0x0015,0}, {0x0000,0}, {0x0303,0}, {0xFFFF,0}, {0xFFFF,1} };
    double ref_sum = 0.0;
    uint64_t ref_useful = 0, ref_skipped = 0, ref_issued = 0, ref_skipsteps = 0;
    for (int t = 0; t < 5; t++) {
        float x[16];
        for (int j = 0; j < 16; j++) { x[j] = 0.25f * (j + 1) + 0.5f * t; dut->dense_cacheline_x[j] = f2u(x[j]); }
        float lane_val[8] = {0};
        int rank = 0, base = steps[t].pass ? 8 : 0, nz = 0, active = 0;
        for (int j = 0; j < 16; j++) if ((steps[t].mask >> j) & 1) {
            nz++;
            if (rank >= base && rank < base + 8) {
                lane_val[rank - base] = 0.5f * (rank + 1) - 0.125f * t;
                ref_sum += (double)lane_val[rank - base] * (double)x[j];
                active++;
            }
            rank++;
        }
        for (int l = 0; l < 8; l++) dut->mat_val_vec_in[l] = f2u(lane_val[l]);
        dut->step_valid = 1; dut->use_bitmap_mode = 1; dut->bitmap_pass = steps[t].pass;
        dut->acc_clear = (t == 0); dut->operand_from_vrf = 0; dut->alu_op_sel = 1; dut->vrf_we = 1;
        dut->vd_addr = 8; dut->bitmap_mask_in = steps[t].mask;
        tick();
        char name[64]; std::snprintf(name, sizeof name, "step %d mask=0x%04x pass=%d row_sum", t, steps[t].mask, steps[t].pass);
        check_f(name, u2f(dut->reduced_row_sum), ref_sum);
        ref_useful += active;
        if (!steps[t].pass) ref_skipped += 16 - nz;
        if (active == 0) ref_skipsteps++; else ref_issued++;
        if (t == 3) check_u("second_pass_needed on 16-nnz strip", dut->second_pass_needed, 1);
        if (t == 1) check_u("all_zero_skipped on empty strip", dut->all_zero_skipped, 1);
    }
    check_u("perf_useful_ops", dut->perf_useful_ops, ref_useful);
    check_u("perf_skipped_zeros", dut->perf_skipped_zeros, ref_skipped);
    check_u("perf_issued_steps", dut->perf_issued_steps, ref_issued);
    check_u("perf_skipped_steps", dut->perf_skipped_steps, ref_skipsteps);
    check_u("perf_coalesced_reqs (no gather in bitmap)", dut->perf_coalesced_reqs, 0);
    std::printf("  vector utilisation = %.1f%% (%llu useful / (8 x %llu issued steps))\\n",
                100.0 * ref_useful / (8.0 * ref_issued), (unsigned long long)ref_useful, (unsigned long long)ref_issued);

    // ---------------- Test B: explicit gather mode + coalescer ----------------
    std::printf("[Test B] Explicit gather mode: 2 accumulating steps, coalescer counts\\n");
    idle_inputs();
    double ref_b = 0.0;
    uint64_t useful_before = dut->perf_useful_ops;
    uint64_t coal_ref = 0, saved_ref = 0;
    for (int t = 0; t < 2; t++) {
        for (int l = 0; l < 8; l++) {
            float v = (float)(l + 1) * (t ? -0.75f : 1.5f);
            float x = 0.5f * (l + 1) + t;
            dut->mat_val_vec_in[l] = f2u(v); dut->gathered_x_vec_in[l] = f2u(x);
            ref_b += (double)v * (double)x;
        }
        // t=0: all offsets in one 64B line (1 request); t=1: one line per lane (8 requests)
        uint16_t off[8];
        for (int l = 0; l < 8; l++) off[l] = t ? (uint16_t)(l * 64) : (uint16_t)(l * 4);
        for (int w = 0; w < 4; w++) dut->bidx16_vec_in[w] = ((uint32_t)off[2*w+1] << 16) | off[2*w];
        coal_ref += t ? 8 : 1; saved_ref += t ? 0 : 7;
        dut->step_valid = 1; dut->use_bitmap_mode = 0; dut->explicit_lane_mask = 0xFF;
        dut->acc_clear = (t == 0); dut->alu_op_sel = 1; dut->vrf_we = 1; dut->vd_addr = 9;
        tick();
    }
    check_f("explicit row_sum (2 steps)", u2f(dut->reduced_row_sum), ref_b);
    check_u("explicit useful ops", dut->perf_useful_ops - useful_before, 16);
    check_u("perf_coalesced_reqs", dut->perf_coalesced_reqs, coal_ref);
    check_u("perf_saved_l1d_reqs", dut->perf_saved_l1d_reqs, saved_ref);

    // ---------------- Test C: acc_clear really clears stale lanes ----------------
    std::printf("[Test C] acc_clear: previous row's lanes must not leak into a new narrow row\\n");
    idle_inputs();
    for (int l = 0; l < 8; l++) { dut->mat_val_vec_in[l] = f2u(1.0f); dut->gathered_x_vec_in[l] = f2u(2.0f); }
    dut->step_valid = 1; dut->explicit_lane_mask = 0xFF; dut->acc_clear = 1; dut->alu_op_sel = 1; dut->vrf_we = 1; dut->vd_addr = 10;
    tick();                                              // wide row: sum = 16
    dut->explicit_lane_mask = 0x03;
    tick();                                              // no clear: lanes 0,1 accumulate -> 8 lanes still counted
    dut->acc_clear = 1; dut->explicit_lane_mask = 0x03;  // NEW row with only 2 lanes
    tick();
    check_f("new narrow row sum (expect 4.0)", u2f(dut->reduced_row_sum), 4.0);

    // ---------------- Test D: VRF operand path ----------------
    std::printf("[Test D] VRF operand path (vs1 from VRF, vs2 untouched = 0)\\n");
    idle_inputs();
    for (int l = 0; l < 8; l++) { dut->mat_val_vec_in[l] = f2u(3.0f); dut->gathered_x_vec_in[l] = f2u((float)(l + 1)); }
    dut->step_valid = 1; dut->explicit_lane_mask = 0xFF; dut->acc_clear = 1; dut->alu_op_sel = 0; dut->vrf_we = 1; dut->vd_addr = 1;
    tick();                                              // v1 = 3 * (l+1)
    dut->operand_from_vrf = 1; dut->alu_op_sel = 2; dut->vs1_addr = 1; dut->vs2_addr = 2; dut->vd_addr = 3;
    tick();                                              // v3 = v1 + v2(=0)
    bool ok = true;
    for (int l = 0; l < 8; l++) if (u2f(dut->vec_wb_out[l]) != 3.0f * (l + 1)) ok = false;
    n_checks++; if (!ok) n_fail++;
    std::printf("  [%s] v3 == v1 + v2 for all 8 lanes\\n", ok ? "PASS" : "FAIL");

    std::printf("RTL SELF-CHECK: %s (%d/%d checks passed)\\n", n_fail ? "FAIL" : "PASS", n_checks - n_fail, n_checks);
    tfp->close();
    delete dut;
    return n_fail ? 1 : 0;
}
""",
    "Makefile": """VERILATOR = verilator
YOSYS     = yosys
SV_SRCS   = 01_vrf_256b_block1.sv 02_bitmap_decoder_block2.sv 03_zero_skip_compressor_block3.sv \\
            04_gather_coalescer_block4.sv 05a_fp32_mul.sv 05b_fp32_add.sv 05_vector_fma_alu_block5.sv \\
            06_reduction_tree_block6.sv 07_sparse_rvv_top.sv

all: sim synth

sim:
	$(VERILATOR) -Wall -Wno-fatal --cc --exe --build --trace --top-module sparse_rvv_top $(SV_SRCS) tb_sparse_rvv_top.cpp -o Vsparse_rvv_top
	./obj_dir/Vsparse_rvv_top

synth:
	$(YOSYS) -p "read_verilog -sv $(SV_SRCS); hierarchy -top sparse_rvv_top; proc; flatten; opt; memory; techmap; opt; stat"

clean:
	rm -rf obj_dir sparse_rvv_top.vcd
""",
    "README.md": """# Sparse-Aware RISC-V Vector Architecture (SystemVerilog RTL)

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
"""
}

# ==============================================================================
# EMBEDDED WORKLOAD 2 (SpMM: Y = A * B, K=4) TEMPLATES (Deliverable 3)
# ==============================================================================
SPMM_SCALAR_C = """#include <stdio.h>
#include <stdint.h>
static inline void m5_reset_stats(uint64_t d, uint64_t p) {{ register uint64_t a0 asm("a0")=d, a1 asm("a1")=p; asm volatile(".long 0x8000007b"::"r"(a0),"r"(a1):"memory"); }}
static inline void m5_dump_stats(uint64_t d, uint64_t p)  {{ register uint64_t a0 asm("a0")=d, a1 asm("a1")=p; asm volatile(".long 0x8200007b"::"r"(a0),"r"(a1):"memory"); }}
static inline uint64_t read_instret(void) {{ uint64_t v; asm volatile("rdinstret %0":"=r"(v)::"memory"); return v; }}
#include "{header_rel}"
static float B_mat[4][N], Y_mat[4][N];
__attribute__((noinline))
void spmm_scalar_kernel(const float *val, const int *col_idx, const int *row_ptr) {{
    for (int i = 0; i < N; i++) {{
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        for (int j = row_ptr[i]; j < row_ptr[i + 1]; j++) {{
            float v = val[j]; int c = col_idx[j];
            s0 += v * B_mat[0][c]; s1 += v * B_mat[1][c]; s2 += v * B_mat[2][c]; s3 += v * B_mat[3][c];
        }}
        Y_mat[0][i] = s0; Y_mat[1][i] = s1; Y_mat[2][i] = s2; Y_mat[3][i] = s3;
    }}
}}
int main() {{
    for (int k = 0; k < 4; k++) for (int i = 0; i < N; i++) B_mat[k][i] = x[i] * (0.5f * (k + 1));
#ifdef USE_GEM5
    m5_reset_stats(0, 0); spmm_scalar_kernel(val, col_idx, row_ptr); m5_dump_stats(0, 0);
#else
    spmm_scalar_kernel(val, col_idx, row_ptr);
    uint64_t s = read_instret(); spmm_scalar_kernel(val, col_idx, row_ptr); uint64_t e = read_instret();
    printf("KERNEL_INSTRET = %lu\\n", (unsigned long)(e - s));
#endif
    printf("DONE %.4f\\n", Y_mat[0][0] + Y_mat[3][N-1]); return 0;
}}
"""

SPMM_BASE_RVV_C = """#include <stdio.h>
#include <stdint.h>
#include <riscv_vector.h>
static inline void m5_reset_stats(uint64_t d, uint64_t p) {{ register uint64_t a0 asm("a0")=d, a1 asm("a1")=p; asm volatile(".long 0x8000007b"::"r"(a0),"r"(a1):"memory"); }}
static inline void m5_dump_stats(uint64_t d, uint64_t p)  {{ register uint64_t a0 asm("a0")=d, a1 asm("a1")=p; asm volatile(".long 0x8200007b"::"r"(a0),"r"(a1):"memory"); }}
static inline uint64_t read_instret(void) {{ uint64_t v; asm volatile("rdinstret %0":"=r"(v)::"memory"); return v; }}
#include "{header_rel}"
static float B_mat[4][N], Y_mat[4][N];
__attribute__((noinline))
void spmm_base_rvv_kernel(const float *val, const int *col_idx, const int *row_ptr) {{
    vfloat32m1_t v_zero = __riscv_vfmv_v_f_f32m1(0.0f, __riscv_vsetvlmax_e32m1());
    for (int i = 0; i < N; i++) {{
        for (int k = 0; k < 4; k++) {{
            int start = row_ptr[i], end = row_ptr[i + 1]; float sum = 0.0f;
            while (start < end) {{
                size_t vl = __riscv_vsetvl_e32m1(end - start);
                vfloat32m1_t v_val = __riscv_vle32_v_f32m1(&val[start], vl);
                vint32m1_t v_col = __riscv_vle32_v_i32m1(&col_idx[start], vl);
                vuint32m1_t v_bidx = __riscv_vsll_vx_u32m1(__riscv_vreinterpret_v_i32m1_u32m1(v_col), 2, vl);
                vfloat32m1_t v_b = __riscv_vluxei32_v_f32m1(B_mat[k], v_bidx, vl);
                vfloat32m1_t v_p = __riscv_vfmul_vv_f32m1(v_val, v_b, vl);
                vfloat32m1_t v_s = __riscv_vfredusum_vs_f32m1_f32m1(v_p, v_zero, vl);
                sum += __riscv_vfmv_f_s_f32m1_f32(v_s); start += vl;
            }}
            Y_mat[k][i] = sum;
        }}
    }}
}}
int main() {{
    for (int k = 0; k < 4; k++) for (int i = 0; i < N; i++) B_mat[k][i] = x[i] * (0.5f * (k + 1));
#ifdef USE_GEM5
    m5_reset_stats(0, 0); spmm_base_rvv_kernel(val, col_idx, row_ptr); m5_dump_stats(0, 0);
#else
    spmm_base_rvv_kernel(val, col_idx, row_ptr);
    uint64_t s = read_instret(); spmm_base_rvv_kernel(val, col_idx, row_ptr); uint64_t e = read_instret();
    printf("KERNEL_INSTRET = %lu\\n", (unsigned long)(e - s));
#endif
    printf("DONE %.4f\\n", Y_mat[0][0] + Y_mat[3][N-1]); return 0;
}}
"""

SPMM_PROPOSED_C = """#include <stdio.h>
#include <stdint.h>
#include <riscv_vector.h>
static inline void m5_reset_stats(uint64_t d, uint64_t p) {{ register uint64_t a0 asm("a0")=d, a1 asm("a1")=p; asm volatile(".long 0x8000007b"::"r"(a0),"r"(a1):"memory"); }}
static inline void m5_dump_stats(uint64_t d, uint64_t p)  {{ register uint64_t a0 asm("a0")=d, a1 asm("a1")=p; asm volatile(".long 0x8200007b"::"r"(a0),"r"(a1):"memory"); }}
static inline uint64_t read_instret(void) {{ uint64_t v; asm volatile("rdinstret %0":"=r"(v)::"memory"); return v; }}
#include "{header_rel}"
static float B_mat[4][N], Y_mat[4][N + 32];
__attribute__((noinline))
void spmm_proposed_kernel(const float * restrict s_val, const int * restrict s_col,
                          const int * restrict s_ptr, const int * restrict s_len) {{
    size_t vl = __riscv_vsetvl_e32m2(SELL_C);
    for (int s = 0; s < NUM_SLICES; s++) {{
        int k_steps = s_len[s];
        const float *vp = &s_val[s_ptr[s]]; const int *cp = &s_col[s_ptr[s]];
        vfloat32m2_t acc0 = __riscv_vfmv_v_f_f32m2(0.0f, vl), acc1 = __riscv_vfmv_v_f_f32m2(0.0f, vl);
        vfloat32m2_t acc2 = __riscv_vfmv_v_f_f32m2(0.0f, vl), acc3 = __riscv_vfmv_v_f_f32m2(0.0f, vl);
        for (int j = 0; j < k_steps; j++) {{
            vfloat32m2_t v_val = __riscv_vle32_v_f32m2(vp, vl);
            vint32m2_t v_col   = __riscv_vle32_v_i32m2(cp, vl);
            vuint32m2_t v_bidx = __riscv_vsll_vx_u32m2(__riscv_vreinterpret_v_i32m2_u32m2(v_col), 2, vl);
            acc0 = __riscv_vfmacc_vv_f32m2(acc0, v_val, __riscv_vluxei32_v_f32m2(B_mat[0], v_bidx, vl), vl);
            acc1 = __riscv_vfmacc_vv_f32m2(acc1, v_val, __riscv_vluxei32_v_f32m2(B_mat[1], v_bidx, vl), vl);
            acc2 = __riscv_vfmacc_vv_f32m2(acc2, v_val, __riscv_vluxei32_v_f32m2(B_mat[2], v_bidx, vl), vl);
            acc3 = __riscv_vfmacc_vv_f32m2(acc3, v_val, __riscv_vluxei32_v_f32m2(B_mat[3], v_bidx, vl), vl);
            vp += SELL_C; cp += SELL_C;
        }}
        __riscv_vse32_v_f32m2(&Y_mat[0][s * SELL_C], acc0, vl);
        __riscv_vse32_v_f32m2(&Y_mat[1][s * SELL_C], acc1, vl);
        __riscv_vse32_v_f32m2(&Y_mat[2][s * SELL_C], acc2, vl);
        __riscv_vse32_v_f32m2(&Y_mat[3][s * SELL_C], acc3, vl);
    }}
}}
int main() {{
    for (int k = 0; k < 4; k++) for (int i = 0; i < N; i++) B_mat[k][i] = x[i] * (0.5f * (k + 1));
#ifdef USE_GEM5
    m5_reset_stats(0, 0); spmm_proposed_kernel(sell_val, sell_col, slice_ptr, slice_len); m5_dump_stats(0, 0);
#else
    spmm_proposed_kernel(sell_val, sell_col, slice_ptr, slice_len);
    uint64_t s = read_instret(); spmm_proposed_kernel(sell_val, sell_col, slice_ptr, slice_len); uint64_t e = read_instret();
    printf("KERNEL_INSTRET = %lu\\n", (unsigned long)(e - s));
#endif
    printf("DONE %.4f\\n", Y_mat[0][0] + Y_mat[3][N-1]); return 0;
}}
"""


def run_spmm_job(job):
    tag, variant, s, src_file, march = job
    gem5_bin = Path.home() / "gem5" / "build" / "RISCV" / "gem5.opt"
    gem5_cfg = ROOT / "gem5" / "configs" / "spmv_gem5.py"

    spk_exe = SPMM_BUILD / f"spmm_{variant}_{s}_spk"
    g5_exe  = SPMM_BUILD / f"spmm_{variant}_{s}_g5"
    subprocess.run(["riscv64-unknown-elf-gcc", "-O3", "-static", f"-march={march}", "-mabi=lp64d",
                    str(src_file), "-o", str(spk_exe)], check=True)
    subprocess.run(["riscv64-unknown-elf-gcc", "-O3", "-static", f"-march={march}", "-mabi=lp64d",
                    "-DUSE_GEM5", str(src_file), "-o", str(g5_exe)], check=True)

    isa = "rv64gc_zicntr" if "scalar" in variant else "rv64gcv_zicntr_zvl256b"
    p_spk = subprocess.run(["spike", f"--isa={isa}", "pk", str(spk_exe)], capture_output=True, text=True, check=True)
    spk_insts = int(re.search(r"KERNEL_INSTRET = (\d+)", p_spk.stdout).group(1))

    out_dir = RESULTS_DIR / "spmm_gem5" / f"{variant}_{s}"
    out_dir.mkdir(parents=True, exist_ok=True)
    subprocess.run([str(gem5_bin), "-d", str(out_dir), str(gem5_cfg), "--binary", str(g5_exe)],
                   stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, check=True)

    fb = (out_dir / "stats.txt").read_text().split("End Simulation Statistics")[0]
    cyc  = int(re.search(r"board\.processor\.cores\.core\.numCycles\s+(\d+)", fb).group(1))
    miss = int(re.search(r"l1d-cache-0\.overallMisses::total\s+(\d+)", fb).group(1))
    hits = int(re.search(r"l1d-cache-0\.overallHits::total\s+(\d+)", fb).group(1))
    return {
        "workload": "SpMM_K4",
        "variant": variant,
        "sparsity": s,
        "spike_insts": spk_insts,
        "gem5_cycles": cyc,
        "l1d_misses": miss,
        "l1d_miss_rate_pct": round(miss / (hits + miss) * 100.0, 2) if (hits + miss) > 0 else 0.0,
    }


def ensure_workload2_spmm():
    spmm_csv = RESULTS_DIR / "workload2_spmm_summary.csv"
    if spmm_csv.exists():
        return
    print("\n=== Running Workload 2 (SpMM: Y = A * B, K=4) Across Sparsities & Goodwin_017 ===")
    sparsities = ["s00", "s25", "s50", "s75", "s90", "s95"]
    jobs = []
    for s in sparsities:
        csr_rel  = os.path.relpath(ROOT / "matrices" / "headers" / f"spmv_{s}.h", SPMM_SRC)
        sell_rel = os.path.relpath(ENDSEM / "matrices" / "sell_headers" / f"spmv_sell_c16_m2_s64_{s}.h", SPMM_SRC)
        for v_name, tmpl, h_rel, march in [
            ("scalar",       SPMM_SCALAR_C,   csr_rel,  "rv64gc_zicntr"),
            ("baseline_rvv", SPMM_BASE_RVV_C, csr_rel,  "rv64gcv_zicntr"),
            ("proposed_rvv", SPMM_PROPOSED_C, sell_rel, "rv64gcv_zicntr"),
        ]:
            f_c = SPMM_SRC / f"spmm_{v_name}_{s}.c"
            f_c.write_text(tmpl.format(header_rel=h_rel))
            jobs.append(("synth256", v_name, s, f_c, march))

    gw_csr_rel  = os.path.relpath(ENDSEM / "matrices" / "goodwin_headers" / "goodwin_csr.h", SPMM_SRC)
    gw_sell_rel = os.path.relpath(ENDSEM / "matrices" / "goodwin_headers" / "goodwin_sell_c16_s256.h", SPMM_SRC)
    for v_name, tmpl, h_rel, march in [
        ("scalar",       SPMM_SCALAR_C,   gw_csr_rel,  "rv64gc_zicntr"),
        ("baseline_rvv", SPMM_BASE_RVV_C, gw_csr_rel,  "rv64gcv_zicntr"),
        ("proposed_rvv", SPMM_PROPOSED_C, gw_sell_rel, "rv64gcv_zicntr"),
    ]:
        f_gw = SPMM_SRC / f"spmm_{v_name}_goodwin.c"
        f_gw.write_text(tmpl.format(header_rel=h_rel))
        jobs.append(("Goodwin_017", v_name, "s99.1", f_gw, march))

    rows = []
    with ProcessPoolExecutor(max_workers=8) as pool:
        for fut in as_completed([pool.submit(run_spmm_job, j) for j in jobs]):
            rows.append(fut.result())

    sp_order = {s: idx for idx, s in enumerate(sparsities + ["s99.1"])}
    v_order  = {"scalar": 0, "baseline_rvv": 1, "proposed_rvv": 2}
    rows.sort(key=lambda r: (sp_order[r["sparsity"]], v_order[r["variant"]]))

    for s in sparsities + ["s99.1"]:
        s_rows = {r["variant"]: r for r in rows if r["sparsity"] == s}
        c_sc, c_base = s_rows["scalar"]["gem5_cycles"], s_rows["baseline_rvv"]["gem5_cycles"]
        for r in s_rows.values():
            r["speedup_vs_scalar"]   = round(c_sc / r["gem5_cycles"], 3)
            r["speedup_vs_base_rvv"] = round(c_base / r["gem5_cycles"], 3)

    with open(spmm_csv, "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=rows[0].keys())
        w.writeheader()
        w.writerows(rows)


def run_rtl_verification_and_synthesis():
    print("=== [1/4] Writing, Verifying & Synthesizing 6-Stage RTL in endsem/rtl_submission/ ===")
    # RTL_FILES is the source of truth: always rewrite, so fixes are never masked by stale files.
    for stale in RTL_SUB.glob("*.sv"):
        if stale.name not in RTL_FILES:
            stale.unlink()
    for fname, content in RTL_FILES.items():
        (RTL_SUB / fname).write_text(content)

    sv_files = sorted(RTL_SUB.glob("*.sv"))
    sv_paths = [str(f) for f in sv_files]
    tb_path = RTL_SUB / "tb_sparse_rvv_top.cpp"

    subprocess.run([
        "verilator", "-Wall", "-Wno-fatal", "--cc", "--exe", "--build", "--trace",
        "--top-module", "sparse_rvv_top",
        *sv_paths, str(tb_path),
        "-Mdir", str(RTL_SUB / "obj_dir"), "-o", "Vsparse_rvv_top"
    ], stdout=subprocess.DEVNULL, check=True)

    proc_sim = subprocess.run(
        [str(RTL_SUB / "obj_dir" / "Vsparse_rvv_top")],
        cwd=str(RTL_SUB), capture_output=True, text=True
    )
    if proc_sim.returncode != 0:
        print(proc_sim.stdout)
        raise SystemExit("RTL self-check FAILED - fix the RTL before building deliverables.")

    sim_rows = [{"log_line": line} for line in proc_sim.stdout.strip().splitlines()]
    for r in sim_rows:
        print("  " + r["log_line"])

    with open(RESULTS_DIR / "rtl_verilator_sim.csv", "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=["log_line"])
        w.writeheader()
        w.writerows(sim_rows)

    synth_rows = []
    baseline_modules = {"vrf_256b_block1", "vector_fma_alu_block5", "reduction_tree_block6"}
    sparse_modules   = {"bitmap_decoder_block2", "zero_skip_compressor_block3", "gather_coalescer_block4"}
    shared_fp_units  = {"fp32_mul", "fp32_add"}   # already inside Blocks 5/6 -> listed, not double counted

    for sv_f in sv_files:
        mod_name = re.search(r"module\s+(\w+)", sv_f.read_text()).group(1)
        ys_cmd = f"read_verilog -sv {' '.join(sv_paths)}; hierarchy -top {mod_name}; proc; flatten; opt; memory; techmap; opt; stat"
        p = subprocess.run(["yosys", "-p", ys_cmd], capture_output=True, text=True, check=True)
        cells = int(re.findall(r"Number of cells:\s+(\d+)", p.stdout)[-1])
        wires = int(re.findall(r"Number of wire bits:\s+(\d+)", p.stdout)[-1])
        role = ("Baseline_RVV" if mod_name in baseline_modules else
                "Sparse_Addition" if mod_name in sparse_modules else
                "Shared_FP_Unit" if mod_name in shared_fp_units else "Top_Level")
        synth_rows.append({
            "file": sv_f.name,
            "module": mod_name,
            "role": role,
            "yosys_cells": cells,
            "yosys_wire_bits": wires,
        })

    base_cells   = sum(r["yosys_cells"] for r in synth_rows if r["role"] == "Baseline_RVV")
    sparse_cells = sum(r["yosys_cells"] for r in synth_rows if r["role"] == "Sparse_Addition")
    top_cells    = next(r["yosys_cells"] for r in synth_rows if r["role"] == "Top_Level")

    for r in synth_rows:
        r["pct_of_baseline_rvv"] = round(r["yosys_cells"] / base_cells * 100.0, 2) if base_cells else 0.0

    with open(RESULTS_DIR / "rtl_yosys_synthesis.csv", "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=synth_rows[0].keys())
        w.writeheader()
        w.writerows(synth_rows)

    datapath_ovh_pct = sparse_cells / base_cells * 100.0
    top_ovh_pct      = (top_cells - base_cells) / base_cells * 100.0
    print(f"  [Yosys Dynamic Summary] Baseline RVV (Blocks 1+5+6) = {base_cells:,} cells | "
          f"Sparse Blocks (Blocks 2+3+4) = {sparse_cells:,} cells (+{datapath_ovh_pct:.2f}% overhead)")

    zip_path = ENDSEM / "Sparse_Aware_RVV_RTL.zip"
    with zipfile.ZipFile(zip_path, "w", zipfile.ZIP_DEFLATED) as zf:
        for f in sorted(RTL_SUB.iterdir()):
            if f.is_file() and (f.suffix in {".sv", ".cpp", ".md", ".vcd"} or f.name == "Makefile"):
                zf.write(f, arcname=f"Sparse_Aware_RVV_RTL/{f.name}")
    print(f"  -> Updated {zip_path.name} ({zip_path.stat().st_size:,} bytes)")
    return datapath_ovh_pct, top_ovh_pct


def compute_dynamic_matrix_stats():
    gw_csr_h = ENDSEM / "matrices" / "goodwin_headers" / "goodwin_csr.h"
    txt = gw_csr_h.read_text()
    n_gw = int(re.search(r"#define\s+N\s+(\d+)", txt).group(1))
    nnz_gw = int(re.search(r"#define\s+NNZ\s+(\d+)", txt).group(1))
    row_ptr_m = re.search(r"row_ptr\[[^\]]+\]\s*=\s*\{([^}]+)\}", txt, re.S)
    row_ptr = [int(x.strip()) for x in row_ptr_m.group(1).split(",") if x.strip()]

    csr_m1_slots = sum(((row_ptr[i+1] - row_ptr[i] + 7) // 8) * 8 for i in range(n_gw))
    csr_m4_slots = sum(((row_ptr[i+1] - row_ptr[i] + 31) // 32) * 32 for i in range(n_gw))

    sell_c8_h  = (ENDSEM / "matrices" / "goodwin_headers" / "goodwin_sell_c8_s256.h").read_text()
    sell_c16_h = (ENDSEM / "matrices" / "goodwin_headers" / "goodwin_sell_c16_s256.h").read_text()
    sell_c32_h = (ENDSEM / "matrices" / "goodwin_headers" / "goodwin_sell_c32_s256.h").read_text()

    return {
        "N": n_gw,
        "NNZ": nnz_gw,
        "dense_ops": n_gw * n_gw,
        "csr_m1_slots": csr_m1_slots,
        "csr_m4_slots": csr_m4_slots,
        "sell_c8_slots": int(re.search(r"#define\s+SELL_TOTAL\s+(\d+)", sell_c8_h).group(1)),
        "sell_c16_slots": int(re.search(r"#define\s+SELL_TOTAL\s+(\d+)", sell_c16_h).group(1)),
        "sell_c32_slots": int(re.search(r"#define\s+SELL_TOTAL\s+(\d+)", sell_c32_h).group(1)),
    }


def read_gem5_stats_dir(stats_path: Path):
    fb = stats_path.read_text().split("End Simulation Statistics")[0]
    def get_int(pat):
        m = re.search(pat, fb)
        return int(m.group(1)) if m else 0
    return {
        "cycles": get_int(r"board\.processor\.cores\.core\.numCycles\s+(\d+)"),
        "insts":  get_int(r"simInsts\s+(\d+)"),
        "hits":   get_int(r"l1d-cache-0\.overallHits::total\s+(\d+)"),
        "misses": get_int(r"l1d-cache-0\.overallMisses::total\s+(\d+)"),
    }


def generate_all_tables_and_plots(datapath_ovh_pct, top_ovh_pct):
    ensure_workload2_spmm()
    print("\n=== [2/4] Loading Experimental Results Dynamically from endsem/results/ ===")
    fast_rows = list(csv.DictReader(open(RESULTS_DIR / "fast_gem5_summary.csv")))
    res_rows  = list(csv.DictReader(open(RESULTS_DIR / "research_opts" / "research_opts_goodwin.csv")))
    opt7_rows = list(csv.DictReader(open(RESULTS_DIR / "research_opts" / "opt7_symperm_goodwin.csv")))
    spk_gw    = list(csv.DictReader(open(RESULTS_DIR / "goodwin" / "goodwin_spike_summary.csv")))
    spmm_rows = list(csv.DictReader(open(RESULTS_DIR / "workload2_spmm_summary.csv")))

    gw_meta = compute_dynamic_matrix_stats()
    N_gw, NNZ_gw, dense_ops = gw_meta["N"], gw_meta["NNZ"], gw_meta["dense_ops"]

    gw_fast = {r["variant"]: r for r in fast_rows if r["dataset"] == "Goodwin_017"}
    gw_res  = {r["variant"]: r for r in res_rows}
    gw_opt7 = {r["variant"]: r for r in opt7_rows}

    for v_name, r in list(gw_res.items()) + list(gw_opt7.items()):
        st_file = RESULTS_DIR / "research_opts" / f"gem5_{v_name}" / "stats.txt"
        if st_file.exists():
            st = read_gem5_stats_dir(st_file)
            r["l1d_hits"]   = st["hits"]
            r["gem5_insts"] = st["insts"]

    sc_cycles_gw  = int(gw_fast["midsem_scalar"]["gem5_cycles"])
    mid_cycles_gw = int(gw_fast["midsem_rvv_m1"]["gem5_cycles"])

    sec9_sources = [
        ("Scalar Baseline (CSR)",          gw_fast["midsem_scalar"],               NNZ_gw,                    "0.00% (Scalar)"),
        ("Midsem RVV Baseline (CSR m1)",   gw_fast["midsem_rvv_m1"],               gw_meta["csr_m1_slots"],   "Baseline (100%)"),
        ("Opt 1: Deferred CSR (m4)",       gw_fast["opt1_csr_m4"],                 gw_meta["csr_m4_slots"],   "+0.00% (SW)"),
        ("Opt 2: SELL-C8 (sigma=256)",     gw_fast["opt2_sell_c8_s256"],           gw_meta["sell_c8_slots"],  "+0.00% (SW)"),
        ("Opt 2: SELL-C32 (sigma=256)",    gw_fast["opt2_sell_c32_s256"],          gw_meta["sell_c32_slots"], "+0.00% (SW)"),
        ("Opt 3: Block-Bitmap16 (SW)",     gw_fast["opt3_blk_bitmap_16"],          NNZ_gw,                    "+0.00% (SW)"),
        ("Opt 4: CSR-Stream (m4)",         gw_fast["opt4_csr_stream_m4"],          gw_meta["csr_m4_slots"],   "+0.00% (SW)"),
        ("Opt 5: DASP-16 C8 (vluxei16)",   gw_res["opt5_dasp16_c8_m1"],            gw_meta["sell_c8_slots"],  f"+{datapath_ovh_pct:.2f}% (B4 Coalescer)"),
        ("Opt 6: DASP-16 C8 ScatterFree",  gw_res["opt6_dasp16_scatterfree_c8"],   gw_meta["sell_c8_slots"],  f"+{datapath_ovh_pct:.2f}% (Full RTL)"),
        ("Opt 6: DASP-16 C16 LowMiss",     gw_res["opt6_dasp16_scatterfree_c16"],  gw_meta["sell_c16_slots"], f"+{datapath_ovh_pct:.2f}% (Full RTL)"),
        ("Opt 7: Single-Accum DASP16 C32", gw_opt7["opt7_symperm_scatterfree_c32"],gw_meta["sell_c32_slots"], f"+{datapath_ovh_pct:.2f}% (Full RTL)"),
    ]

    sec9_rows = []
    for label, r_dict, issued_ops, area_str in sec9_sources:
        cyc  = int(r_dict["gem5_cycles"])
        ins  = int(r_dict.get("gem5_insts") or r_dict.get("spike_insts"))
        hits = int(r_dict.get("l1d_hits", 0))
        miss = int(r_dict["l1d_misses"])
        miss_rate = float(r_dict["l1d_miss_rate_pct"])

        sec9_rows.append({
            "Design": label,
            "Cycles": cyc,
            "Insts": ins,
            "CPI": f"{cyc / ins:.3f}",
            "Time_us_1GHz": f"{cyc / 1000.0:.2f}",
            "Speedup_vs_Scalar": f"{sc_cycles_gw / cyc:.2f}x",
            "Speedup_vs_MidsemRVV": f"{mid_cycles_gw / cyc:.2f}x",
            "GFLOP_s": f"{(2.0 * NNZ_gw) / cyc:.3f}",
            "Vector_Util_pct": f"{(NNZ_gw / issued_ops) * 100.0:.1f}%",
            "L1D_Hits": hits,
            "L1D_Misses": miss,
            "L1D_Miss_Rate_pct": f"{miss_rate:.2f}%",
            "Mem_Traffic_KB": f"{(miss * 64) / 1024.0:.1f}",
            "Mem_BW_GBs": f"{(miss * 64) / cyc:.2f}",
            "Useful_Ops": NNZ_gw,
            "Skipped_Zero_Ops": dense_ops - issued_ops,
            "Wasted_Padded_Ops": issued_ops - NNZ_gw,
            "HW_Area_Overhead": area_str,
        })

    sec9_csv = RESULTS_DIR / "section9_master_metrics.csv"
    with open(sec9_csv, "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=sec9_rows[0].keys())
        w.writeheader()
        w.writerows(sec9_rows)

    print(f"=== [3/4] Generated Dynamic Master Metrics Table: {sec9_csv} ===")
    print(f"\n{'Design':31s} | {'Cycles':>7s} | {'vs Scal':>7s} | {'vs MidRVV':>9s} | {'VecUtil':>7s} | {'L1Miss':>6s} | {'WastedOps':>9s} | {'HW Overhead'}")
    print("-" * 112)
    for r in sec9_rows:
        print(f"{r['Design']:31s} | {r['Cycles']:7,d} | {r['Speedup_vs_Scalar']:>7s} | {r['Speedup_vs_MidsemRVV']:>9s} | "
              f"{r['Vector_Util_pct']:>7s} | {r['L1D_Misses']:6,d} | {r['Wasted_Padded_Ops']:9,d} | {r['HW_Area_Overhead']}")

    print(f"\n=== [4/4] Generating 5 High-Resolution Plots in {PLOTS_DIR} (Zero Hardcoded Values) ===")
    s_tags = ["s00", "s25", "s50", "s75", "s90", "s95"]
    sparsity_x = [0, 25, 50, 75, 90, 95]

    def get_synth_series(var_name, col):
        return [float(next(r[col] for r in fast_rows if r["dataset"] == "synth256" and r["variant"] == var_name and r["sparsity"] == s))
                for s in s_tags]

    # Plot 1: Sparsity Sweep & Crossover
    fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(13, 5.2))
    for v_key, label, col, ls, mk in [
        ("scalar",           "Scalar Baseline",               "tab:gray",   "--", "o"),
        ("midsem_rvv_m1",    "Midsem RVV (CSR m1)",           "tab:blue",   "-",  "s"),
        ("opt1_csr_m4",      "Opt 1: Deferred CSR (m4)",      "tab:orange", "-",  "^"),
        ("sell_c32_m4_s256", "Opt 2: SELL-C32 (sigma=256)",   "tab:green",  "-",  "D"),
        ("bitmap_m4",        "Opt 3: Unit-Stride Bitmap (m4)","tab:red",    "-.", "v"),
    ]:
        ax1.plot(sparsity_x, [c / 1000.0 for c in get_synth_series(v_key, "gem5_cycles")], label=label, color=col, linestyle=ls, marker=mk, linewidth=2)
        ax2.plot(sparsity_x, get_synth_series(v_key, "speedup_vs_scalar"), label=label, color=col, linestyle=ls, marker=mk, linewidth=2)

    b0, b25 = get_synth_series("bitmap_m4", "gem5_cycles")[:2]
    s0, s25 = get_synth_series("sell_c32_m4_s256", "gem5_cycles")[:2]
    cross_sp = 25.0 * (s0 - b0) / ((b25 - b0) - (s25 - s0))
    cross_spd = np.interp(cross_sp, [0, 25], get_synth_series("sell_c32_m4_s256", "speedup_vs_scalar")[:2])

    ax1.set_title("Workload 1 (SpMV): Execution Cycles vs. Sparsity")
    ax1.set_xlabel("Matrix Sparsity (%)"); ax1.set_ylabel("Simulated Cycles (Thousands)")
    ax1.grid(True, alpha=0.3); ax1.legend(fontsize=8.5)

    ax2.annotate(f"Crossover ({cross_sp:.1f}% Sparsity):\nIndexed SELL overtakes Bitmap",
                 xy=(cross_sp, cross_spd), xytext=(cross_sp + 12, cross_spd + 1.8),
                 arrowprops=dict(arrowstyle="->", color="black", lw=1.2), fontsize=8.5, fontweight="bold")
    ax2.set_title("Workload 1 (SpMV): Speedup & Crossover Point Analysis")
    ax2.set_xlabel("Matrix Sparsity (%)"); ax2.set_ylabel("Speedup over Scalar (x)")
    ax2.grid(True, alpha=0.3); ax2.legend(fontsize=8.5)
    plt.tight_layout(); plt.savefig(PLOTS_DIR / "fig1_sparsity_speedup_crossover.png", dpi=300); plt.close()

    # Plot 2: Goodwin_017 Progression
    fig, ax = plt.subplots(figsize=(11.5, 5.2))
    sel_rows = [sec9_rows[i] for i in [0, 1, 2, 4, 3, 7, 8, 9]]
    lbls = [r["Design"].replace(" (", "\n(").replace(": ", ":\n") for r in sel_rows]
    cycs = [r["Cycles"] / 1000.0 for r in sel_rows]
    spds = [sc_cycles_gw / r["Cycles"] for r in sel_rows]
    bars = ax.bar(np.arange(len(sel_rows)), cycs, width=0.55, color=["#7f7f7f", "#4c72b0", "#dd8452", "#55a868", "#55a868", "#c44e52", "#8172b3", "#2b83ba"])
    for bar, spd in zip(bars, spds):
        h = bar.get_height()
        ax.text(bar.get_x() + bar.get_width()/2.0, h + 6, f"{spd:.2f}x\n({h:.1f}k)", ha="center", va="bottom", fontsize=8.5, fontweight="bold")
    ax.set_xticks(np.arange(len(sel_rows))); ax.set_xticklabels(lbls, fontsize=8)
    ax.set_ylabel("gem5 Execution Cycles (Thousands)")
    ax.set_title(f"Goodwin_017.mtx ({N_gw}x{N_gw}, {NNZ_gw:,} NNZ, 99.11% Sparse): Cycle & Speedup Progression")
    ax.set_ylim(0, max(cycs) * 1.16); ax.grid(axis="y", alpha=0.3)
    plt.tight_layout(); plt.savefig(PLOTS_DIR / "fig2_goodwin_architecture_progression.png", dpi=300); plt.close()

    # Plot 3: VLEN Scaling
    fig, ax = plt.subplots(figsize=(8.5, 4.8))
    v_nums = sorted({int(r["vlen"]) for r in spk_gw})
    v_lbls = [f"VLEN={v}" for v in v_nums]
    for var, lbl, mk in [
        ("midsem_rvv_m1",      "Midsem RVV (m1)",          "s"),
        ("opt1_csr_m1",        "Opt 1: Deferred CSR (m1)", "o"),
        ("opt1_csr_m4",        "Opt 1: Deferred CSR (m4)", "^"),
        ("opt4_csr_stream_m4", "Opt 4: CSR-Stream (m4)",   "v"),
        ("opt2_sell_c16_s256", "Opt 2: SELL-C16 (s=256)",  "D"),
    ]:
        insts = [int(next(r["spike_kernel_insts"] for r in spk_gw if int(r["vlen"]) == v and r["variant"] == var)) / 1000.0 for v in v_nums]
        ax.plot(v_lbls, insts, marker=mk, linewidth=2.2, label=lbl)
    sc_inst_k = int(next(r["spike_kernel_insts"] for r in spk_gw if r["variant"] == "midsem_scalar")) / 1000.0
    ax.axhline(sc_inst_k, color="gray", linestyle="--", label=f"Scalar Baseline ({sc_inst_k:.1f}k)")
    ax.set_ylabel("Dynamic Instructions Executed (Thousands)")
    ax.set_title("Effect of VLEN (128, 256, 512 bits) on Dynamic Instructions (Goodwin_017)")
    ax.grid(True, alpha=0.3); ax.legend(fontsize=8.5)
    plt.tight_layout(); plt.savefig(PLOTS_DIR / "fig3_vlen_scaling_goodwin.png", dpi=300); plt.close()

    # Plot 4: L1D Cache Misses
    fig, ax = plt.subplots(figsize=(9.5, 4.6))
    m_rows = [sec9_rows[i] for i in [0, 2, 3, 7, 8, 9, 5]]
    m_lbls = [r["Design"].replace(" (", "\n(").replace(": ", ":\n") for r in m_rows]
    m_vals = [r["L1D_Misses"] for r in m_rows]
    b4 = ax.bar(np.arange(len(m_rows)), m_vals, width=0.55, color=["#7f7f7f", "#dd8452", "#dd8452", "#55a868", "#8172b3", "#2b83ba", "#d7191c"])
    for bar, val, r in zip(b4, m_vals, m_rows):
        ax.text(bar.get_x() + bar.get_width()/2.0, val + 150, f"{val:,}\n({r['L1D_Miss_Rate_pct']})", ha="center", va="bottom", fontsize=8, fontweight="bold")
    ax.set_xticks(np.arange(len(m_rows))); ax.set_xticklabels(m_lbls, fontsize=8)
    ax.set_ylabel("L1D Cache Misses (Count)")
    ax.set_title("L1D Cache Miss Reduction Across Sparse Formats & Narrow Gather (Goodwin_017)")
    ax.set_ylim(0, max(m_vals) * 1.18); ax.grid(axis="y", alpha=0.3)
    plt.tight_layout(); plt.savefig(PLOTS_DIR / "fig4_cache_misses_vs_cpi.png", dpi=300); plt.close()

    # Plot 5: Workload 2 (SpMM)
    fig, ax = plt.subplots(figsize=(9, 4.8))
    spmm_s_tags = ["s00", "s25", "s50", "s75", "s90", "s95", "s99.1"]
    spmm_lbls   = ["0%", "25%", "50%", "75%", "90%", "95%", "99.1%\n(Goodwin)"]
    base_spds = [float(next(r["speedup_vs_scalar"] for r in spmm_rows if r["sparsity"] == s and r["variant"] == "baseline_rvv")) for s in spmm_s_tags]
    prop_spds = [float(next(r["speedup_vs_scalar"] for r in spmm_rows if r["sparsity"] == s and r["variant"] == "proposed_rvv")) for s in spmm_s_tags]
    x_idx = np.arange(len(spmm_s_tags)); w_bar = 0.36
    b_base = ax.bar(x_idx - w_bar/2, base_spds, width=w_bar, label="Baseline RVV SpMM (CSR m1)", color="#4c72b0")
    b_prop = ax.bar(x_idx + w_bar/2, prop_spds, width=w_bar, label="Proposed Sparse-Aware SpMM (SELL-C16 Register-Reuse)", color="#55a868")
    ax.axhline(1.0, color="gray", linestyle="--", label="Scalar SpMM Baseline (1.0x)")
    for bar in list(b_base) + list(b_prop):
        h = bar.get_height()
        ax.text(bar.get_x() + bar.get_width()/2.0, h + 0.05, f"{h:.2f}x", ha="center", va="bottom", fontsize=8, fontweight="bold")
    ax.set_xticks(x_idx); ax.set_xticklabels(spmm_lbls)
    ax.set_xlabel("Matrix Sparsity Level"); ax.set_ylabel("Speedup over Scalar SpMM (x)")
    ax.set_title("Workload 2 (SpMM: Y = A * B, K=4): Baseline RVV vs. Proposed Sparse-Aware RVV")
    ax.set_ylim(0, max(prop_spds) * 1.18); ax.grid(axis="y", alpha=0.3); ax.legend(fontsize=8.5)
    plt.tight_layout(); plt.savefig(PLOTS_DIR / "fig5_workload2_spmm_speedup.png", dpi=300); plt.close()

    print("  -> Saved 5 dynamic plots:")
    for p in sorted(PLOTS_DIR.glob("*.png")):
        print(f"     * {p.relative_to(ROOT)}")


if __name__ == "__main__":
    datapath_ovh, top_ovh = run_rtl_verification_and_synthesis()
    generate_all_tables_and_plots(datapath_ovh, top_ovh)