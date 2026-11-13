// =============================================================================
// File        : 05a_fp32_mul.sv
// Block       : IEEE-754 binary32 multiplier (used by Block 5)
// Description : Combinational fp32 multiply, round-to-nearest-even.
//               Subnormal inputs are treated as zero and subnormal results are
//               flushed to zero (FTZ/DAZ). NaN/Inf/zero handled; NaN is the
//               canonical quiet NaN. Not fused: rounding happens here once, and
//               again in fp32_add when used as multiply-then-add.
// =============================================================================

module fp32_mul (
    input  wire [31:0] a,
    input  wire [31:0] b,
    output reg  [31:0] y
);
    wire        sa = a[31], sb = b[31];
    wire [7:0]  ea = a[30:23], eb = b[30:23];
    wire [22:0] fa = a[22:0],  fb = b[22:0];
    wire        sy = sa ^ sb;

    wire a_zero = (ea == 8'd0);          // zero or subnormal (flushed)
    wire b_zero = (eb == 8'd0);
    wire a_inf  = (ea == 8'hFF) && (fa == 23'd0);
    wire b_inf  = (eb == 8'hFF) && (fb == 23'd0);
    wire a_nan  = (ea == 8'hFF) && (fa != 23'd0);
    wire b_nan  = (eb == 8'hFF) && (fb != 23'd0);

    wire [23:0] ma = {1'b1, fa};
    wire [23:0] mb = {1'b1, fb};
    wire [47:0] prod = ma * mb;

    reg  [23:0] mant;
    reg         g, st, inc;
    reg  [24:0] mr;
    reg  signed [10:0] e;

    always @(*) begin
        mant = 24'd0; g = 1'b0; st = 1'b0; inc = 1'b0; mr = 25'd0;
        e = $signed({3'b000, ea}) + $signed({3'b000, eb}) - 11'sd127;
        if (prod[47]) begin
            mant = prod[47:24];
            g    = prod[23];
            st   = |prod[22:0];
            e    = e + 11'sd1;
        end else begin
            mant = prod[46:23];
            g    = prod[22];
            st   = |prod[21:0];
        end
        inc = g & (st | mant[0]);
        mr  = {1'b0, mant} + {24'd0, inc};
        if (mr[24]) begin          // mantissa rounded up to 2.0
            mr = mr >> 1;
            e  = e + 11'sd1;
        end

        if (a_nan || b_nan || (a_inf && b_zero) || (b_inf && a_zero))
            y = 32'h7FC00000;
        else if (a_inf || b_inf)
            y = {sy, 8'hFF, 23'd0};
        else if (a_zero || b_zero)
            y = {sy, 31'd0};
        else if (e <= 11'sd0)
            y = {sy, 31'd0};                       // underflow -> flush to zero
        else if (e >= 11'sd255)
            y = {sy, 8'hFF, 23'd0};                // overflow -> inf
        else
            y = {sy, e[7:0], mr[22:0]};
    end
endmodule
