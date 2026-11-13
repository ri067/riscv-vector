// =============================================================================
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
