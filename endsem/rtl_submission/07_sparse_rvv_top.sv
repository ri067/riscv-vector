// =============================================================================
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
