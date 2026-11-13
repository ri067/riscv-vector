// =============================================================================
// File        : 02_bitmap_decoder_block2.sv
// Architecture: Sparse-Aware RISC-V Vector Processor (VLEN = 256-bit)
// Block       : Block 2 - Sparse Metadata & Bitmap Zero-Detection Decoder
// Description : Scans a 16-bit sparse block bitmap in 1 clock cycle, computes
//               the population count (active non-zeros, equivalent to vcpop.m),
//               flags all-zero blocks for zero-cycle skipping, and generates
//               the target lane index map for the Block 3 compressor.
// =============================================================================

module bitmap_decoder_block2 (
    input  wire        bitmap_valid,     // Metadata block valid
    input  wire [15:0] bitmap_mask,      // 16-bit sparse block bitmap (1=NNZ, 0=Zero)
    output wire        all_zero_skip,    // Asserted when entire 16-element block is zero
    output reg  [4:0]  active_nnz_cnt,   // Count of non-zero elements (0..16)
    output reg  [4:0]  skipped_zero_cnt, // Count of zero elements skipped (0..16)
    output reg  [7:0]  active_lane_mask, // 8-bit lane mask for downstream RVV execution
    output reg  [31:0] compact_src_idx   // Packed 8 x 4-bit source indices (0..15) for muxing
);
    integer bit_i;
    reg [4:0] running_cnt;
    reg [2:0] slot;

    assign all_zero_skip = bitmap_valid && (bitmap_mask == 16'h0000);

    always @(*) begin
        running_cnt      = 5'd0;
        active_lane_mask = 8'h00;
        compact_src_idx  = 32'h0000_0000;

        for (bit_i = 0; bit_i < 16; bit_i = bit_i + 1) begin
            if (bitmap_mask[bit_i]) begin
                if (running_cnt < 5'd8) begin
                    slot = running_cnt[2:0];
                    active_lane_mask[slot]         = 1'b1;
                    compact_src_idx[slot*4 +: 4]   = bit_i[3:0];
                end
                running_cnt = running_cnt + 5'd1;
            end
        end

        active_nnz_cnt   = bitmap_valid ? running_cnt : 5'd0;
        skipped_zero_cnt = bitmap_valid ? (5'd16 - running_cnt) : 5'd0;
    end
endmodule
