// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsparse_zero_skipper_16to8.h for the primary calling header

#include "Vsparse_zero_skipper_16to8__pch.h"
#include "Vsparse_zero_skipper_16to8___024root.h"

void Vsparse_zero_skipper_16to8___024root___ico_sequent__TOP__0(Vsparse_zero_skipper_16to8___024root* vlSelf);

void Vsparse_zero_skipper_16to8___024root___eval_ico(Vsparse_zero_skipper_16to8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vsparse_zero_skipper_16to8___024root___ico_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
}

VL_INLINE_OPT void Vsparse_zero_skipper_16to8___024root___ico_sequent__TOP__0(Vsparse_zero_skipper_16to8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root___ico_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt = 0U;
    vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[0U] = 0U;
    vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[1U] = 0U;
    vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[2U] = 0U;
    vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[3U] = 0U;
    vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[4U] = 0U;
    vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[5U] = 0U;
    vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[6U] = 0U;
    vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[7U] = 0U;
    vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[8U] = 0U;
    vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[9U] = 0U;
    vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[0xaU] = 0U;
    vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[0xbU] = 0U;
    vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[0xcU] = 0U;
    vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[0xdU] = 0U;
    vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[0xeU] = 0U;
    vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[0xfU] = 0U;
    if ((1U & (IData)(vlSelfRef.bitmap_in))) {
        vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[(0xfU 
                                                              & (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))] 
            = vlSelfRef.dense_x_flat[0U];
        vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    }
    if ((2U & (IData)(vlSelfRef.bitmap_in))) {
        vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[(0xfU 
                                                              & (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))] 
            = vlSelfRef.dense_x_flat[1U];
        vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    }
    if ((4U & (IData)(vlSelfRef.bitmap_in))) {
        vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[(0xfU 
                                                              & (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))] 
            = vlSelfRef.dense_x_flat[2U];
        vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    }
    if ((8U & (IData)(vlSelfRef.bitmap_in))) {
        vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[(0xfU 
                                                              & (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))] 
            = vlSelfRef.dense_x_flat[3U];
        vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    }
    if ((0x10U & (IData)(vlSelfRef.bitmap_in))) {
        vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[(0xfU 
                                                              & (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))] 
            = vlSelfRef.dense_x_flat[4U];
        vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    }
    if ((0x20U & (IData)(vlSelfRef.bitmap_in))) {
        vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[(0xfU 
                                                              & (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))] 
            = vlSelfRef.dense_x_flat[5U];
        vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    }
    if ((0x40U & (IData)(vlSelfRef.bitmap_in))) {
        vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[(0xfU 
                                                              & (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))] 
            = vlSelfRef.dense_x_flat[6U];
        vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    }
    if ((0x80U & (IData)(vlSelfRef.bitmap_in))) {
        vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[(0xfU 
                                                              & (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))] 
            = vlSelfRef.dense_x_flat[7U];
        vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    }
    if ((0x100U & (IData)(vlSelfRef.bitmap_in))) {
        vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[(0xfU 
                                                              & (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))] 
            = vlSelfRef.dense_x_flat[8U];
        vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    }
    if ((0x200U & (IData)(vlSelfRef.bitmap_in))) {
        vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[(0xfU 
                                                              & (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))] 
            = vlSelfRef.dense_x_flat[9U];
        vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    }
    if ((0x400U & (IData)(vlSelfRef.bitmap_in))) {
        vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[(0xfU 
                                                              & (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))] 
            = vlSelfRef.dense_x_flat[0xaU];
        vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    }
    if ((0x800U & (IData)(vlSelfRef.bitmap_in))) {
        vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[(0xfU 
                                                              & (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))] 
            = vlSelfRef.dense_x_flat[0xbU];
        vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    }
    if ((0x1000U & (IData)(vlSelfRef.bitmap_in))) {
        vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[(0xfU 
                                                              & (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))] 
            = vlSelfRef.dense_x_flat[0xcU];
        vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    }
    if ((0x2000U & (IData)(vlSelfRef.bitmap_in))) {
        vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[(0xfU 
                                                              & (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))] 
            = vlSelfRef.dense_x_flat[0xdU];
        vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    }
    if ((0x4000U & (IData)(vlSelfRef.bitmap_in))) {
        vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[(0xfU 
                                                              & (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))] 
            = vlSelfRef.dense_x_flat[0xeU];
        vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    }
    if ((0x8000U & (IData)(vlSelfRef.bitmap_in))) {
        vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[(0xfU 
                                                              & (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))] 
            = vlSelfRef.dense_x_flat[0xfU];
        vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    }
}

void Vsparse_zero_skipper_16to8___024root___eval_triggers__ico(Vsparse_zero_skipper_16to8___024root* vlSelf);

