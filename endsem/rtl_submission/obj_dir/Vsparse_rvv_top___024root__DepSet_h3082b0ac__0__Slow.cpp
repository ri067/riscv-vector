// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsparse_rvv_top.h for the primary calling header

#include "Vsparse_rvv_top__pch.h"
#include "Vsparse_rvv_top___024root.h"

VL_ATTR_COLD void Vsparse_rvv_top___024root___eval_static(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vsparse_rvv_top___024root___eval_initial(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_n__0 = vlSelfRef.rst_n;
}

VL_ATTR_COLD void Vsparse_rvv_top___024root___eval_final(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsparse_rvv_top___024root___dump_triggers__stl(Vsparse_rvv_top___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vsparse_rvv_top___024root___eval_phase__stl(Vsparse_rvv_top___024root* vlSelf);

VL_ATTR_COLD void Vsparse_rvv_top___024root___eval_settle(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vsparse_rvv_top___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/home/kudo/riscv-vector/endsem/rtl_submission/07_sparse_rvv_top.sv", 17, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vsparse_rvv_top___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsparse_rvv_top___024root___dump_triggers__stl(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___dump_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void Vsparse_rvv_top___024root___ico_sequent__TOP__0(Vsparse_rvv_top___024root* vlSelf);
VL_ATTR_COLD void Vsparse_rvv_top___024root____Vm_traceActivitySetAll(Vsparse_rvv_top___024root* vlSelf);

VL_ATTR_COLD void Vsparse_rvv_top___024root___eval_stl(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vsparse_rvv_top___024root___ico_sequent__TOP__0(vlSelf);
        Vsparse_rvv_top___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD void Vsparse_rvv_top___024root___eval_triggers__stl(Vsparse_rvv_top___024root* vlSelf);

VL_ATTR_COLD bool Vsparse_rvv_top___024root___eval_phase__stl(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vsparse_rvv_top___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vsparse_rvv_top___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsparse_rvv_top___024root___dump_triggers__ico(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___dump_triggers__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VicoTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsparse_rvv_top___024root___dump_triggers__act(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge rst_n)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsparse_rvv_top___024root___dump_triggers__nba(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge rst_n)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vsparse_rvv_top___024root____Vm_traceActivitySetAll(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root____Vm_traceActivitySetAll\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
}

VL_ATTR_COLD void Vsparse_rvv_top___024root___ctor_var_reset(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst_n = VL_RAND_RESET_I(1);
    vlSelf->step_valid = VL_RAND_RESET_I(1);
    vlSelf->use_bitmap_mode = VL_RAND_RESET_I(1);
    vlSelf->alu_op_sel = VL_RAND_RESET_I(3);
    vlSelf->vrf_we = VL_RAND_RESET_I(1);
    vlSelf->vs1_addr = VL_RAND_RESET_I(5);
    vlSelf->vs2_addr = VL_RAND_RESET_I(5);
    vlSelf->vd_addr = VL_RAND_RESET_I(5);
    vlSelf->explicit_lane_mask = VL_RAND_RESET_I(8);
    vlSelf->bitmap_mask_in = VL_RAND_RESET_I(16);
    VL_RAND_RESET_W(512, vlSelf->dense_cacheline_x);
    VL_RAND_RESET_W(128, vlSelf->bidx16_vec_in);
    VL_RAND_RESET_W(256, vlSelf->mat_val_vec_in);
    vlSelf->all_zero_skipped = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(256, vlSelf->vec_wb_out);
    vlSelf->reduced_row_sum = VL_RAND_RESET_I(32);
    vlSelf->perf_useful_ops = VL_RAND_RESET_I(32);
    vlSelf->perf_skipped_zeros = VL_RAND_RESET_I(32);
    vlSelf->perf_coalesced_reqs = VL_RAND_RESET_I(32);
    vlSelf->perf_saved_l1d_reqs = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(256, vlSelf->sparse_rvv_top__DOT__vs1_rdata);
    VL_RAND_RESET_W(256, vlSelf->sparse_rvv_top__DOT__vs2_rdata);
    VL_RAND_RESET_W(256, vlSelf->sparse_rvv_top__DOT__vd_rdata);
    vlSelf->sparse_rvv_top__DOT__bmap_nnz_cnt = VL_RAND_RESET_I(5);
    vlSelf->sparse_rvv_top__DOT__bmap_skip_cnt = VL_RAND_RESET_I(5);
    vlSelf->sparse_rvv_top__DOT__bmap_lane_mask = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__bmap_src_idx = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(256, vlSelf->sparse_rvv_top__DOT__compacted_x_vec);
    vlSelf->sparse_rvv_top__DOT__uncoal_reqs = VL_RAND_RESET_I(4);
    vlSelf->sparse_rvv_top__DOT__coal_reqs = VL_RAND_RESET_I(4);
    vlSelf->sparse_rvv_top__DOT__saved_reqs = VL_RAND_RESET_I(4);
    vlSelf->sparse_rvv_top__DOT__effective_mask = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(256, vlSelf->sparse_rvv_top__DOT__x_operand_mux);
    VL_RAND_RESET_W(256, vlSelf->sparse_rvv_top__DOT__val_operand);
    VL_RAND_RESET_W(256, vlSelf->sparse_rvv_top__DOT__alu_result_vec);
    vlSelf->sparse_rvv_top__DOT____Vcellinp__u_block1_vrf__we = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block1_vrf__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block1_vrf__DOT__l = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        VL_RAND_RESET_W(256, vlSelf->sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[__Vi0]);
    }
    vlSelf->sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt = VL_RAND_RESET_I(5);
    vlSelf->sparse_rvv_top__DOT__u_block2_decoder__DOT__slot = VL_RAND_RESET_I(3);
    vlSelf->sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos = VL_RAND_RESET_I(4);
    vlSelf->sparse_rvv_top__DOT__u_block4_coalescer__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block4_coalescer__DOT__j = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[__Vi0] = VL_RAND_RESET_I(10);
    }
    vlSelf->sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt = VL_RAND_RESET_I(4);
    vlSelf->sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt = VL_RAND_RESET_I(4);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__a = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__b = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__acc = VL_RAND_RESET_I(32);
    vlSelf->__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0 = VL_RAND_RESET_I(32);
    vlSelf->__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0 = VL_RAND_RESET_I(5);
    vlSelf->__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0 = 0;
    vlSelf->__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1 = VL_RAND_RESET_I(32);
    vlSelf->__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1 = VL_RAND_RESET_I(5);
    vlSelf->__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1 = 0;
    vlSelf->__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2 = VL_RAND_RESET_I(32);
    vlSelf->__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2 = VL_RAND_RESET_I(5);
    vlSelf->__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2 = 0;
    vlSelf->__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3 = VL_RAND_RESET_I(32);
    vlSelf->__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3 = VL_RAND_RESET_I(5);
    vlSelf->__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3 = 0;
    vlSelf->__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4 = VL_RAND_RESET_I(32);
    vlSelf->__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4 = VL_RAND_RESET_I(5);
    vlSelf->__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4 = 0;
    vlSelf->__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5 = VL_RAND_RESET_I(32);
    vlSelf->__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5 = VL_RAND_RESET_I(5);
    vlSelf->__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5 = 0;
    vlSelf->__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6 = VL_RAND_RESET_I(32);
    vlSelf->__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6 = VL_RAND_RESET_I(5);
    vlSelf->__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6 = 0;
    vlSelf->__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7 = VL_RAND_RESET_I(32);
    vlSelf->__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7 = VL_RAND_RESET_I(5);
    vlSelf->__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7 = 0;
    vlSelf->__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v8 = 0;
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__rst_n__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
