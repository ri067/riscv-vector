// =============================================================================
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
