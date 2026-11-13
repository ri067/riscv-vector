// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vsparse_rvv_top__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vsparse_rvv_top::Vsparse_rvv_top(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vsparse_rvv_top__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst_n{vlSymsp->TOP.rst_n}
    , step_valid{vlSymsp->TOP.step_valid}
    , use_bitmap_mode{vlSymsp->TOP.use_bitmap_mode}
    , bitmap_pass{vlSymsp->TOP.bitmap_pass}
    , acc_clear{vlSymsp->TOP.acc_clear}
    , operand_from_vrf{vlSymsp->TOP.operand_from_vrf}
    , alu_op_sel{vlSymsp->TOP.alu_op_sel}
    , vrf_we{vlSymsp->TOP.vrf_we}
    , vs1_addr{vlSymsp->TOP.vs1_addr}
    , vs2_addr{vlSymsp->TOP.vs2_addr}
    , vd_addr{vlSymsp->TOP.vd_addr}
    , explicit_lane_mask{vlSymsp->TOP.explicit_lane_mask}
    , all_zero_skipped{vlSymsp->TOP.all_zero_skipped}
    , second_pass_needed{vlSymsp->TOP.second_pass_needed}
    , bitmap_mask_in{vlSymsp->TOP.bitmap_mask_in}
    , dense_cacheline_x{vlSymsp->TOP.dense_cacheline_x}
    , gathered_x_vec_in{vlSymsp->TOP.gathered_x_vec_in}
    , bidx16_vec_in{vlSymsp->TOP.bidx16_vec_in}
    , mat_val_vec_in{vlSymsp->TOP.mat_val_vec_in}
    , vec_wb_out{vlSymsp->TOP.vec_wb_out}
    , reduced_row_sum{vlSymsp->TOP.reduced_row_sum}
    , perf_useful_ops{vlSymsp->TOP.perf_useful_ops}
    , perf_skipped_zeros{vlSymsp->TOP.perf_skipped_zeros}
    , perf_coalesced_reqs{vlSymsp->TOP.perf_coalesced_reqs}
    , perf_saved_l1d_reqs{vlSymsp->TOP.perf_saved_l1d_reqs}
    , perf_issued_steps{vlSymsp->TOP.perf_issued_steps}
    , perf_skipped_steps{vlSymsp->TOP.perf_skipped_steps}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vsparse_rvv_top::Vsparse_rvv_top(const char* _vcname__)
    : Vsparse_rvv_top(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vsparse_rvv_top::~Vsparse_rvv_top() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vsparse_rvv_top___024root___eval_debug_assertions(Vsparse_rvv_top___024root* vlSelf);
#endif  // VL_DEBUG
void Vsparse_rvv_top___024root___eval_static(Vsparse_rvv_top___024root* vlSelf);
void Vsparse_rvv_top___024root___eval_initial(Vsparse_rvv_top___024root* vlSelf);
void Vsparse_rvv_top___024root___eval_settle(Vsparse_rvv_top___024root* vlSelf);
void Vsparse_rvv_top___024root___eval(Vsparse_rvv_top___024root* vlSelf);

void Vsparse_rvv_top::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vsparse_rvv_top::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vsparse_rvv_top___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vsparse_rvv_top___024root___eval_static(&(vlSymsp->TOP));
        Vsparse_rvv_top___024root___eval_initial(&(vlSymsp->TOP));
        Vsparse_rvv_top___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vsparse_rvv_top___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vsparse_rvv_top::eventsPending() { return false; }

uint64_t Vsparse_rvv_top::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vsparse_rvv_top::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vsparse_rvv_top___024root___eval_final(Vsparse_rvv_top___024root* vlSelf);

VL_ATTR_COLD void Vsparse_rvv_top::final() {
    Vsparse_rvv_top___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vsparse_rvv_top::hierName() const { return vlSymsp->name(); }
const char* Vsparse_rvv_top::modelName() const { return "Vsparse_rvv_top"; }
unsigned Vsparse_rvv_top::threads() const { return 1; }
void Vsparse_rvv_top::prepareClone() const { contextp()->prepareClone(); }
void Vsparse_rvv_top::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vsparse_rvv_top::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vsparse_rvv_top___024root__trace_decl_types(VerilatedVcd* tracep);

void Vsparse_rvv_top___024root__trace_init_top(Vsparse_rvv_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vsparse_rvv_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsparse_rvv_top___024root*>(voidSelf);
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vsparse_rvv_top___024root__trace_decl_types(tracep);
    Vsparse_rvv_top___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vsparse_rvv_top___024root__trace_register(Vsparse_rvv_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vsparse_rvv_top::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vsparse_rvv_top::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vsparse_rvv_top___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
