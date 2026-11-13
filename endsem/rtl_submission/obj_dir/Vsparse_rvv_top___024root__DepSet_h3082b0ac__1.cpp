// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsparse_rvv_top.h for the primary calling header

#include "Vsparse_rvv_top__pch.h"
#include "Vsparse_rvv_top___024root.h"

void Vsparse_rvv_top___024root___eval_triggers__act(Vsparse_rvv_top___024root* vlSelf);
void Vsparse_rvv_top___024root___eval_act(Vsparse_rvv_top___024root* vlSelf);

bool Vsparse_rvv_top___024root___eval_phase__act(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vsparse_rvv_top___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vsparse_rvv_top___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

void Vsparse_rvv_top___024root___eval_nba(Vsparse_rvv_top___024root* vlSelf);

bool Vsparse_rvv_top___024root___eval_phase__nba(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vsparse_rvv_top___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsparse_rvv_top___024root___dump_triggers__ico(Vsparse_rvv_top___024root* vlSelf);
#endif  // VL_DEBUG
bool Vsparse_rvv_top___024root___eval_phase__ico(Vsparse_rvv_top___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vsparse_rvv_top___024root___dump_triggers__nba(Vsparse_rvv_top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vsparse_rvv_top___024root___dump_triggers__act(Vsparse_rvv_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vsparse_rvv_top___024root___eval(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval\n"); );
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
            Vsparse_rvv_top___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("/home/kudo/riscv-vector/endsem/rtl_submission/07_sparse_rvv_top.sv", 34, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vsparse_rvv_top___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vsparse_rvv_top___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/home/kudo/riscv-vector/endsem/rtl_submission/07_sparse_rvv_top.sv", 34, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vsparse_rvv_top___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/home/kudo/riscv-vector/endsem/rtl_submission/07_sparse_rvv_top.sv", 34, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vsparse_rvv_top___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vsparse_rvv_top___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vsparse_rvv_top___024root___eval_debug_assertions(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelfRef.rst_n & 0xfeU))) {
        Verilated::overWidthError("rst_n");}
    if (VL_UNLIKELY((vlSelfRef.step_valid & 0xfeU))) {
        Verilated::overWidthError("step_valid");}
    if (VL_UNLIKELY((vlSelfRef.use_bitmap_mode & 0xfeU))) {
        Verilated::overWidthError("use_bitmap_mode");}
    if (VL_UNLIKELY((vlSelfRef.bitmap_pass & 0xfeU))) {
        Verilated::overWidthError("bitmap_pass");}
    if (VL_UNLIKELY((vlSelfRef.acc_clear & 0xfeU))) {
        Verilated::overWidthError("acc_clear");}
    if (VL_UNLIKELY((vlSelfRef.operand_from_vrf & 0xfeU))) {
        Verilated::overWidthError("operand_from_vrf");}
    if (VL_UNLIKELY((vlSelfRef.alu_op_sel & 0xf8U))) {
        Verilated::overWidthError("alu_op_sel");}
    if (VL_UNLIKELY((vlSelfRef.vrf_we & 0xfeU))) {
        Verilated::overWidthError("vrf_we");}
    if (VL_UNLIKELY((vlSelfRef.vs1_addr & 0xe0U))) {
        Verilated::overWidthError("vs1_addr");}
    if (VL_UNLIKELY((vlSelfRef.vs2_addr & 0xe0U))) {
        Verilated::overWidthError("vs2_addr");}
    if (VL_UNLIKELY((vlSelfRef.vd_addr & 0xe0U))) {
        Verilated::overWidthError("vd_addr");}
}
#endif  // VL_DEBUG
