// =============================================================================
// File        : 01_vrf_256b_block1.sv
// Architecture: Sparse-Aware RISC-V Vector Processor (VLEN = 256-bit, SEW = 32-bit)
// Block       : Block 1 - 32 x 256-bit Vector Register File (VRF)
// Description : Implements the standard RVV 32-register file (v0..v31) with
//               two read ports (vs1, vs2), one accumulator read port (vd_old
//               for Tail-Undisturbed vfmacc.vv), and per-lane masked writeback
//               supporting e32m1 (8 lanes x 32-bit).
//
// FIX NOTES   : * Read ports are now COMBINATIONAL (register-array read). The
//                 previous registered read returned the value from one cycle
//                 earlier, so back-to-back accumulate steps into the same vd
//                 used a stale accumulator (lane 0 read 1,1,2 instead of
//                 1,2,3). With an asynchronous read and a synchronous write the
//                 value written at edge N is visible to the step issued at
//                 cycle N+1, which is exactly what a row accumulation needs.
//               * Read data is defined from reset (no X on first access).
// =============================================================================

module vrf_256b_block1 (
    input  wire         clk,
    input  wire         rst_n,
    input  wire         we,
    input  wire [4:0]   vs1_addr,
    input  wire [4:0]   vs2_addr,
    input  wire [4:0]   vd_addr,
    input  wire [7:0]   lane_mask,      // per-lane write enable (tail-undisturbed)
    input  wire [255:0] vd_wdata,
    output wire [255:0] vs1_rdata,
    output wire [255:0] vs2_rdata,
    output wire [255:0] vd_rdata        // old value of vd (accumulator input)
);
    integer i, l;
    reg [255:0] vrf_mem [0:31];

    // Combinational read ports
    assign vs1_rdata = vrf_mem[vs1_addr];
    assign vs2_rdata = vrf_mem[vs2_addr];
    assign vd_rdata  = vrf_mem[vd_addr];

    // Synchronous per-lane masked write, asynchronous active-low reset
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            for (i = 0; i < 32; i = i + 1) vrf_mem[i] <= 256'd0;
        end else if (we) begin
            for (l = 0; l < 8; l = l + 1) begin
                if (lane_mask[l]) vrf_mem[vd_addr][l*32 +: 32] <= vd_wdata[l*32 +: 32];
            end
        end
    end
endmodule
