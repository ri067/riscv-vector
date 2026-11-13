// =============================================================================
// File        : 05_vector_fma_alu_block5.sv
// Architecture: Sparse-Aware RISC-V Vector Processor (VLEN = 256-bit)
// Block       : Block 5 - 8-Lane 32-bit Vector Multiply-Accumulate & ALU Engine
// Description : Executes 8-lane SIMD operations (vfmul.vv, vfmacc.vv, vfadd.vv,
//               vsll.vi) ONLY on compacted active non-zero elements, gated by
//               active_lane_mask so inactive lanes consume zero dynamic switching.
// =============================================================================

module vector_fma_alu_block5 (
    input  wire [2:0]   op_sel,           // 0: MUL, 1: MACC, 2: ADD, 3: SLL
    input  wire [7:0]   active_lane_mask, // Clock/operand gating mask for active lanes
    input  wire [255:0] vec_val_a,        // 8 x 32-bit matrix non-zero values (val[])
    input  wire [255:0] vec_x_b,          // 8 x 32-bit compacted/gathered x[] values
    input  wire [255:0] vec_acc_in,       // 8 x 32-bit running accumulator (vd)
    output reg  [255:0] vec_alu_out       // 8 x 32-bit result vector
);
    integer l;
    reg [31:0] a, b, acc;

    always @(*) begin
        vec_alu_out = vec_acc_in; // Default Tail-Undisturbed (tu) preservation
        for (l = 0; l < 8; l = l + 1) begin
            if (active_lane_mask[l]) begin
                a   = vec_val_a[l*32 +: 32];
                b   = vec_x_b[l*32 +: 32];
                acc = vec_acc_in[l*32 +: 32];
                case (op_sel)
                    3'd0: vec_alu_out[l*32 +: 32] = a * b;
                    3'd1: vec_alu_out[l*32 +: 32] = acc + (a * b);
                    3'd2: vec_alu_out[l*32 +: 32] = a + b;
                    3'd3: vec_alu_out[l*32 +: 32] = a << b[4:0];
                    default: vec_alu_out[l*32 +: 32] = acc;
                endcase
            end
        end
    end
endmodule
