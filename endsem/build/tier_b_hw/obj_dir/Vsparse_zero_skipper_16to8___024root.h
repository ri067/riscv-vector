// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vsparse_zero_skipper_16to8.h for the primary calling header

#ifndef VERILATED_VSPARSE_ZERO_SKIPPER_16TO8___024ROOT_H_
#define VERILATED_VSPARSE_ZERO_SKIPPER_16TO8___024ROOT_H_  // guard

#include "verilated.h"


class Vsparse_zero_skipper_16to8__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vsparse_zero_skipper_16to8___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst_n,0,0);
    VL_IN8(valid_in,0,0);
    VL_OUT8(valid_out,0,0);
    VL_OUT8(nnz_count_out,4,0);
    VL_OUT8(skipped_zeros_out,4,0);
    VL_OUT8(coalesced_reqs_out,3,0);
    CData/*4:0*/ sparse_zero_skipper_16to8__DOT__popcnt;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__rst_n__0;
    CData/*0:0*/ __VactContinue;
    VL_IN16(bitmap_in,15,0);
    VL_INW(dense_x_flat,511,0,16);
    VL_OUTW(packed_x_flat,255,0,8);
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 16> sparse_zero_skipper_16to8__DOT__stage_pack;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vsparse_zero_skipper_16to8__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vsparse_zero_skipper_16to8___024root(Vsparse_zero_skipper_16to8__Syms* symsp, const char* v__name);
    ~Vsparse_zero_skipper_16to8___024root();
    VL_UNCOPYABLE(Vsparse_zero_skipper_16to8___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
