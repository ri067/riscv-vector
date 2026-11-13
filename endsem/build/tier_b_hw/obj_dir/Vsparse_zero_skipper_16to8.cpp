// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vsparse_zero_skipper_16to8__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vsparse_zero_skipper_16to8::Vsparse_zero_skipper_16to8(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vsparse_zero_skipper_16to8__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst_n{vlSymsp->TOP.rst_n}
    , valid_in{vlSymsp->TOP.valid_in}
    , valid_out{vlSymsp->TOP.valid_out}
    , nnz_count_out{vlSymsp->TOP.nnz_count_out}
    , skipped_zeros_out{vlSymsp->TOP.skipped_zeros_out}
    , coalesced_reqs_out{vlSymsp->TOP.coalesced_reqs_out}
    , bitmap_in{vlSymsp->TOP.bitmap_in}
    , dense_x_flat{vlSymsp->TOP.dense_x_flat}
    , packed_x_flat{vlSymsp->TOP.packed_x_flat}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vsparse_zero_skipper_16to8::Vsparse_zero_skipper_16to8(const char* _vcname__)
    : Vsparse_zero_skipper_16to8(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vsparse_zero_skipper_16to8::~Vsparse_zero_skipper_16to8() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vsparse_zero_skipper_16to8___024root___eval_debug_assertions(Vsparse_zero_skipper_16to8___024root* vlSelf);
#endif  // VL_DEBUG
void Vsparse_zero_skipper_16to8___024root___eval_static(Vsparse_zero_skipper_16to8___024root* vlSelf);
void Vsparse_zero_skipper_16to8___024root___eval_initial(Vsparse_zero_skipper_16to8___024root* vlSelf);
void Vsparse_zero_skipper_16to8___024root___eval_settle(Vsparse_zero_skipper_16to8___024root* vlSelf);
void Vsparse_zero_skipper_16to8___024root___eval(Vsparse_zero_skipper_16to8___024root* vlSelf);

void Vsparse_zero_skipper_16to8::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vsparse_zero_skipper_16to8::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vsparse_zero_skipper_16to8___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vsparse_zero_skipper_16to8___024root___eval_static(&(vlSymsp->TOP));
        Vsparse_zero_skipper_16to8___024root___eval_initial(&(vlSymsp->TOP));
        Vsparse_zero_skipper_16to8___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vsparse_zero_skipper_16to8___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vsparse_zero_skipper_16to8::eventsPending() { return false; }

uint64_t Vsparse_zero_skipper_16to8::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vsparse_zero_skipper_16to8::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vsparse_zero_skipper_16to8___024root___eval_final(Vsparse_zero_skipper_16to8___024root* vlSelf);

VL_ATTR_COLD void Vsparse_zero_skipper_16to8::final() {
    Vsparse_zero_skipper_16to8___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vsparse_zero_skipper_16to8::hierName() const { return vlSymsp->name(); }
const char* Vsparse_zero_skipper_16to8::modelName() const { return "Vsparse_zero_skipper_16to8"; }
unsigned Vsparse_zero_skipper_16to8::threads() const { return 1; }
void Vsparse_zero_skipper_16to8::prepareClone() const { contextp()->prepareClone(); }
void Vsparse_zero_skipper_16to8::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vsparse_zero_skipper_16to8::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vsparse_zero_skipper_16to8___024root__trace_decl_types(VerilatedVcd* tracep);

void Vsparse_zero_skipper_16to8___024root__trace_init_top(Vsparse_zero_skipper_16to8___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vsparse_zero_skipper_16to8___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsparse_zero_skipper_16to8___024root*>(voidSelf);
    Vsparse_zero_skipper_16to8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vsparse_zero_skipper_16to8___024root__trace_decl_types(tracep);
    Vsparse_zero_skipper_16to8___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vsparse_zero_skipper_16to8___024root__trace_register(Vsparse_zero_skipper_16to8___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vsparse_zero_skipper_16to8::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vsparse_zero_skipper_16to8::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vsparse_zero_skipper_16to8___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
