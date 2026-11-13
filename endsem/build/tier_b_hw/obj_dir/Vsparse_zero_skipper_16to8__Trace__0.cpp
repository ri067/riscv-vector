// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vsparse_zero_skipper_16to8__Syms.h"


void Vsparse_zero_skipper_16to8___024root__trace_chg_0_sub_0(Vsparse_zero_skipper_16to8___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vsparse_zero_skipper_16to8___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root__trace_chg_0\n"); );
    // Init
    Vsparse_zero_skipper_16to8___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsparse_zero_skipper_16to8___024root*>(voidSelf);
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vsparse_zero_skipper_16to8___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vsparse_zero_skipper_16to8___024root__trace_chg_0_sub_0(Vsparse_zero_skipper_16to8___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[1U])) {
        bufp->chgCData(oldp+0,(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt),5);
        bufp->chgIData(oldp+1,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[0]),32);
        bufp->chgIData(oldp+2,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[1]),32);
        bufp->chgIData(oldp+3,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[2]),32);
        bufp->chgIData(oldp+4,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[3]),32);
        bufp->chgIData(oldp+5,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[4]),32);
        bufp->chgIData(oldp+6,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[5]),32);
        bufp->chgIData(oldp+7,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[6]),32);
        bufp->chgIData(oldp+8,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[7]),32);
        bufp->chgIData(oldp+9,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[8]),32);
        bufp->chgIData(oldp+10,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[9]),32);
        bufp->chgIData(oldp+11,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[10]),32);
        bufp->chgIData(oldp+12,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[11]),32);
        bufp->chgIData(oldp+13,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[12]),32);
        bufp->chgIData(oldp+14,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[13]),32);
        bufp->chgIData(oldp+15,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[14]),32);
        bufp->chgIData(oldp+16,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[15]),32);
    }
    bufp->chgBit(oldp+17,(vlSelfRef.clk));
    bufp->chgBit(oldp+18,(vlSelfRef.rst_n));
    bufp->chgBit(oldp+19,(vlSelfRef.valid_in));
    bufp->chgSData(oldp+20,(vlSelfRef.bitmap_in),16);
    bufp->chgWData(oldp+21,(vlSelfRef.dense_x_flat),512);
    bufp->chgBit(oldp+37,(vlSelfRef.valid_out));
    bufp->chgCData(oldp+38,(vlSelfRef.nnz_count_out),5);
    bufp->chgCData(oldp+39,(vlSelfRef.skipped_zeros_out),5);
    bufp->chgWData(oldp+40,(vlSelfRef.packed_x_flat),256);
    bufp->chgCData(oldp+48,(vlSelfRef.coalesced_reqs_out),4);
}

void Vsparse_zero_skipper_16to8___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root__trace_cleanup\n"); );
    // Init
    Vsparse_zero_skipper_16to8___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsparse_zero_skipper_16to8___024root*>(voidSelf);
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
