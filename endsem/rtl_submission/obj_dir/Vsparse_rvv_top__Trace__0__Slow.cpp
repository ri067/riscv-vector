// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vsparse_rvv_top__Syms.h"


VL_ATTR_COLD void Vsparse_rvv_top___024root__trace_init_sub__TOP__0(Vsparse_rvv_top___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root__trace_init_sub__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+357,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+358,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+359,0,"step_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+360,0,"use_bitmap_mode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+361,0,"alu_op_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+362,0,"vrf_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+363,0,"vs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+364,0,"vs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+365,0,"vd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+366,0,"explicit_lane_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+367,0,"bitmap_mask_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declArray(c+368,0,"dense_cacheline_x",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 511,0);
    tracep->declArray(c+384,0,"bidx16_vec_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+388,0,"mat_val_vec_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBit(c+396,0,"all_zero_skipped",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+397,0,"vec_wb_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+405,0,"reduced_row_sum",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+406,0,"perf_useful_ops",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+407,0,"perf_skipped_zeros",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+408,0,"perf_coalesced_reqs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+409,0,"perf_saved_l1d_reqs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("sparse_rvv_top", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+357,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+358,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+359,0,"step_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+360,0,"use_bitmap_mode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+361,0,"alu_op_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+362,0,"vrf_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+363,0,"vs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+364,0,"vs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+365,0,"vd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+366,0,"explicit_lane_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+367,0,"bitmap_mask_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declArray(c+368,0,"dense_cacheline_x",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 511,0);
    tracep->declArray(c+384,0,"bidx16_vec_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+388,0,"mat_val_vec_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBit(c+396,0,"all_zero_skipped",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+397,0,"vec_wb_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+405,0,"reduced_row_sum",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+406,0,"perf_useful_ops",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+407,0,"perf_skipped_zeros",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+408,0,"perf_coalesced_reqs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+409,0,"perf_saved_l1d_reqs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+77,0,"vs1_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+85,0,"vs2_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+93,0,"vd_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+1,0,"bmap_nnz_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+2,0,"bmap_skip_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+3,0,"bmap_lane_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+4,0,"bmap_src_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+5,0,"compacted_x_vec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+13,0,"uncoal_reqs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+14,0,"coal_reqs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+15,0,"saved_reqs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+16,0,"effective_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declArray(c+35,0,"x_operand_mux",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+43,0,"val_operand",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+51,0,"alu_result_vec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+59,0,"red_tree_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("u_block1_vrf", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+357,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+358,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+17,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+363,0,"vs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+364,0,"vs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+365,0,"vd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+16,0,"lane_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declArray(c+51,0,"vd_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+77,0,"vs1_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+85,0,"vs2_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+93,0,"vd_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+410,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+411,0,"l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("vrf_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declArray(c+101+i*8,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 255,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_block2_decoder", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+18,0,"bitmap_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+367,0,"bitmap_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+396,0,"all_zero_skip",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"active_nnz_cnt",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+2,0,"skipped_zero_cnt",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+3,0,"active_lane_mask",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+4,0,"compact_src_idx",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+412,0,"bit_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+19,0,"running_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+20,0,"slot",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_block3_compressor", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declArray(c+368,0,"dense_cacheline_x",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 511,0);
    tracep->declBus(c+3,0,"active_lane_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+4,0,"compact_src_idx",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+5,0,"compacted_x_vec",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+413,0,"lane",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+21,0,"src_pos",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_block4_coalescer", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+359,0,"gather_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+16,0,"lane_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declArray(c+384,0,"bidx16_vec",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBus(c+13,0,"uncoalesced_reqs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+14,0,"coalesced_l1d_reqs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+15,0,"saved_l1d_reqs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+22,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+23,0,"j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("line_tag", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+24+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 9,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+32,0,"is_duplicate",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+33,0,"raw_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+34,0,"uniq_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_block5_fma", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+361,0,"op_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+16,0,"active_lane_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declArray(c+43,0,"vec_val_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+35,0,"vec_x_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+93,0,"vec_acc_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+51,0,"vec_alu_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+413,0,"l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+60,0,"a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+61,0,"b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+62,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_block6_reduction", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declArray(c+51,0,"vec_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+16,0,"active_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+414,0,"scalar_init",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+59,0,"reduced_scalar",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+63,0,"l0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+64,0,"l1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+65,0,"l2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"l3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+67,0,"l4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,0,"l5",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+69,0,"l6",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+70,0,"l7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+71,0,"s1_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+72,0,"s1_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+73,0,"s1_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+74,0,"s1_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+75,0,"s2_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+76,0,"s2_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vsparse_rvv_top___024root__trace_init_top(Vsparse_rvv_top___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root__trace_init_top\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vsparse_rvv_top___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vsparse_rvv_top___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vsparse_rvv_top___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vsparse_rvv_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vsparse_rvv_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vsparse_rvv_top___024root__trace_register(Vsparse_rvv_top___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root__trace_register\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vsparse_rvv_top___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vsparse_rvv_top___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vsparse_rvv_top___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vsparse_rvv_top___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vsparse_rvv_top___024root__trace_const_0_sub_0(Vsparse_rvv_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vsparse_rvv_top___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root__trace_const_0\n"); );
    // Init
    Vsparse_rvv_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsparse_rvv_top___024root*>(voidSelf);
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vsparse_rvv_top___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vsparse_rvv_top___024root__trace_const_0_sub_0(Vsparse_rvv_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root__trace_const_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+412,(0x10U),32);
    bufp->fullIData(oldp+413,(8U),32);
    bufp->fullIData(oldp+414,(0U),32);
}

VL_ATTR_COLD void Vsparse_rvv_top___024root__trace_full_0_sub_0(Vsparse_rvv_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vsparse_rvv_top___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root__trace_full_0\n"); );
    // Init
    Vsparse_rvv_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsparse_rvv_top___024root*>(voidSelf);
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vsparse_rvv_top___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vsparse_rvv_top___024root__trace_full_0_sub_0(Vsparse_rvv_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root__trace_full_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullCData(oldp+1,(vlSelfRef.sparse_rvv_top__DOT__bmap_nnz_cnt),5);
    bufp->fullCData(oldp+2,(vlSelfRef.sparse_rvv_top__DOT__bmap_skip_cnt),5);
    bufp->fullCData(oldp+3,(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask),8);
    bufp->fullIData(oldp+4,(vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx),32);
    bufp->fullWData(oldp+5,(vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec),256);
    bufp->fullCData(oldp+13,(vlSelfRef.sparse_rvv_top__DOT__uncoal_reqs),4);
    bufp->fullCData(oldp+14,(vlSelfRef.sparse_rvv_top__DOT__coal_reqs),4);
    bufp->fullCData(oldp+15,(vlSelfRef.sparse_rvv_top__DOT__saved_reqs),4);
    bufp->fullCData(oldp+16,(vlSelfRef.sparse_rvv_top__DOT__effective_mask),8);
    bufp->fullBit(oldp+17,(vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block1_vrf__we));
    bufp->fullBit(oldp+18,(vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid));
    bufp->fullCData(oldp+19,(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt),5);
    bufp->fullCData(oldp+20,(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot),3);
    bufp->fullCData(oldp+21,(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos),4);
    bufp->fullIData(oldp+22,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__i),32);
    bufp->fullIData(oldp+23,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__j),32);
    bufp->fullSData(oldp+24,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[0]),10);
    bufp->fullSData(oldp+25,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[1]),10);
    bufp->fullSData(oldp+26,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[2]),10);
    bufp->fullSData(oldp+27,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[3]),10);
    bufp->fullSData(oldp+28,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[4]),10);
    bufp->fullSData(oldp+29,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[5]),10);
    bufp->fullSData(oldp+30,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[6]),10);
    bufp->fullSData(oldp+31,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[7]),10);
    bufp->fullBit(oldp+32,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate));
    bufp->fullCData(oldp+33,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt),4);
    bufp->fullCData(oldp+34,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt),4);
    bufp->fullWData(oldp+35,(vlSelfRef.sparse_rvv_top__DOT__x_operand_mux),256);
    bufp->fullWData(oldp+43,(vlSelfRef.sparse_rvv_top__DOT__val_operand),256);
    bufp->fullWData(oldp+51,(vlSelfRef.sparse_rvv_top__DOT__alu_result_vec),256);
    bufp->fullIData(oldp+59,((((((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                  ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U]
                                  : 0U) + ((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                            ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U]
                                            : 0U)) 
                               + (((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                    ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U]
                                    : 0U) + ((8U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                              ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U]
                                              : 0U))) 
                              + ((((0x10U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                    ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U]
                                    : 0U) + ((0x20U 
                                              & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                              ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U]
                                              : 0U)) 
                                 + (((0x40U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                      ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U]
                                      : 0U) + ((0x80U 
                                                & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                                ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U]
                                                : 0U))))),32);
    bufp->fullIData(oldp+60,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a),32);
    bufp->fullIData(oldp+61,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b),32);
    bufp->fullIData(oldp+62,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc),32);
    bufp->fullIData(oldp+63,(((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                               ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U]
                               : 0U)),32);
    bufp->fullIData(oldp+64,(((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                               ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U]
                               : 0U)),32);
    bufp->fullIData(oldp+65,(((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                               ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U]
                               : 0U)),32);
    bufp->fullIData(oldp+66,(((8U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                               ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U]
                               : 0U)),32);
    bufp->fullIData(oldp+67,(((0x10U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                               ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U]
                               : 0U)),32);
    bufp->fullIData(oldp+68,(((0x20U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                               ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U]
                               : 0U)),32);
    bufp->fullIData(oldp+69,(((0x40U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                               ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U]
                               : 0U)),32);
    bufp->fullIData(oldp+70,(((0x80U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                               ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U]
                               : 0U)),32);
    bufp->fullIData(oldp+71,((((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U]
                                : 0U) + ((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                          ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U]
                                          : 0U))),32);
    bufp->fullIData(oldp+72,((((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U]
                                : 0U) + ((8U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                          ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U]
                                          : 0U))),32);
    bufp->fullIData(oldp+73,((((0x10U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U]
                                : 0U) + ((0x20U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                          ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U]
                                          : 0U))),32);
    bufp->fullIData(oldp+74,((((0x40U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U]
                                : 0U) + ((0x80U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                          ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U]
                                          : 0U))),32);
    bufp->fullIData(oldp+75,(((((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                 ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U]
                                 : 0U) + ((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                           ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U]
                                           : 0U)) + 
                              (((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                 ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U]
                                 : 0U) + ((8U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                           ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U]
                                           : 0U)))),32);
    bufp->fullIData(oldp+76,(((((0x10U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                 ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U]
                                 : 0U) + ((0x20U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                           ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U]
                                           : 0U)) + 
                              (((0x40U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                 ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U]
                                 : 0U) + ((0x80U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                           ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U]
                                           : 0U)))),32);
    bufp->fullWData(oldp+77,(vlSelfRef.sparse_rvv_top__DOT__vs1_rdata),256);
    bufp->fullWData(oldp+85,(vlSelfRef.sparse_rvv_top__DOT__vs2_rdata),256);
    bufp->fullWData(oldp+93,(vlSelfRef.sparse_rvv_top__DOT__vd_rdata),256);
    bufp->fullWData(oldp+101,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0]),256);
    bufp->fullWData(oldp+109,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[1]),256);
    bufp->fullWData(oldp+117,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[2]),256);
    bufp->fullWData(oldp+125,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[3]),256);
    bufp->fullWData(oldp+133,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[4]),256);
    bufp->fullWData(oldp+141,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[5]),256);
    bufp->fullWData(oldp+149,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[6]),256);
    bufp->fullWData(oldp+157,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[7]),256);
    bufp->fullWData(oldp+165,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[8]),256);
    bufp->fullWData(oldp+173,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[9]),256);
    bufp->fullWData(oldp+181,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[10]),256);
    bufp->fullWData(oldp+189,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[11]),256);
    bufp->fullWData(oldp+197,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[12]),256);
    bufp->fullWData(oldp+205,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[13]),256);
    bufp->fullWData(oldp+213,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[14]),256);
    bufp->fullWData(oldp+221,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[15]),256);
    bufp->fullWData(oldp+229,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[16]),256);
    bufp->fullWData(oldp+237,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[17]),256);
    bufp->fullWData(oldp+245,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[18]),256);
    bufp->fullWData(oldp+253,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[19]),256);
    bufp->fullWData(oldp+261,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[20]),256);
    bufp->fullWData(oldp+269,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[21]),256);
    bufp->fullWData(oldp+277,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[22]),256);
    bufp->fullWData(oldp+285,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[23]),256);
    bufp->fullWData(oldp+293,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[24]),256);
    bufp->fullWData(oldp+301,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[25]),256);
    bufp->fullWData(oldp+309,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[26]),256);
    bufp->fullWData(oldp+317,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[27]),256);
    bufp->fullWData(oldp+325,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[28]),256);
    bufp->fullWData(oldp+333,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[29]),256);
    bufp->fullWData(oldp+341,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[30]),256);
    bufp->fullWData(oldp+349,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[31]),256);
    bufp->fullBit(oldp+357,(vlSelfRef.clk));
    bufp->fullBit(oldp+358,(vlSelfRef.rst_n));
    bufp->fullBit(oldp+359,(vlSelfRef.step_valid));
    bufp->fullBit(oldp+360,(vlSelfRef.use_bitmap_mode));
    bufp->fullCData(oldp+361,(vlSelfRef.alu_op_sel),3);
    bufp->fullBit(oldp+362,(vlSelfRef.vrf_we));
    bufp->fullCData(oldp+363,(vlSelfRef.vs1_addr),5);
    bufp->fullCData(oldp+364,(vlSelfRef.vs2_addr),5);
    bufp->fullCData(oldp+365,(vlSelfRef.vd_addr),5);
    bufp->fullCData(oldp+366,(vlSelfRef.explicit_lane_mask),8);
    bufp->fullSData(oldp+367,(vlSelfRef.bitmap_mask_in),16);
    bufp->fullWData(oldp+368,(vlSelfRef.dense_cacheline_x),512);
    bufp->fullWData(oldp+384,(vlSelfRef.bidx16_vec_in),128);
    bufp->fullWData(oldp+388,(vlSelfRef.mat_val_vec_in),256);
    bufp->fullBit(oldp+396,(vlSelfRef.all_zero_skipped));
    bufp->fullWData(oldp+397,(vlSelfRef.vec_wb_out),256);
    bufp->fullIData(oldp+405,(vlSelfRef.reduced_row_sum),32);
    bufp->fullIData(oldp+406,(vlSelfRef.perf_useful_ops),32);
    bufp->fullIData(oldp+407,(vlSelfRef.perf_skipped_zeros),32);
    bufp->fullIData(oldp+408,(vlSelfRef.perf_coalesced_reqs),32);
    bufp->fullIData(oldp+409,(vlSelfRef.perf_saved_l1d_reqs),32);
    bufp->fullIData(oldp+410,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__i),32);
    bufp->fullIData(oldp+411,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__l),32);
}
