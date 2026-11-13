// =============================================================================
// File        : 01_vrf_256b_block1.sv
// Architecture: Sparse-Aware RISC-V Vector Processor (VLEN = 256-bit, SEW = 32-bit)
// Block       : Block 1 - 32 x 256-bit Vector Register File (VRF)
// Description : Implements the standard RVV 32-register file (v0..v31) with
//               two synchronous read ports (vs1, vs2), one accumulator read port
//               (vd_old for Tail-Undisturbed vfmacc.vv), and per-lane masked
//               writeback supporting e32m1 (8 lanes x 32-bit).
// =============================================================================

module vrf_256b_block1 (
    input  wire         clk,
    input  wire         rst_n,
    input  wire         we,              // Write enable
    input  wire [4:0]   vs1_addr,        // Source register 1 index (0..31)
    input  wire [4:0]   vs2_addr,        // Source register 2 index (0..31)
    input  wire [4:0]   vd_addr,         // Destination / accumulator register index
    input  wire [7:0]   lane_mask,       // Active lane write mask (tu/ma policy)
    input  wire [255:0] vd_wdata,        // 8 x 32-bit packed writeback data
    output reg  [255:0] vs1_rdata,       // 8 x 32-bit read data 1
    output reg  [255:0] vs2_rdata,       // 8 x 32-bit read data 2
    output reg  [255:0] vd_rdata         // 8 x 32-bit accumulator read data
);
    integer i, l;
    reg [255:0] vrf_mem [0:31];

    // Synchronous read ports for high-frequency 1-GHz+ pipelined operation
    always @(posedge clk) begin
        vs1_rdata <= vrf_mem[vs1_addr];
        vs2_rdata <= vrf_mem[vs2_addr];
        vd_rdata  <= vrf_mem[vd_addr];
    end

    // Per-lane masked writeback supporting RVV Tail-Undisturbed (tu) accumulation
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            for (i = 0; i < 32; i = i + 1) begin
                vrf_mem[i] <= 256'd0;
            end
        end else if (we) begin
            for (l = 0; l < 8; l = l + 1) begin
                if (lane_mask[l]) begin
                    vrf_mem[vd_addr][l*32 +: 32] <= vd_wdata[l*32 +: 32];
                end
            end
        end
    end
endmodule
