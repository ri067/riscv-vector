// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vsparse_zero_skipper_16to8__pch.h"
#include "Vsparse_zero_skipper_16to8.h"
#include "Vsparse_zero_skipper_16to8___024root.h"

// FUNCTIONS
Vsparse_zero_skipper_16to8__Syms::~Vsparse_zero_skipper_16to8__Syms()
{
}

Vsparse_zero_skipper_16to8__Syms::Vsparse_zero_skipper_16to8__Syms(VerilatedContext* contextp, const char* namep, Vsparse_zero_skipper_16to8* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(25);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
}
