// =============================================================================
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
