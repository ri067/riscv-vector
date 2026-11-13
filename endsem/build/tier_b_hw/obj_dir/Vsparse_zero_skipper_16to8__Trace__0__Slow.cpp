// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vsparse_zero_skipper_16to8__Syms.h"


VL_ATTR_COLD void Vsparse_zero_skipper_16to8___024root__trace_init_sub__TOP__0(Vsparse_zero_skipper_16to8___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root__trace_init_sub__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+18,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+19,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+21,0,"bitmap_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declArray(c+22,0,"dense_x_flat",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 511,0);
    tracep->declBit(c+38,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+39,0,"nnz_count_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+40,0,"skipped_zeros_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declArray(c+41,0,"packed_x_flat",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+49,0,"coalesced_reqs_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("sparse_zero_skipper_16to8", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+18,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+19,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+21,0,"bitmap_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declArray(c+22,0,"dense_x_flat",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 511,0);
    tracep->declBit(c+38,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+39,0,"nnz_count_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+40,0,"skipped_zeros_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declArray(c+41,0,"packed_x_flat",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+49,0,"coalesced_reqs_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+50,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1,0,"popcnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->pushPrefix("stage_pack", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+2+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vsparse_zero_skipper_16to8___024root__trace_init_top(Vsparse_zero_skipper_16to8___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root__trace_init_top\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vsparse_zero_skipper_16to8___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vsparse_zero_skipper_16to8___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vsparse_zero_skipper_16to8___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vsparse_zero_skipper_16to8___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vsparse_zero_skipper_16to8___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vsparse_zero_skipper_16to8___024root__trace_register(Vsparse_zero_skipper_16to8___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root__trace_register\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vsparse_zero_skipper_16to8___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vsparse_zero_skipper_16to8___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vsparse_zero_skipper_16to8___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vsparse_zero_skipper_16to8___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vsparse_zero_skipper_16to8___024root__trace_const_0_sub_0(Vsparse_zero_skipper_16to8___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vsparse_zero_skipper_16to8___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root__trace_const_0\n"); );
    // Init
    Vsparse_zero_skipper_16to8___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsparse_zero_skipper_16to8___024root*>(voidSelf);
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vsparse_zero_skipper_16to8___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vsparse_zero_skipper_16to8___024root__trace_const_0_sub_0(Vsparse_zero_skipper_16to8___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root__trace_const_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+50,(0x10U),32);
}

VL_ATTR_COLD void Vsparse_zero_skipper_16to8___024root__trace_full_0_sub_0(Vsparse_zero_skipper_16to8___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vsparse_zero_skipper_16to8___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root__trace_full_0\n"); );
    // Init
    Vsparse_zero_skipper_16to8___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsparse_zero_skipper_16to8___024root*>(voidSelf);
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vsparse_zero_skipper_16to8___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vsparse_zero_skipper_16to8___024root__trace_full_0_sub_0(Vsparse_zero_skipper_16to8___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_zero_skipper_16to8___024root__trace_full_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullCData(oldp+1,(vlSelfRef.sparse_zero_skipper_16to8__DOT__popcnt),5);
    bufp->fullIData(oldp+2,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[0]),32);
    bufp->fullIData(oldp+3,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[1]),32);
    bufp->fullIData(oldp+4,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[2]),32);
    bufp->fullIData(oldp+5,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[3]),32);
    bufp->fullIData(oldp+6,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[4]),32);
    bufp->fullIData(oldp+7,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[5]),32);
    bufp->fullIData(oldp+8,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[6]),32);
    bufp->fullIData(oldp+9,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[7]),32);
    bufp->fullIData(oldp+10,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[8]),32);
    bufp->fullIData(oldp+11,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[9]),32);
    bufp->fullIData(oldp+12,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[10]),32);
    bufp->fullIData(oldp+13,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[11]),32);
    bufp->fullIData(oldp+14,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[12]),32);
    bufp->fullIData(oldp+15,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[13]),32);
    bufp->fullIData(oldp+16,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[14]),32);
    bufp->fullIData(oldp+17,(vlSelfRef.sparse_zero_skipper_16to8__DOT__stage_pack[15]),32);
    bufp->fullBit(oldp+18,(vlSelfRef.clk));
    bufp->fullBit(oldp+19,(vlSelfRef.rst_n));
    bufp->fullBit(oldp+20,(vlSelfRef.valid_in));
    bufp->fullSData(oldp+21,(vlSelfRef.bitmap_in),16);
    bufp->fullWData(oldp+22,(vlSelfRef.dense_x_flat),512);
    bufp->fullBit(oldp+38,(vlSelfRef.valid_out));
    bufp->fullCData(oldp+39,(vlSelfRef.nnz_count_out),5);
    bufp->fullCData(oldp+40,(vlSelfRef.skipped_zeros_out),5);
    bufp->fullWData(oldp+41,(vlSelfRef.packed_x_flat),256);
    bufp->fullCData(oldp+49,(vlSelfRef.coalesced_reqs_out),4);
}
