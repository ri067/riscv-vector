// =============================================================================
// File        : 05b_fp32_add.sv
// Block       : IEEE-754 binary32 adder (used by Blocks 5 and 6)
// Description : Combinational fp32 add, round-to-nearest-even (guard/round/
//               sticky). Subnormal inputs read as zero, subnormal results are
//               flushed to zero (FTZ/DAZ). NaN/Inf handled.
// =============================================================================

module fp32_add (
    input  wire [31:0] a,
    input  wire [31:0] b,
    output reg  [31:0] y
);
    wire        sa = a[31], sb = b[31];
    wire [7:0]  ea = a[30:23], eb = b[30:23];
    wire [22:0] fa = a[22:0],  fb = b[22:0];

    wire a_zero = (ea == 8'd0), b_zero = (eb == 8'd0);
    wire a_inf  = (ea == 8'hFF) && (fa == 23'd0);
    wire b_inf  = (eb == 8'hFF) && (fb == 23'd0);
    wire a_nan  = (ea == 8'hFF) && (fa != 23'd0);
    wire b_nan  = (eb == 8'hFF) && (fb != 23'd0);

    // Order operands by magnitude: "l" = larger, "s" = smaller
    wire        a_ge  = ({ea, fa} >= {eb, fb});
    wire        s_l   = a_ge ? sa : sb;
    wire        s_s   = a_ge ? sb : sa;
    wire [7:0]  e_l   = a_ge ? ea : eb;
    wire [7:0]  e_s   = a_ge ? eb : ea;
    wire [22:0] f_l   = a_ge ? fa : fb;
    wire [22:0] f_s   = a_ge ? fb : fa;
    wire        l_zr  = a_ge ? a_zero : b_zero;
    wire        s_zr  = a_ge ? b_zero : a_zero;

    wire [26:0] m_l   = l_zr ? 27'd0 : {1'b1, f_l, 3'b000};
    wire [26:0] m_s0  = s_zr ? 27'd0 : {1'b1, f_s, 3'b000};
    wire [7:0]  shamt = e_l - e_s;

    reg  [26:0] m_s;
    reg         sticky_s;
    reg  [27:0] res;
    reg  [26:0] n;
    reg  [23:0] mant;
    reg         g, st, inc;
    reg  [24:0] mr;
    integer     e;
    integer     p, k;

    always @(*) begin
        // ---- align smaller operand, keep sticky of shifted-out bits ----
        if (shamt >= 8'd27) begin
            m_s      = 27'd0;
            sticky_s = (m_s0 != 27'd0);
        end else begin
            m_s      = m_s0 >> shamt;
            sticky_s = |(m_s0 & ~(27'h7FFFFFF << shamt));
        end
        m_s[0] = m_s[0] | sticky_s;

        // ---- add / subtract magnitudes ----
        if (s_l == s_s) res = {1'b0, m_l} + {1'b0, m_s};
        else            res = {1'b0, m_l} - {1'b0, m_s};

        // ---- find MSB and normalise to bit 26 ----
        p = 0;
        for (k = 0; k < 28; k = k + 1) if (res[k]) p = k;
        n = 27'd0;
        if (p == 27) n = {res[27:2], res[1] | res[0]};
        else         n = res[26:0] << (26 - p);
        e = e_l + (p - 26);

        // ---- round to nearest even ----
        mant = n[26:3];
        g    = n[2];
        st   = n[1] | n[0];
        inc  = g & (st | mant[0]);
        mr   = {1'b0, mant} + {24'd0, inc};
        if (mr[24]) begin
            mr = mr >> 1;
            e  = e + 1;
        end

        // ---- special cases and packing ----
        if (a_nan || b_nan || (a_inf && b_inf && (sa != sb)))
            y = 32'h7FC00000;
        else if (a_inf)
            y = a;
        else if (b_inf)
            y = b;
        else if (a_zero && b_zero)
            y = {sa & sb, 31'd0};
        else if (res == 28'd0)
            y = 32'd0;                              // exact cancellation -> +0
        else if (e <= 0)
            y = {s_l, 31'd0};                       // underflow -> flush to zero
        else if (e >= 255)
            y = {s_l, 8'hFF, 23'd0};                // overflow -> inf
        else
            y = {s_l, e[7:0], mr[22:0]};
    end
endmodule
