// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsparse_rvv_top.h for the primary calling header

#include "Vsparse_rvv_top__pch.h"
#include "Vsparse_rvv_top__Syms.h"
#include "Vsparse_rvv_top___024root.h"

void Vsparse_rvv_top___024root___ctor_var_reset(Vsparse_rvv_top___024root* vlSelf);

Vsparse_rvv_top___024root::Vsparse_rvv_top___024root(Vsparse_rvv_top__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vsparse_rvv_top___024root___ctor_var_reset(this);
}

void Vsparse_rvv_top___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vsparse_rvv_top___024root::~Vsparse_rvv_top___024root() {
}
