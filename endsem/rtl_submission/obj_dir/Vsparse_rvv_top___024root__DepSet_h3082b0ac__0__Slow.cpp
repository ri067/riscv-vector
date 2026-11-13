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
            VL_FATAL_MT("/home/kudo/riscv-vector/endsem/rtl_submission/07_sparse_rvv_top.sv", 34, "", "Settle region did not converge.");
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
    vlSelf->bitmap_pass = VL_RAND_RESET_I(1);
    vlSelf->acc_clear = VL_RAND_RESET_I(1);
    vlSelf->operand_from_vrf = VL_RAND_RESET_I(1);
    vlSelf->alu_op_sel = VL_RAND_RESET_I(3);
    vlSelf->vrf_we = VL_RAND_RESET_I(1);
    vlSelf->vs1_addr = VL_RAND_RESET_I(5);
    vlSelf->vs2_addr = VL_RAND_RESET_I(5);
    vlSelf->vd_addr = VL_RAND_RESET_I(5);
    vlSelf->explicit_lane_mask = VL_RAND_RESET_I(8);
    vlSelf->bitmap_mask_in = VL_RAND_RESET_I(16);
    VL_RAND_RESET_W(512, vlSelf->dense_cacheline_x);
    VL_RAND_RESET_W(256, vlSelf->gathered_x_vec_in);
    VL_RAND_RESET_W(128, vlSelf->bidx16_vec_in);
    VL_RAND_RESET_W(256, vlSelf->mat_val_vec_in);
    vlSelf->all_zero_skipped = VL_RAND_RESET_I(1);
    vlSelf->second_pass_needed = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(256, vlSelf->vec_wb_out);
    vlSelf->reduced_row_sum = VL_RAND_RESET_I(32);
    vlSelf->perf_useful_ops = VL_RAND_RESET_I(32);
    vlSelf->perf_skipped_zeros = VL_RAND_RESET_I(32);
    vlSelf->perf_coalesced_reqs = VL_RAND_RESET_I(32);
    vlSelf->perf_saved_l1d_reqs = VL_RAND_RESET_I(32);
    vlSelf->perf_issued_steps = VL_RAND_RESET_I(32);
    vlSelf->perf_skipped_steps = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__bmap_nnz_cnt = VL_RAND_RESET_I(5);
    vlSelf->sparse_rvv_top__DOT__bmap_skip_cnt = VL_RAND_RESET_I(5);
    vlSelf->sparse_rvv_top__DOT__bmap_lane_mask = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__bmap_src_idx = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(256, vlSelf->sparse_rvv_top__DOT__compacted_x_vec);
    vlSelf->sparse_rvv_top__DOT__uncoal_reqs = VL_RAND_RESET_I(4);
    vlSelf->sparse_rvv_top__DOT__coal_reqs = VL_RAND_RESET_I(4);
    vlSelf->sparse_rvv_top__DOT__saved_reqs = VL_RAND_RESET_I(4);
    vlSelf->sparse_rvv_top__DOT__effective_mask = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__step_skip = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(256, vlSelf->sparse_rvv_top__DOT__val_operand);
    VL_RAND_RESET_W(256, vlSelf->sparse_rvv_top__DOT__x_operand);
    VL_RAND_RESET_W(256, vlSelf->sparse_rvv_top__DOT__alu_result_vec);
    vlSelf->sparse_rvv_top__DOT__red_tree_out = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__vrf_we_eff = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__vrf_lane_msk = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT____Vcellinp__u_block4_coalescer__gather_valid = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block1_vrf__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block1_vrf__DOT__l = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        VL_RAND_RESET_W(256, vlSelf->sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[__Vi0]);
    }
    vlSelf->sparse_rvv_top__DOT__u_block2_decoder__DOT__rank = VL_RAND_RESET_I(5);
    vlSelf->sparse_rvv_top__DOT__u_block2_decoder__DOT__total_nnz = VL_RAND_RESET_I(5);
    vlSelf->sparse_rvv_top__DOT__u_block2_decoder__DOT__base = VL_RAND_RESET_I(5);
    vlSelf->sparse_rvv_top__DOT__u_block2_decoder__DOT__rel = VL_RAND_RESET_I(5);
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
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__acc = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__prod = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__sum = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__acc = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__prod = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__sum = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__acc = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__prod = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__sum = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__acc = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__prod = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__sum = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__acc = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__prod = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__sum = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__acc = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__prod = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__sum = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__acc = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__prod = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__sum = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__acc = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__prod = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__sum = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__sy = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod = VL_RAND_RESET_Q(48);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e = VL_RAND_RESET_I(11);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__s_l = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e_l = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_l = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s0 = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__shamt = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__sticky_s = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res = VL_RAND_RESET_I(28);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__n = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__sy = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod = VL_RAND_RESET_Q(48);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e = VL_RAND_RESET_I(11);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__s_l = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e_l = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_l = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s0 = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__shamt = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__sticky_s = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res = VL_RAND_RESET_I(28);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__n = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__sy = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod = VL_RAND_RESET_Q(48);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e = VL_RAND_RESET_I(11);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__s_l = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e_l = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_l = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s0 = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__shamt = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__sticky_s = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res = VL_RAND_RESET_I(28);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__n = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__sy = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod = VL_RAND_RESET_Q(48);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e = VL_RAND_RESET_I(11);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__s_l = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e_l = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_l = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s0 = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__shamt = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__sticky_s = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res = VL_RAND_RESET_I(28);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__n = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__sy = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod = VL_RAND_RESET_Q(48);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e = VL_RAND_RESET_I(11);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__s_l = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e_l = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_l = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s0 = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__shamt = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__sticky_s = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res = VL_RAND_RESET_I(28);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__n = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__sy = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod = VL_RAND_RESET_Q(48);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e = VL_RAND_RESET_I(11);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__s_l = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e_l = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_l = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s0 = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__shamt = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__sticky_s = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res = VL_RAND_RESET_I(28);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__n = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__sy = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod = VL_RAND_RESET_Q(48);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e = VL_RAND_RESET_I(11);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__s_l = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e_l = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_l = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s0 = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__shamt = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__sticky_s = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res = VL_RAND_RESET_I(28);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__n = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__sy = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod = VL_RAND_RESET_Q(48);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e = VL_RAND_RESET_I(11);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__s_l = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e_l = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_l = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s0 = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__shamt = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__sticky_s = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res = VL_RAND_RESET_I(28);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__n = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__l[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__s_l = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e_l = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_l = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s0 = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__shamt = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__sticky_s = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res = VL_RAND_RESET_I(28);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__n = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__s_l = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e_l = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_l = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s0 = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__shamt = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__sticky_s = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res = VL_RAND_RESET_I(28);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__n = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__s_l = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e_l = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_l = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s0 = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__shamt = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__sticky_s = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res = VL_RAND_RESET_I(28);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__n = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__s_l = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e_l = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_l = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s0 = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__shamt = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__sticky_s = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res = VL_RAND_RESET_I(28);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__n = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__s_l = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e_l = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_l = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s0 = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__shamt = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__sticky_s = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res = VL_RAND_RESET_I(28);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__n = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__s_l = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e_l = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_l = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s0 = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__shamt = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__sticky_s = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res = VL_RAND_RESET_I(28);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__n = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__b_inf = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__s_l = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e_l = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_l = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s0 = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__shamt = VL_RAND_RESET_I(8);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__sticky_s = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res = VL_RAND_RESET_I(28);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__n = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_l = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__sticky_s = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res = VL_RAND_RESET_I(28);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__n = VL_RAND_RESET_I(27);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mant = VL_RAND_RESET_I(24);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__g = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__st = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__inc = VL_RAND_RESET_I(1);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__e = VL_RAND_RESET_I(32);
    vlSelf->sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = VL_RAND_RESET_I(32);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__rst_n__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
