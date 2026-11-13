// =============================================================================
// File        : 07_sparse_rvv_top.sv
// Architecture: Sparse-Aware RISC-V Vector Architecture Top-Level Datapath
// Description : Integrates all 6 stages of the Proposed Sparse-Aware Vector
//               Datapath (Project Guide Section 6):
//                 - Block 1: 32 x 256-bit Vector Register File (vrf_256b_block1)
//                 - Block 2: Bitmap Zero-Detection Decoder (bitmap_decoder_block2)
//                 - Block 3: 16-to-8 Zero-Skip Compressor (zero_skip_compressor_block3)
//                 - Block 4: VLSU 16-bit Gather Coalescer (gather_coalescer_block4)
//                 - Block 5: 8-Lane Vector FMA/ALU Engine (vector_fma_alu_block5)
//                 - Block 6: 8-to-1 Horizontal Reduction Tree (reduction_tree_block6)
//               Includes hardware performance counters for Section 9 metrics:
//               useful_ops_total, skipped_zeros_total, coalesced_reqs_total,
//               and saved_l1d_reqs_total.
// =============================================================================

module sparse_rvv_top (
    input  wire         clk,
    input  wire         rst_n,
    input  wire         step_valid,
    input  wire         use_bitmap_mode,     // 1: Bitmap Zero-Skip mode, 0: DASP-16 Coalesced Gather mode
    input  wire [2:0]   alu_op_sel,          // 0: vfmul, 1: vfmacc, 2: vfadd, 3: vsll
    input  wire         vrf_we,
    input  wire [4:0]   vs1_addr,
    input  wire [4:0]   vs2_addr,
    input  wire [4:0]   vd_addr,
    input  wire [7:0]   explicit_lane_mask,
    input  wire [15:0]  bitmap_mask_in,      // Block 2 input: 16-bit sparse block bitmap
    input  wire [511:0] dense_cacheline_x,   // Block 3 input: 16 x 32-bit unit-stride x[] line
    input  wire [127:0] bidx16_vec_in,       // Block 4 input: 8 x 16-bit pre-scaled gather offsets
    input  wire [255:0] mat_val_vec_in,      // Matrix non-zero values (val[])
    output wire         all_zero_skipped,    // High when entire block was skipped in 0 ALU cycles
    output reg  [255:0] vec_wb_out,          // Registered vector output (for SELL-C8 vertical store)
    output reg  [31:0]  reduced_row_sum,     // Registered horizontal sum (for CSR row store)
    output reg  [31:0]  perf_useful_ops,     // Section 9 Hardware Counter: Useful Non-Zero Ops
    output reg  [31:0]  perf_skipped_zeros,  // Section 9 Hardware Counter: Skipped Zero Ops
    output reg  [31:0]  perf_coalesced_reqs, // Section 9 Hardware Counter: Coalesced L1D Accesses
    output reg  [31:0]  perf_saved_l1d_reqs  // Section 9 Hardware Counter: Eliminated L1D Accesses
);
    // Block 1 signals
    wire [255:0] vs1_rdata, vs2_rdata, vd_rdata;

    // Block 2 & 3 signals
    wire [4:0]   bmap_nnz_cnt, bmap_skip_cnt;
    wire [7:0]   bmap_lane_mask;
    wire [31:0]  bmap_src_idx;
    wire [255:0] compacted_x_vec;

    // Block 4 signals
    wire [3:0]   uncoal_reqs, coal_reqs, saved_reqs;

    // Block 5 & 6 signals
    wire [7:0]   effective_mask = use_bitmap_mode ? bmap_lane_mask : explicit_lane_mask;
    wire [255:0] x_operand_mux  = use_bitmap_mode ? compacted_x_vec : vs2_rdata;
    wire [255:0] val_operand    = (mat_val_vec_in != 256'd0) ? mat_val_vec_in : vs1_rdata;
    wire [255:0] alu_result_vec;
    wire [31:0]  red_tree_out;

    // Instantiate Block 1: 32 x 256-bit Vector Register File
    vrf_256b_block1 u_block1_vrf (
        .clk       (clk),
        .rst_n     (rst_n),
        .we        (vrf_we && !all_zero_skipped),
        .vs1_addr  (vs1_addr),
        .vs2_addr  (vs2_addr),
        .vd_addr   (vd_addr),
        .lane_mask (effective_mask),
        .vd_wdata  (alu_result_vec),
        .vs1_rdata (vs1_rdata),
        .vs2_rdata (vs2_rdata),
        .vd_rdata  (vd_rdata)
    );

    // Instantiate Block 2: Sparse Bitmap Zero-Detection Decoder
    bitmap_decoder_block2 u_block2_decoder (
        .bitmap_valid     (step_valid && use_bitmap_mode),
        .bitmap_mask      (bitmap_mask_in),
        .all_zero_skip    (all_zero_skipped),
        .active_nnz_cnt   (bmap_nnz_cnt),
        .skipped_zero_cnt (bmap_skip_cnt),
        .active_lane_mask (bmap_lane_mask),
        .compact_src_idx  (bmap_src_idx)
    );

    // Instantiate Block 3: 16-to-8 Hardware Zero-Skip & Compaction Network
    zero_skip_compressor_block3 u_block3_compressor (
        .dense_cacheline_x (dense_cacheline_x),
        .active_lane_mask  (bmap_lane_mask),
        .compact_src_idx   (bmap_src_idx),
        .compacted_x_vec   (compacted_x_vec)
    );

    // Instantiate Block 4: VLSU Narrow-Index Gather Cache-Line Coalescer
    gather_coalescer_block4 u_block4_coalescer (
        .gather_valid       (step_valid),
        .lane_mask          (effective_mask),
        .bidx16_vec         (bidx16_vec_in),
        .uncoalesced_reqs   (uncoal_reqs),
        .coalesced_l1d_reqs (coal_reqs),
        .saved_l1d_reqs     (saved_reqs)
    );

    // Instantiate Block 5: 8-Lane Vector FMA / ALU Engine
    vector_fma_alu_block5 u_block5_fma (
        .op_sel           (alu_op_sel),
        .active_lane_mask (effective_mask),
        .vec_val_a        (val_operand),
        .vec_x_b          (x_operand_mux),
        .vec_acc_in       (vd_rdata),
        .vec_alu_out      (alu_result_vec)
    );

    // Instantiate Block 6: 8-to-1 Horizontal Reduction Tree
    reduction_tree_block6 u_block6_reduction (
        .vec_in         (alu_result_vec),
        .active_mask    (effective_mask),
        .scalar_init    (32'd0),
        .reduced_scalar (red_tree_out)
    );

    // Pipeline Output Registers & Section 9 Hardware Performance Counters
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            vec_wb_out          <= 256'd0;
            reduced_row_sum     <= 32'd0;
            perf_useful_ops     <= 32'd0;
            perf_skipped_zeros  <= 32'd0;
            perf_coalesced_reqs <= 32'd0;
            perf_saved_l1d_reqs <= 32'd0;
        end else if (step_valid) begin
            vec_wb_out          <= alu_result_vec;
            reduced_row_sum     <= red_tree_out;
            perf_useful_ops     <= perf_useful_ops + (use_bitmap_mode ? {27'd0, bmap_nnz_cnt} : {28'd0, uncoal_reqs});
            perf_skipped_zeros  <= perf_skipped_zeros + {27'd0, bmap_skip_cnt};
            perf_coalesced_reqs <= perf_coalesced_reqs + {28'd0, coal_reqs};
            perf_saved_l1d_reqs <= perf_saved_l1d_reqs + {28'd0, saved_reqs};
        end
    end
endmodule
