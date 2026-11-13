// Compact 16-to-8 Bitmap Zero-Skipper & Gather Coalescer (Blocks 2, 3, 4 of Section 6)
module sparse_zero_skipper_16to8 (
    input  wire         clk,
    input  wire         rst_n,
    input  wire         valid_in,
    input  wire [15:0]  bitmap_in,
    input  wire [511:0] dense_x_flat,
    output reg          valid_out,
    output reg  [4:0]   nnz_count_out,
    output reg  [4:0]   skipped_zeros_out,
    output reg  [255:0] packed_x_flat,
    output reg          coalesced_req_out
);
    integer i;
    reg [4:0]  popcnt;
    reg [2:0]  lane_idx;
    reg [31:0] stage_pack [0:7];

    always @(*) begin
        popcnt = 5'd0;
        for (i = 0; i < 8; i = i + 1) stage_pack[i] = 32'd0;
        for (i = 0; i < 16; i = i + 1) begin
            if (bitmap_in[i]) begin
                if (popcnt < 5'd8) begin
                    lane_idx = popcnt[2:0];
                    stage_pack[lane_idx] = dense_x_flat[i*32 +: 32];
                end
                popcnt = popcnt + 5'd1;
            end
        end
    end

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            valid_out         <= 1'b0;
            nnz_count_out     <= 5'd0;
            skipped_zeros_out <= 5'd0;
            coalesced_req_out <= 1'b0;
            packed_x_flat     <= 256'd0;
        end else begin
            valid_out         <= valid_in;
            nnz_count_out     <= popcnt;
            skipped_zeros_out <= 5'd16 - popcnt;
            coalesced_req_out <= (popcnt != 5'd0);
            packed_x_flat     <= {stage_pack[7], stage_pack[6], stage_pack[5], stage_pack[4],
                                  stage_pack[3], stage_pack[2], stage_pack[1], stage_pack[0]};
        end
    end
endmodule

// Baseline 256-bit (8-lane x 32-bit) RVV Execution Unit (VRF Read/Write + 8 FMA/ALU/Barrel-Shifter Lanes + Reduction Tree)
module baseline_rvv_256b_unit (
    input  wire         clk,
    input  wire         rst_n,
    input  wire [2:0]   op_sel,
    input  wire [4:0]   vs1_addr,
    input  wire [4:0]   vs2_addr,
    input  wire [4:0]   vd_addr,
    input  wire [7:0]   lane_mask,
    input  wire [255:0] vec_in_flat,
    output reg  [255:0] vec_out_flat,
    output reg  [31:0]  red_sum_out
);
    integer i;
    reg [255:0] vrf [0:31];
    reg [255:0] vs1_reg, vs2_reg;
    reg [31:0]  lane_res [0:7];
    reg [31:0]  a_lane, b_lane, c_lane;

    always @(posedge clk) begin
        vs1_reg <= vrf[vs1_addr];
        vs2_reg <= vrf[vs2_addr];
    end

    always @(*) begin
        for (i = 0; i < 8; i = i + 1) begin
            a_lane = vs1_reg[i*32 +: 32];
            b_lane = vs2_reg[i*32 +: 32];
            c_lane = vec_in_flat[i*32 +: 32];
            case (op_sel)
                3'd0: lane_res[i] = a_lane * b_lane;
                3'd1: lane_res[i] = c_lane + (a_lane * b_lane);
                3'd2: lane_res[i] = a_lane + b_lane + c_lane;
                3'd3: lane_res[i] = a_lane << b_lane[4:0];
                3'd4: lane_res[i] = a_lane >> b_lane[4:0];
                default: lane_res[i] = (a_lane ^ b_lane) + c_lane;
            endcase
        end
    end

    wire [31:0] s1_0 = lane_res[0] + lane_res[1];
    wire [31:0] s1_1 = lane_res[2] + lane_res[3];
    wire [31:0] s1_2 = lane_res[4] + lane_res[5];
    wire [31:0] s1_3 = lane_res[6] + lane_res[7];
    wire [31:0] s2_0 = s1_0 + s1_1;
    wire [31:0] s2_1 = s1_2 + s1_3;

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            red_sum_out  <= 32'd0;
            vec_out_flat <= 256'd0;
        end else begin
            red_sum_out <= s2_0 + s2_1;
            vrf[vd_addr] <= {lane_res[7], lane_res[6], lane_res[5], lane_res[4],
                             lane_res[3], lane_res[2], lane_res[1], lane_res[0]};
            for (i = 0; i < 8; i = i + 1) begin
                if (lane_mask[i]) vec_out_flat[i*32 +: 32] <= lane_res[i];
            end
        end
    end
endmodule