bool Vsparse_zero_skipper_16to8___024root___eval_phase__ico(Vsparse_zero_skipper_16to8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root___eval_phase__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vsparse_zero_skipper_16to8___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vsparse_zero_skipper_16to8___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vsparse_zero_skipper_16to8___024root___eval_act(Vsparse_zero_skipper_16to8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vsparse_zero_skipper_16to8___024root___nba_sequent__TOP__0(Vsparse_zero_skipper_16to8___024root* vlSelf);

void Vsparse_zero_skipper_16to8___024root___eval_nba(Vsparse_zero_skipper_16to8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsparse_zero_skipper_16to8___024root___nba_sequent__TOP__0(vlSelf);
    }
}

extern const VlWide<8>/*255:0*/ Vsparse_zero_skipper_16to8__ConstPool__CONST_h9e67c271_0;

VL_INLINE_OPT void Vsparse_zero_skipper_16to8___024root___nba_sequent__TOP__0(Vsparse_zero_skipper_16to8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.valid_out = ((IData)(vlSelfRef.rst_n) 
                           && (IData)(vlSelfRef.valid_in));
    if (vlSelfRef.rst_n) {
        vlSelfRef.packed_x_flat[0U] = vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack
            [0U];
        vlSelfRef.packed_x_flat[1U] = vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack
            [1U];
        vlSelfRef.packed_x_flat[2U] = vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack
            [2U];
        vlSelfRef.packed_x_flat[3U] = vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack
            [3U];
        vlSelfRef.packed_x_flat[4U] = vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack
            [4U];
        vlSelfRef.packed_x_flat[5U] = vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack
            [5U];
        vlSelfRef.packed_x_flat[6U] = (IData)((((QData)((IData)(
                                                                vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack
                                                                [7U])) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack
                                                                 [6U]))));
        vlSelfRef.packed_x_flat[7U] = (IData)(((((QData)((IData)(
                                                                 vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack
                                                                 [7U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack
                                                                  [6U]))) 
                                               >> 0x20U));
        vlSelfRef.coalesced_reqs_out = ((0U < (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt))
                                         ? 1U : 0U);
        vlSelfRef.nnz_count_out = vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt;
        vlSelfRef.skipped_zeros_out = (0x1fU & ((IData)(0x10U) 
                                                - (IData)(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt)));
    } else {
        vlSelfRef.packed_x_flat[0U] = Vsparse_zero_skipper_16to8__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.packed_x_flat[1U] = Vsparse_zero_skipper_16to8__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.packed_x_flat[2U] = Vsparse_zero_skipper_16to8__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.packed_x_flat[3U] = Vsparse_zero_skipper_16to8__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.packed_x_flat[4U] = Vsparse_zero_skipper_16to8__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.packed_x_flat[5U] = Vsparse_zero_skipper_16to8__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.packed_x_flat[6U] = Vsparse_zero_skipper_16to8__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.packed_x_flat[7U] = Vsparse_zero_skipper_16to8__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.coalesced_reqs_out = 0U;
        vlSelfRef.nnz_count_out = 0U;
        vlSelfRef.skipped_zeros_out = 0U;
    }
}

void Vsparse_zero_skipper_16to8___024root___eval_triggers__act(Vsparse_zero_skipper_16to8___024root* vlSelf);

bool Vsparse_zero_skipper_16to8___024root___eval_phase__act(Vsparse_zero_skipper_16to8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vsparse_zero_skipper_16to8___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vsparse_zero_skipper_16to8___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vsparse_zero_skipper_16to8___024root___eval_phase__nba(Vsparse_zero_skipper_16to8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vsparse_zero_skipper_16to8___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsparse_zero_skipper_16to8___024root___dump_triggers__ico(Vsparse_zero_skipper_16to8___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vsparse_zero_skipper_16to8___024root___dump_triggers__nba(Vsparse_zero_skipper_16to8___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vsparse_zero_skipper_16to8___024root___dump_triggers__act(Vsparse_zero_skipper_16to8___024root* vlSelf);
#endif  // VL_DEBUG

void Vsparse_zero_skipper_16to8___024root___eval(Vsparse_zero_skipper_16to8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            Vsparse_zero_skipper_16to8___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("/home/kudo/riscv-vector/endsem/rtl/sparse_vector_unit.sv", 4, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vsparse_zero_skipper_16to8___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vsparse_zero_skipper_16to8___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/home/kudo/riscv-vector/endsem/rtl/sparse_vector_unit.sv", 4, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vsparse_zero_skipper_16to8___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/home/kudo/riscv-vector/endsem/rtl/sparse_vector_unit.sv", 4, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vsparse_zero_skipper_16to8___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vsparse_zero_skipper_16to8___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vsparse_zero_skipper_16to8___024root___eval_debug_assertions(Vsparse_zero_skipper_16to8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelfRef.rst_n & 0xfeU))) {
        Verilated::overWidthError("rst_n");}
    if (VL_UNLIKELY((vlSelfRef.valid_in & 0xfeU))) {
        Verilated::overWidthError("valid_in");}
}
#endif  // VL_DEBUG
