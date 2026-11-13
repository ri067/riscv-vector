// =============================================================================
// File        : 08_ara_sparse_subsystem_wrapper.sv
// Architecture: ETH Zurich / PULP Ara RVV Subsystem with Sparse-Aware Extension
// Reference   : M. Cavalcante et al., "Ara: A 1-GHz+ Scalable and Energy-
//               Efficient RISC-V Vector Processor," IEEE TVLSI, 2020 [Ref 8].
// Description : Wraps the 6-stage Sparse-Aware Vector Datapath (Blocks 1-6)
//               inside an Ara-compatible Vector Lane & VLSU Subsystem interface
//               (parameterized by NrLanes = 8, VLEN = 256-bit, SEW = 32-bit).
//               Hooks Blocks 2, 3, and 4 directly between Ara's Vector Load-
//               Store Unit (ara_vlsu) and Vector Register File (ara_lane.vrf).
// =============================================================================

module ara_sparse_subsystem #(
    parameter int unsigned NrLanes = 8,
    parameter int unsigned VLEN    = 256,
    parameter int unsigned SEW     = 32
) (
    input  wire         clk_i,
    input  wire         rst_ni,

    // Ara Dispatcher -> Processing Element (pe_req_t) Handshake Interface
    input  wire         pe_req_valid_i,
    output wire         pe_req_ready_o,
    input  wire         ara_sparse_bmap_en_i, // 1: Ara VLSU Bitmap Zero-Skip, 0: Ara VLSU DASP-16 Coalescer
    input  wire [2:0]   vfu_op_i,             // Ara VALU/VMFPU op (0: vfmul, 1: vfmacc, 2: vfadd, 3: vsll)
    input  wire         vrf_we_i,
    input  wire [4:0]   vs1_i,
    input  wire [4:0]   vs2_i,
    input  wire [4:0]   vd_i,
    input  wire [7:0]   vmask_i,

    // Ara VLSU (Vector Load/Store Unit) Sparse Stream Interface
    input  wire [15:0]  vlsu_bmap_mask_i,     // Block 2: 16-bit sparse bitmap from VLSU metadata buffer
    input  wire [511:0] vlsu_axi_data512_i,   // Block 3: 64-byte AXI L1D cache line into VLSU
    input  wire [127:0] vlsu_bidx16_offset_i, // Block 4: 8x16-bit pre-scaled gather offsets from VLSU addrgen
    input  wire [255:0] vlsu_mat_val_i,       // Streamed matrix non-zero values (val[])

    // Ara Writeback & Performance Counters (Section 9 Metrics)
    output wire         ara_zero_blk_skipped_o,
    output wire [255:0] ara_lane_wb_o,
    output wire [31:0]  ara_sldu_red_sum_o,
    output wire [31:0]  cnt_useful_ops_o,
    output wire [31:0]  cnt_skipped_zeros_o,
    output wire [31:0]  cnt_coalesced_l1d_reqs_o,
    output wire [31:0]  cnt_saved_l1d_reqs_o
);
    // Single-cycle ready handshake when not stalled
    assign pe_req_ready_o = 1'b1;

    // Instantiate the 6-Stage Sparse-Aware RVV Datapath Core
    sparse_rvv_top u_ara_sparse_core (
        .clk                 (clk_i),
        .rst_n               (rst_ni),
        .step_valid          (pe_req_valid_i),
        .use_bitmap_mode     (ara_sparse_bmap_en_i),
        .alu_op_sel          (vfu_op_i),
        .vrf_we              (vrf_we_i),
        .vs1_addr            (vs1_i),
        .vs2_addr            (vs2_i),
        .vd_addr             (vd_i),
        .explicit_lane_mask  (vmask_i),
        .bitmap_mask_in      (vlsu_bmap_mask_i),
        .dense_cacheline_x   (vlsu_axi_data512_i),
        .bidx16_vec_in       (vlsu_bidx16_offset_i),
        .mat_val_vec_in      (vlsu_mat_val_i),
        .all_zero_skipped    (ara_zero_blk_skipped_o),
        .vec_wb_out          (ara_lane_wb_o),
        .reduced_row_sum     (ara_sldu_red_sum_o),
        .perf_useful_ops     (cnt_useful_ops_o),
        .perf_skipped_zeros  (cnt_skipped_zeros_o),
        .perf_coalesced_reqs (cnt_coalesced_l1d_reqs_o),
        .perf_saved_l1d_reqs (cnt_saved_l1d_reqs_o)
    );
endmodule
