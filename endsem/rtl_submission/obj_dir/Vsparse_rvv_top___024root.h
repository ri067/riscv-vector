// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vsparse_rvv_top.h for the primary calling header

#ifndef VERILATED_VSPARSE_RVV_TOP___024ROOT_H_
#define VERILATED_VSPARSE_RVV_TOP___024ROOT_H_  // guard

#include "verilated.h"


class Vsparse_rvv_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vsparse_rvv_top___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst_n,0,0);
        VL_IN8(step_valid,0,0);
        VL_IN8(use_bitmap_mode,0,0);
        VL_IN8(alu_op_sel,2,0);
        VL_IN8(vrf_we,0,0);
        VL_IN8(vs1_addr,4,0);
        VL_IN8(vs2_addr,4,0);
        VL_IN8(vd_addr,4,0);
        VL_IN8(explicit_lane_mask,7,0);
        VL_OUT8(all_zero_skipped,0,0);
        CData/*4:0*/ sparse_rvv_top__DOT__bmap_nnz_cnt;
        CData/*4:0*/ sparse_rvv_top__DOT__bmap_skip_cnt;
        CData/*7:0*/ sparse_rvv_top__DOT__bmap_lane_mask;
        CData/*3:0*/ sparse_rvv_top__DOT__uncoal_reqs;
        CData/*3:0*/ sparse_rvv_top__DOT__coal_reqs;
        CData/*3:0*/ sparse_rvv_top__DOT__saved_reqs;
        CData/*7:0*/ sparse_rvv_top__DOT__effective_mask;
        CData/*0:0*/ sparse_rvv_top__DOT____Vcellinp__u_block1_vrf__we;
        CData/*0:0*/ sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid;
        CData/*4:0*/ sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt;
        CData/*2:0*/ sparse_rvv_top__DOT__u_block2_decoder__DOT__slot;
        CData/*3:0*/ sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos;
        CData/*0:0*/ sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate;
        CData/*3:0*/ sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt;
        CData/*3:0*/ sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt;
        CData/*4:0*/ __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0;
        CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0;
        CData/*4:0*/ __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1;
        CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1;
        CData/*4:0*/ __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2;
        CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2;
        CData/*4:0*/ __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3;
        CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3;
        CData/*4:0*/ __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4;
        CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4;
        CData/*4:0*/ __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5;
        CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5;
        CData/*4:0*/ __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6;
        CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6;
        CData/*4:0*/ __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7;
        CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7;
        CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v8;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__rst_n__0;
        CData/*0:0*/ __VactContinue;
        VL_IN16(bitmap_mask_in,15,0);
        VL_INW(dense_cacheline_x,511,0,16);
        VL_INW(bidx16_vec_in,127,0,4);
        VL_INW(mat_val_vec_in,255,0,8);
        VL_OUTW(vec_wb_out,255,0,8);
        VL_OUT(reduced_row_sum,31,0);
        VL_OUT(perf_useful_ops,31,0);
        VL_OUT(perf_skipped_zeros,31,0);
        VL_OUT(perf_coalesced_reqs,31,0);
        VL_OUT(perf_saved_l1d_reqs,31,0);
        VlWide<8>/*255:0*/ sparse_rvv_top__DOT__vs1_rdata;
        VlWide<8>/*255:0*/ sparse_rvv_top__DOT__vs2_rdata;
        VlWide<8>/*255:0*/ sparse_rvv_top__DOT__vd_rdata;
        IData/*31:0*/ sparse_rvv_top__DOT__bmap_src_idx;
        VlWide<8>/*255:0*/ sparse_rvv_top__DOT__compacted_x_vec;
        VlWide<8>/*255:0*/ sparse_rvv_top__DOT__x_operand_mux;
    };
    struct {
        VlWide<8>/*255:0*/ sparse_rvv_top__DOT__val_operand;
        VlWide<8>/*255:0*/ sparse_rvv_top__DOT__alu_result_vec;
        IData/*31:0*/ sparse_rvv_top__DOT__u_block1_vrf__DOT__i;
        IData/*31:0*/ sparse_rvv_top__DOT__u_block1_vrf__DOT__l;
        IData/*31:0*/ sparse_rvv_top__DOT__u_block4_coalescer__DOT__i;
        IData/*31:0*/ sparse_rvv_top__DOT__u_block4_coalescer__DOT__j;
        IData/*31:0*/ sparse_rvv_top__DOT__u_block5_fma__DOT__a;
        IData/*31:0*/ sparse_rvv_top__DOT__u_block5_fma__DOT__b;
        IData/*31:0*/ sparse_rvv_top__DOT__u_block5_fma__DOT__acc;
        IData/*31:0*/ __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0;
        IData/*31:0*/ __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1;
        IData/*31:0*/ __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2;
        IData/*31:0*/ __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3;
        IData/*31:0*/ __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4;
        IData/*31:0*/ __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5;
        IData/*31:0*/ __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6;
        IData/*31:0*/ __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<VlWide<8>/*255:0*/, 32> sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem;
        VlUnpacked<SData/*9:0*/, 8> sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag;
        VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vsparse_rvv_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vsparse_rvv_top___024root(Vsparse_rvv_top__Syms* symsp, const char* v__name);
    ~Vsparse_rvv_top___024root();
    VL_UNCOPYABLE(Vsparse_rvv_top___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
