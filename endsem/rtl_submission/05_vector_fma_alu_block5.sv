// =============================================================================
// File        : 05_vector_fma_alu_block5.sv
// Architecture: Sparse-Aware RISC-V Vector Processor (VLEN = 256-bit)
// Block       : Block 5 - 8-Lane fp32 Vector Multiply-Accumulate & ALU Engine
//
// FIX NOTES   : The previous version used integer a*b / acc+a*b on raw bit
//               patterns, so it could not reproduce any float SpMV result. Each
//               lane now has an fp32 multiplier and an fp32 adder.
//               The FMA is multiply-then-add (two roundings), not a fused
//               operation, so results can differ from vfmacc.vv by 1 ulp.
//
// op_sel      : 0 = vfmul  (a*b)            1 = vfmacc (acc + a*b)
//               2 = vfadd  (a + b)          3.. = pass accumulator through
// Inactive lanes (active_lane_mask = 0) keep the accumulator (tail-undisturbed).
// =============================================================================

module vector_fma_alu_block5 (
    input  wire [2:0]   op_sel,
    input  wire [7:0]   active_lane_mask,
    input  wire [255:0] vec_val_a,
    input  wire [255:0] vec_x_b,
    input  wire [255:0] vec_acc_in,
    output wire [255:0] vec_alu_out
);
    genvar g;
    generate
        for (g = 0; g < 8; g = g + 1) begin : lane
            wire [31:0] a   = vec_val_a [g*32 +: 32];
            wire [31:0] b   = vec_x_b   [g*32 +: 32];
            wire [31:0] acc = vec_acc_in[g*32 +: 32];

            wire [31:0] prod;
            fp32_mul u_mul (.a(a), .b(b), .y(prod));

            wire        is_add = (op_sel == 3'd2);
            wire [31:0] add_x  = is_add ? a : acc;
            wire [31:0] add_y  = is_add ? b : prod;
            wire [31:0] sum;
            fp32_add u_add (.a(add_x), .b(add_y), .y(sum));

            reg [31:0] r;
            always @(*) begin
                case (op_sel)
                    3'd0:    r = prod;
                    3'd1:    r = sum;
                    3'd2:    r = sum;
                    default: r = acc;
                endcase
            end
            assign vec_alu_out[g*32 +: 32] = active_lane_mask[g] ? r : acc;
        end
    endgenerate
endmodule
