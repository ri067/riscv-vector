// =============================================================================
// File        : 06_reduction_tree_block6.sv
// Architecture: Sparse-Aware RISC-V Vector Processor (VLEN = 256-bit)
// Block       : Block 6 - 8-to-1 fp32 Adder Reduction Tree (vfredusum.vs)
//
// FIX NOTES   : The previous tree used integer adders. It now uses fp32 adders
//               (7 in the tree + 1 for scalar_init). The sum is an UNORDERED
//               reduction (vfredusum), so the balanced-tree order is legal.
//               Lanes with active_mask = 0 contribute +0.
// =============================================================================

module reduction_tree_block6 (
    input  wire [255:0] vec_in,
    input  wire [7:0]   active_mask,
    input  wire [31:0]  scalar_init,
    output wire [31:0]  reduced_scalar
);
    wire [31:0] l [0:7];
    genvar i;
    generate
        for (i = 0; i < 8; i = i + 1) begin : gl
            assign l[i] = active_mask[i] ? vec_in[i*32 +: 32] : 32'd0;
        end
    endgenerate

    wire [31:0] s1_0, s1_1, s1_2, s1_3, s2_0, s2_1, s3;
    fp32_add u_a0 (.a(l[0]),  .b(l[1]),  .y(s1_0));
    fp32_add u_a1 (.a(l[2]),  .b(l[3]),  .y(s1_1));
    fp32_add u_a2 (.a(l[4]),  .b(l[5]),  .y(s1_2));
    fp32_add u_a3 (.a(l[6]),  .b(l[7]),  .y(s1_3));
    fp32_add u_b0 (.a(s1_0),  .b(s1_1),  .y(s2_0));
    fp32_add u_b1 (.a(s1_2),  .b(s1_3),  .y(s2_1));
    fp32_add u_c0 (.a(s2_0),  .b(s2_1),  .y(s3));
    fp32_add u_d0 (.a(s3),    .b(scalar_init), .y(reduced_scalar));
endmodule
