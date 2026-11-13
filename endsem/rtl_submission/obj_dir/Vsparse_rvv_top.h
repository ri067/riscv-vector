// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VSPARSE_RVV_TOP_H_
#define VERILATED_VSPARSE_RVV_TOP_H_  // guard

#include "verilated.h"

class Vsparse_rvv_top__Syms;
class Vsparse_rvv_top___024root;
class VerilatedVcdC;

// This class is the main interface to the Verilated model
class alignas(VL_CACHE_LINE_BYTES) Vsparse_rvv_top VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    Vsparse_rvv_top__Syms* const vlSymsp;

  public:

    // CONSTEXPR CAPABILITIES
    // Verilated with --trace?
    static constexpr bool traceCapable = true;

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&clk,0,0);
    VL_IN8(&rst_n,0,0);
    VL_IN8(&step_valid,0,0);
    VL_IN8(&use_bitmap_mode,0,0);
    VL_IN8(&bitmap_pass,0,0);
    VL_IN8(&acc_clear,0,0);
    VL_IN8(&operand_from_vrf,0,0);
    VL_IN8(&alu_op_sel,2,0);
    VL_IN8(&vrf_we,0,0);
    VL_IN8(&vs1_addr,4,0);
    VL_IN8(&vs2_addr,4,0);
    VL_IN8(&vd_addr,4,0);
    VL_IN8(&explicit_lane_mask,7,0);
    VL_OUT8(&all_zero_skipped,0,0);
    VL_OUT8(&second_pass_needed,0,0);
    VL_IN16(&bitmap_mask_in,15,0);
    VL_INW(&dense_cacheline_x,511,0,16);
    VL_INW(&gathered_x_vec_in,255,0,8);
    VL_INW(&bidx16_vec_in,127,0,4);
    VL_INW(&mat_val_vec_in,255,0,8);
    VL_OUTW(&vec_wb_out,255,0,8);
    VL_OUT(&reduced_row_sum,31,0);
    VL_OUT(&perf_useful_ops,31,0);
    VL_OUT(&perf_skipped_zeros,31,0);
    VL_OUT(&perf_coalesced_reqs,31,0);
    VL_OUT(&perf_saved_l1d_reqs,31,0);
    VL_OUT(&perf_issued_steps,31,0);
    VL_OUT(&perf_skipped_steps,31,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    Vsparse_rvv_top___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit Vsparse_rvv_top(VerilatedContext* contextp, const char* name = "TOP");
    explicit Vsparse_rvv_top(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~Vsparse_rvv_top();
  private:
    VL_UNCOPYABLE(Vsparse_rvv_top);  ///< Copying not allowed

  public:
    // API METHODS
    /// Evaluate the model.  Application must call when inputs change.
    void eval() { eval_step(); }
    /// Evaluate when calling multiple units/models per time step.
    void eval_step();
    /// Evaluate at end of a timestep for tracing, when using eval_step().
    /// Application must call after all eval() and before time changes.
    void eval_end_step() {}
    /// Simulation complete, run final blocks.  Application must call on completion.
    void final();
    /// Are there scheduled events to handle?
    bool eventsPending();
    /// Returns time at next time slot. Aborts if !eventsPending()
    uint64_t nextTimeSlot();
    /// Trace signals in the model; called by application code
    void trace(VerilatedTraceBaseC* tfp, int levels, int options = 0) { contextp()->trace(tfp, levels, options); }
    /// Retrieve name of this model instance (as passed to constructor).
    const char* name() const;

    // Abstract methods from VerilatedModel
    const char* hierName() const override final;
    const char* modelName() const override final;
    unsigned threads() const override final;
    /// Prepare for cloning the model at the process level (e.g. fork in Linux)
    /// Release necessary resources. Called before cloning.
    void prepareClone() const;
    /// Re-init after cloning the model at the process level (e.g. fork in Linux)
    /// Re-allocate necessary resources. Called after cloning.
    void atClone() const;
    std::unique_ptr<VerilatedTraceConfig> traceConfig() const override final;
  private:
    // Internal functions - trace registration
    void traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options);
};

#endif  // guard
