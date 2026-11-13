// Sparse-Aware RISC-V Vector Datapath Additions (Project Guide Section 6: Blocks 2, 3, 4)
// Target: VLEN = 256-bit (8 x 32-bit lanes), 16-bit Block-Bitmap Zero-Skipper & Gather Coalescer

module sparse_zero_skipper_16to8 (
    input  wire         clk,
    input  wire         rst_n,
    input  wire         valid_in,
    input  wire [15:0]  bitmap_in,          // Block 2: Sparse Bitmap / Zero-Detection Mask
    input  wire [511:0] dense_x_flat,       // 16 contiguous x[] elements (64B cache line)
    output reg          valid_out,
    output reg  [4:0]   nnz_count_out,      // Active non-zero count (vcpop)
    output reg  [4:0]   skipped_zeros_out,  // Hardware counter: skipped zero operations
    output reg  [255:0] packed_x_flat,      // Block 3: Compressed non-zero x[] for 8 RVV lanes
    output reg  [3:0]   coalesced_reqs_out  // Block 4: Coalesced L1D cache line sub-requests
);
    integer i;
    reg [4:0]  popcnt;
    reg [31:0] stage_pack [0:15];

    always @(*) begin
        popcnt = 5'd0;
        for (i = 0; i < 16; i = i + 1) begin
            stage_pack[i] = 32'd0;
        end
        for (i = 0; i < 16; i = i + 1) begin
            if (bitmap_in[i]) begin
                stage_pack[popcnt[3:0]] = dense_x_flat[i*32 +: 32];
                popcnt = popcnt + 5'd1;
            end
        end
    end

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            valid_out          <= 1'b0;
            nnz_count_out      <= 5'd0;
            skipped_zeros_out  <= 5'd0;
            coalesced_reqs_out <= 4'd0;
            packed_x_flat      <= 256'd0;
        end else begin
            valid_out          <= valid_in;
            nnz_count_out      <= popcnt;
            skipped_zeros_out  <= 5'd16 - popcnt;
            coalesced_reqs_out <= (popcnt > 5'd0) ? 4'd1 : 4'd0;
            packed_x_flat      <= {stage_pack[7], stage_pack[6], stage_pack[5], stage_pack[4],
                                   stage_pack[3], stage_pack[2], stage_pack[1], stage_pack[0]};
        end
    end
endmodule

// Baseline 256-bit (8-lane x 32-bit) RVV Vector Execution Unit for Area Overhead Reference
module baseline_rvv_256b_unit (
    input  wire         clk,
    input  wire         rst_n,
    input  wire [2:0]   op_sel,
    input  wire [4:0]   vd_addr,
    input  wire [7:0]   lane_mask,
    input  wire [255:0] vec_a_flat,
    input  wire [255:0] vec_b_flat,
    output reg  [255:0] vec_out_flat,
    output reg  [31:0]  red_sum_out
);
    integer i;
    reg [255:0] vrf [0:31];
    reg [31:0]  lane_res [0:7];
    reg [31:0]  a_lane, b_lane, cur_lane;
    wire [31:0] tree_s1_0, tree_s1_1, tree_s1_2, tree_s1_3;
    wire [31:0] tree_s2_0, tree_s2_1;

    always @(*) begin
        for (i = 0; i < 8; i = i + 1) begin
            a_lane   = vec_a_flat[i*32 +: 32];
            b_lane   = vec_b_flat[i*32 +: 32];
            cur_lane = vec_out_flat[i*32 +: 32];
            case (op_sel)
                3'd0: lane_res[i] = a_lane * b_lane;
                3'd1: lane_res[i] = cur_lane + (a_lane * b_lane);
                3'd2: lane_res[i] = a_lane + b_lane;
                3'd3: lane_res[i] = a_lane << b_lane[4:0];
                default: lane_res[i] = a_lane ^ b_lane;
            endcase
        end
    end

    assign tree_s1_0 = lane_res[0] + lane_res[1];
    assign tree_s1_1 = lane_res[2] + lane_res[3];
    assign tree_s1_2 = lane_res[4] + lane_res[5];
    assign tree_s1_3 = lane_res[6] + lane_res[7];
    assign tree_s2_0 = tree_s1_0 + tree_s1_1;
    assign tree_s2_1 = tree_s1_2 + tree_s1_3;

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            red_sum_out  <= 32'd0;
            vec_out_flat <= 256'd0;
        end else begin
            red_sum_out <= tree_s2_0 + tree_s2_1;
            vrf[vd_addr] <= {lane_res[7], lane_res[6], lane_res[5], lane_res[4],
                             lane_res[3], lane_res[2], lane_res[1], lane_res[0]};
            for (i = 0; i < 8; i = i + 1) begin
                if (lane_mask[i]) begin
                    vec_out_flat[i*32 +: 32] <= lane_res[i];
                end
            end
        end
    end
endmodule
