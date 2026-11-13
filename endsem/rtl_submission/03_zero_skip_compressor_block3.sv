// =============================================================================
// File        : 03_zero_skip_compressor_block3.sv
// Architecture: Sparse-Aware RISC-V Vector Processor (VLEN = 256-bit)
// Block       : Block 3 - Hardware Zero-Skip & Operand Compaction Crossbar
// Description : Uses the 8 x 4-bit source index map from Block 2 to extract
//               and pack only the non-zero input vector elements (x[col])
//               from a 16-element (64-byte) L1D cache line into 8 contiguous
//               32-bit RVV vector lanes in a single cycle (hardware vcompress.vm).
// =============================================================================

module zero_skip_compressor_block3 (
    input  wire [511:0] dense_cacheline_x, // 16 x 32-bit elements from 64B L1D cache line
    input  wire [7:0]   active_lane_mask,  // Active lane valid bits from Block 2
    input  wire [31:0]  compact_src_idx,   // 8 x 4-bit source positions from Block 2
    output reg  [255:0] compacted_x_vec    // Packed 8 x 32-bit non-zero x[] operands
);
    integer lane;
    reg [3:0] src_pos;

    always @(*) begin
        compacted_x_vec = 256'd0;
        for (lane = 0; lane < 8; lane = lane + 1) begin
            if (active_lane_mask[lane]) begin
                src_pos = compact_src_idx[lane*4 +: 4];
                compacted_x_vec[lane*32 +: 32] = dense_cacheline_x[src_pos*32 +: 32];
            end
        end
    end
endmodule
