// =============================================================================
// File        : 04_gather_coalescer_block4.sv
// Architecture: Sparse-Aware RISC-V Vector Processor (VLEN = 256-bit)
// Block       : Block 4 - VLSU Narrow-Index Gather Cache-Line Coalescer
// Description : Inspects 8 x 16-bit pre-scaled byte offsets (from vluxei16.v /
//               DASP-16 format) across all 8 vector lanes. Detects lanes whose
//               target addresses fall within the same 64-byte L1D cache line
//               (byte_offset[15:6] tag match) and merges duplicate requests into
//               a single L1D cache line transaction.
// =============================================================================

module gather_coalescer_block4 (
    input  wire         gather_valid,       // Gather request valid
    input  wire [7:0]   lane_mask,          // Active lanes (0..7)
    input  wire [127:0] bidx16_vec,         // 8 x 16-bit pre-scaled byte offsets (col * 4)
    output reg  [3:0]   uncoalesced_reqs,   // Naive L1D requests without coalescing (0..8)
    output reg  [3:0]   coalesced_l1d_reqs, // Coalesced unique 64B cache-line requests (0..8)
    output reg  [3:0]   saved_l1d_reqs      // Number of redundant L1D accesses eliminated
);
    integer i, j;
    reg [9:0] line_tag [0:7];
    reg       is_duplicate;
    reg [3:0] raw_cnt;
    reg [3:0] uniq_cnt;

    always @(*) begin
        raw_cnt  = 4'd0;
        uniq_cnt = 4'd0;
        for (i = 0; i < 8; i = i + 1) begin
            // 64-byte cache line tag = byte_offset[15:6]
            line_tag[i] = bidx16_vec[i*16 + 6 +: 10];
        end

        if (gather_valid) begin
            for (i = 0; i < 8; i = i + 1) begin
                if (lane_mask[i]) begin
                    raw_cnt = raw_cnt + 4'd1;
                    is_duplicate = 1'b0;
                    for (j = 0; j < i; j = j + 1) begin
                        if (lane_mask[j] && (line_tag[i] == line_tag[j])) begin
                            is_duplicate = 1'b1;
                        end
                    end
                    if (!is_duplicate) begin
                        uniq_cnt = uniq_cnt + 4'd1;
                    end
                end
            end
        end

        uncoalesced_reqs   = raw_cnt;
        coalesced_l1d_reqs = uniq_cnt;
        saved_l1d_reqs     = raw_cnt - uniq_cnt;
    end
endmodule
