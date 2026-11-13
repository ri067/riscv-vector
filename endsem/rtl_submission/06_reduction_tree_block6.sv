// =============================================================================
// File        : 06_reduction_tree_block6.sv
// Architecture: Sparse-Aware RISC-V Vector Processor (VLEN = 256-bit)
// Block       : Block 6 - 8-to-1 Binary Adder Reduction Tree (vfredusum.vs)
// Description : Reduces 8 vector lanes (plus scalar seed in vs1[0]) into a
//               single 32-bit scalar result for CSR end-of-row accumulation,
//               or bypasses directly for vertical SELL-C8 / DASP-16 slices.
// =============================================================================

module reduction_tree_block6 (
    input  wire [255:0] vec_in,          // 8 x 32-bit vector register to reduce
    input  wire [7:0]   active_mask,     // Active lanes participating in reduction
    input  wire [31:0]  scalar_init,     // Initial scalar accumulator (v0[0])
    output wire [31:0]  reduced_scalar   // Final horizontal sum
);
    wire [31:0] l0 = active_mask[0] ? vec_in[0*32 +: 32] : 32'd0;
    wire [31:0] l1 = active_mask[1] ? vec_in[1*32 +: 32] : 32'd0;
    wire [31:0] l2 = active_mask[2] ? vec_in[2*32 +: 32] : 32'd0;
    wire [31:0] l3 = active_mask[3] ? vec_in[3*32 +: 32] : 32'd0;
    wire [31:0] l4 = active_mask[4] ? vec_in[4*32 +: 32] : 32'd0;
    wire [31:0] l5 = active_mask[5] ? vec_in[5*32 +: 32] : 32'd0;
    wire [31:0] l6 = active_mask[6] ? vec_in[6*32 +: 32] : 32'd0;
    wire [31:0] l7 = active_mask[7] ? vec_in[7*32 +: 32] : 32'd0;

    // Stage 1 (4 adders)
    wire [31:0] s1_0 = l0 + l1;
    wire [31:0] s1_1 = l2 + l3;
    wire [31:0] s1_2 = l4 + l5;
    wire [31:0] s1_3 = l6 + l7;

    // Stage 2 (2 adders)
    wire [31:0] s2_0 = s1_0 + s1_1;
    wire [31:0] s2_1 = s1_2 + s1_3;

    // Stage 3 (Final sum + seed)
    assign reduced_scalar = (s2_0 + s2_1) + scalar_init;
endmodule
