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
    tracep->declBit(c+1131,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1132,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1133,0,"step_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1134,0,"use_bitmap_mode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1135,0,"bitmap_pass",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1136,0,"acc_clear",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1137,0,"operand_from_vrf",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1138,0,"alu_op_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+1139,0,"vrf_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1140,0,"vs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1141,0,"vs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1142,0,"vd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1143,0,"explicit_lane_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+1144,0,"bitmap_mask_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declArray(c+1145,0,"dense_cacheline_x",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 511,0);
    tracep->declArray(c+1161,0,"gathered_x_vec_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+1169,0,"bidx16_vec_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+1173,0,"mat_val_vec_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBit(c+1181,0,"all_zero_skipped",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1182,0,"second_pass_needed",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+1183,0,"vec_wb_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+1191,0,"reduced_row_sum",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1192,0,"perf_useful_ops",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1193,0,"perf_skipped_zeros",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1194,0,"perf_coalesced_reqs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1195,0,"perf_saved_l1d_reqs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1196,0,"perf_issued_steps",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1197,0,"perf_skipped_steps",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("sparse_rvv_top", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1131,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1132,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1133,0,"step_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1134,0,"use_bitmap_mode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1135,0,"bitmap_pass",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1136,0,"acc_clear",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1137,0,"operand_from_vrf",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1138,0,"alu_op_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+1139,0,"vrf_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1140,0,"vs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1141,0,"vs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1142,0,"vd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1143,0,"explicit_lane_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+1144,0,"bitmap_mask_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declArray(c+1145,0,"dense_cacheline_x",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 511,0);
    tracep->declArray(c+1161,0,"gathered_x_vec_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+1169,0,"bidx16_vec_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+1173,0,"mat_val_vec_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBit(c+1181,0,"all_zero_skipped",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1182,0,"second_pass_needed",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+1183,0,"vec_wb_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+1191,0,"reduced_row_sum",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1192,0,"perf_useful_ops",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1193,0,"perf_skipped_zeros",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1194,0,"perf_coalesced_reqs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1195,0,"perf_saved_l1d_reqs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1196,0,"perf_issued_steps",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1197,0,"perf_skipped_steps",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+1198,0,"vs1_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+1206,0,"vs2_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+1214,0,"vd_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+1,0,"bmap_nnz_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+2,0,"bmap_skip_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+3,0,"bmap_lane_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+4,0,"bmap_src_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+5,0,"bmap_all_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+6,0,"compacted_x_vec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+14,0,"uncoal_reqs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+15,0,"coal_reqs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+16,0,"saved_reqs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+17,0,"effective_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+18,0,"step_skip",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+42,0,"val_operand",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+50,0,"x_operand",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+1222,0,"acc_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+58,0,"alu_result_vec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+66,0,"red_tree_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+19,0,"vrf_we_eff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+20,0,"vrf_lane_msk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("u_block1_vrf", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1131,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1132,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+19,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1140,0,"vs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1141,0,"vs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1142,0,"vd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+20,0,"lane_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declArray(c+58,0,"vd_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+1198,0,"vs1_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+1206,0,"vs2_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+1214,0,"vd_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+873,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+874,0,"l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("vrf_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declArray(c+875+i*8,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 255,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_block2_decoder", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+21,0,"bitmap_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1135,0,"pass_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1144,0,"bitmap_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+5,0,"all_zero_skip",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1182,0,"second_pass_needed",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"active_nnz_cnt",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+2,0,"skipped_zero_cnt",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+3,0,"active_lane_mask",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+4,0,"compact_src_idx",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1239,0,"bit_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+22,0,"rank",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+23,0,"total_nnz",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+24,0,"base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+25,0,"rel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+26,0,"slot",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_block3_compressor", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declArray(c+1145,0,"dense_cacheline_x",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 511,0);
    tracep->declBus(c+3,0,"active_lane_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+4,0,"compact_src_idx",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+6,0,"compacted_x_vec",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+1240,0,"lane",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+27,0,"src_pos",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_block4_coalescer", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+28,0,"gather_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+17,0,"lane_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declArray(c+1169,0,"bidx16_vec",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBus(c+14,0,"uncoalesced_reqs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+15,0,"coalesced_l1d_reqs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+16,0,"saved_l1d_reqs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+29,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+30,0,"j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("line_tag", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+31+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 9,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+39,0,"is_duplicate",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+40,0,"raw_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+41,0,"uniq_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_block5_fma", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1138,0,"op_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+17,0,"active_lane_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declArray(c+42,0,"vec_val_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+50,0,"vec_x_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+1222,0,"vec_acc_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declArray(c+58,0,"vec_alu_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->pushPrefix("lane[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+67,0,"a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,0,"b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+69,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+70,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1230,0,"is_add",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+71,0,"add_x",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+72,0,"add_y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+73,0,"sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1231,0,"r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("u_add", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+71,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+72,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+73,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+74,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+75,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+76,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+77,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+78,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+79,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+80,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+81,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+82,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+83,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+84,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+85,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+86,0,"a_ge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+87,0,"s_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+88,0,"s_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+89,0,"e_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+90,0,"e_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+91,0,"f_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+92,0,"f_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+93,0,"l_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+94,0,"s_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+95,0,"m_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+96,0,"m_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+97,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+98,0,"m_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBit(c+99,0,"sticky_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+100,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+101,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+102,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+103,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+104,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+105,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+106,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+107,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+108,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1241,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_mul", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+67,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+70,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+109,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+110,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+111,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+112,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+113,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+114,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+115,0,"sy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+116,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+117,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+118,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+119,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+120,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+121,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+122,0,"ma",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+123,0,"mb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declQuad(c+124,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declBus(c+126,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+127,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+128,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+129,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+130,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+131,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 10,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("lane[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+132,0,"a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+133,0,"b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+134,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+135,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1230,0,"is_add",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+136,0,"add_x",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+137,0,"add_y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+138,0,"sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1232,0,"r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("u_add", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+136,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+137,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+138,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+139,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+140,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+141,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+142,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+143,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+144,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+145,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+146,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+147,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+148,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+149,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+150,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+151,0,"a_ge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+152,0,"s_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+153,0,"s_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+154,0,"e_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+155,0,"e_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+156,0,"f_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+157,0,"f_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+158,0,"l_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+159,0,"s_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+160,0,"m_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+161,0,"m_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+162,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+163,0,"m_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBit(c+164,0,"sticky_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+165,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+166,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+167,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+168,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+169,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+170,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+171,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+172,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+173,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1241,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_mul", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+132,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+133,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+135,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+174,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+175,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+176,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+177,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+178,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+179,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+180,0,"sy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+181,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+182,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+183,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+184,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+185,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+186,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+187,0,"ma",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+188,0,"mb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declQuad(c+189,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declBus(c+191,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+192,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+193,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+194,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+195,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+196,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 10,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("lane[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+197,0,"a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+198,0,"b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+199,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+200,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1230,0,"is_add",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+201,0,"add_x",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+202,0,"add_y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+203,0,"sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1233,0,"r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("u_add", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+201,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+202,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+203,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+204,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+205,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+206,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+207,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+208,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+209,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+210,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+211,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+212,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+213,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+214,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+215,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+216,0,"a_ge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+217,0,"s_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+218,0,"s_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+219,0,"e_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+220,0,"e_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+221,0,"f_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+222,0,"f_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+223,0,"l_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+224,0,"s_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+225,0,"m_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+226,0,"m_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+227,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+228,0,"m_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBit(c+229,0,"sticky_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+230,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+231,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+232,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+233,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+234,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+235,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+236,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+237,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+238,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1241,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_mul", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+197,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+198,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+200,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+239,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+240,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+241,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+242,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+243,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+244,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+245,0,"sy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+246,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+247,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+248,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+249,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+250,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+251,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+252,0,"ma",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+253,0,"mb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declQuad(c+254,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declBus(c+256,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+257,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+258,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+259,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+260,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+261,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 10,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("lane[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+262,0,"a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+263,0,"b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+264,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+265,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1230,0,"is_add",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+266,0,"add_x",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+267,0,"add_y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+268,0,"sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1234,0,"r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("u_add", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+266,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+267,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+268,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+269,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+270,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+271,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+272,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+273,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+274,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+275,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+276,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+277,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+278,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+279,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+280,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+281,0,"a_ge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+282,0,"s_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+283,0,"s_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+284,0,"e_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+285,0,"e_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+286,0,"f_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+287,0,"f_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+288,0,"l_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+289,0,"s_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+290,0,"m_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+291,0,"m_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+292,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+293,0,"m_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBit(c+294,0,"sticky_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+295,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+296,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+297,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+298,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+299,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+300,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+301,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+302,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+303,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1241,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_mul", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+262,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+263,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+265,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+304,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+305,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+306,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+307,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+308,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+309,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+310,0,"sy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+311,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+312,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+313,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+314,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+315,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+316,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+317,0,"ma",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+318,0,"mb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declQuad(c+319,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declBus(c+321,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+322,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+323,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+324,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+325,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+326,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 10,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("lane[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+327,0,"a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+328,0,"b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+329,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+330,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1230,0,"is_add",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+331,0,"add_x",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+332,0,"add_y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+333,0,"sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1235,0,"r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("u_add", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+331,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+332,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+333,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+334,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+335,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+336,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+337,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+338,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+339,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+340,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+341,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+342,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+343,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+344,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+345,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+346,0,"a_ge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+347,0,"s_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+348,0,"s_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+349,0,"e_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+350,0,"e_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+351,0,"f_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+352,0,"f_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+353,0,"l_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+354,0,"s_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+355,0,"m_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+356,0,"m_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+357,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+358,0,"m_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBit(c+359,0,"sticky_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+360,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+361,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+362,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+363,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+364,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+365,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+366,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+367,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+368,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1241,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_mul", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+327,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+328,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+330,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+369,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+370,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+371,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+372,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+373,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+374,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+375,0,"sy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+376,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+377,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+378,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+379,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+380,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+381,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+382,0,"ma",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+383,0,"mb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declQuad(c+384,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declBus(c+386,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+387,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+388,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+389,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+390,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+391,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 10,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("lane[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+392,0,"a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+393,0,"b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+394,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+395,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1230,0,"is_add",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+396,0,"add_x",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+397,0,"add_y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+398,0,"sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1236,0,"r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("u_add", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+396,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+397,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+398,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+399,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+400,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+401,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+402,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+403,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+404,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+405,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+406,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+407,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+408,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+409,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+410,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+411,0,"a_ge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+412,0,"s_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+413,0,"s_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+414,0,"e_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+415,0,"e_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+416,0,"f_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+417,0,"f_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+418,0,"l_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+419,0,"s_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+420,0,"m_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+421,0,"m_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+422,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+423,0,"m_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBit(c+424,0,"sticky_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+425,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+426,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+427,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+428,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+429,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+430,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+431,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+432,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+433,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1241,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_mul", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+392,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+393,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+395,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+434,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+435,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+436,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+437,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+438,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+439,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+440,0,"sy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+441,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+442,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+443,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+444,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+445,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+446,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+447,0,"ma",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+448,0,"mb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declQuad(c+449,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declBus(c+451,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+452,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+453,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+454,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+455,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+456,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 10,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("lane[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+457,0,"a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+458,0,"b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+459,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+460,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1230,0,"is_add",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+461,0,"add_x",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+462,0,"add_y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+463,0,"sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1237,0,"r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("u_add", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+461,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+462,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+463,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+464,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+465,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+466,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+467,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+468,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+469,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+470,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+471,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+472,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+473,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+474,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+475,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+476,0,"a_ge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+477,0,"s_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+478,0,"s_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+479,0,"e_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+480,0,"e_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+481,0,"f_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+482,0,"f_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+483,0,"l_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+484,0,"s_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+485,0,"m_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+486,0,"m_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+487,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+488,0,"m_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBit(c+489,0,"sticky_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+490,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+491,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+492,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+493,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+494,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+495,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+496,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+497,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+498,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1241,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_mul", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+457,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+458,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+460,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+499,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+500,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+501,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+502,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+503,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+504,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+505,0,"sy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+506,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+507,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+508,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+509,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+510,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+511,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+512,0,"ma",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+513,0,"mb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declQuad(c+514,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declBus(c+516,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+517,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+518,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+520,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+521,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 10,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("lane[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+522,0,"a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+523,0,"b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+524,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+525,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1230,0,"is_add",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+526,0,"add_x",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+527,0,"add_y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+528,0,"sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1238,0,"r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("u_add", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+526,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+527,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+528,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+529,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+530,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+531,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+532,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+533,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+534,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+535,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+536,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+537,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+538,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+539,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+540,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+541,0,"a_ge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+542,0,"s_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+543,0,"s_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+544,0,"e_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+545,0,"e_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+546,0,"f_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+547,0,"f_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+548,0,"l_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+549,0,"s_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+550,0,"m_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+551,0,"m_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+552,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+553,0,"m_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBit(c+554,0,"sticky_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+555,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+556,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+557,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+558,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+559,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+560,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+561,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+562,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+563,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1241,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_mul", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+522,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+523,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+525,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+564,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+565,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+566,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+567,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+568,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+569,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+570,0,"sy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+571,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+572,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+573,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+574,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+575,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+576,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+577,0,"ma",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+578,0,"mb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declQuad(c+579,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declBus(c+581,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+582,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+583,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+584,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+585,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+586,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 10,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_block6_reduction", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declArray(c+58,0,"vec_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+1242,0,"active_mask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+1243,0,"scalar_init",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"reduced_scalar",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("l", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+587+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+595,0,"s1_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+596,0,"s1_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+597,0,"s1_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+598,0,"s1_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+599,0,"s2_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+600,0,"s2_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+601,0,"s3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("u_a0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+602,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+603,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+595,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+604,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+605,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+606,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+607,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+608,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+609,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+610,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+611,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+612,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+613,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+614,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+615,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+616,0,"a_ge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+617,0,"s_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+618,0,"s_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+619,0,"e_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+620,0,"e_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+621,0,"f_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+622,0,"f_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+623,0,"l_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+624,0,"s_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+625,0,"m_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+626,0,"m_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+627,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+628,0,"m_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBit(c+629,0,"sticky_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+630,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+631,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+632,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+633,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+634,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+635,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+636,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+637,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+638,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1241,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_a1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+639,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+640,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+596,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+641,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+642,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+643,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+644,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+645,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+646,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+647,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+648,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+649,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+650,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+651,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+652,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+653,0,"a_ge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+654,0,"s_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+655,0,"s_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+656,0,"e_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+657,0,"e_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+658,0,"f_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+659,0,"f_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+660,0,"l_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+661,0,"s_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+662,0,"m_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+663,0,"m_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+664,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+665,0,"m_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBit(c+666,0,"sticky_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+667,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+668,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+669,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+670,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+671,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+672,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+673,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+674,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+675,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1241,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_a2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+676,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+677,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+597,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+678,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+679,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+680,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+681,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+682,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+683,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+684,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+685,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+686,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+687,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+688,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+689,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+690,0,"a_ge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+691,0,"s_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+692,0,"s_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+693,0,"e_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+694,0,"e_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+695,0,"f_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+696,0,"f_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+697,0,"l_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+698,0,"s_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+699,0,"m_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+700,0,"m_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+701,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+702,0,"m_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBit(c+703,0,"sticky_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+704,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+705,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+706,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+707,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+708,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+709,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+710,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+711,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+712,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1241,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_a3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+713,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+714,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+598,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+715,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+716,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+717,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+718,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+719,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+720,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+721,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+722,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+723,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+724,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+725,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+726,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+727,0,"a_ge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+728,0,"s_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+729,0,"s_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+730,0,"e_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+731,0,"e_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+732,0,"f_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+733,0,"f_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+734,0,"l_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+735,0,"s_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+736,0,"m_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+737,0,"m_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+738,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+739,0,"m_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBit(c+740,0,"sticky_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+741,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+742,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+743,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+744,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+745,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+746,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+747,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+748,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+749,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1241,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_b0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+595,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+596,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+599,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+750,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+751,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+752,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+753,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+754,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+755,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+756,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+757,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+758,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+759,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+760,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+761,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+762,0,"a_ge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+763,0,"s_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+764,0,"s_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+765,0,"e_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+766,0,"e_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+767,0,"f_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+768,0,"f_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+769,0,"l_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+770,0,"s_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+771,0,"m_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+772,0,"m_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+773,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+774,0,"m_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBit(c+775,0,"sticky_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+776,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+777,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+778,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+779,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+780,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+781,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+782,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+783,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+784,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1241,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_b1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+597,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+598,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+600,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+785,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+786,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+787,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+788,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+789,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+790,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+791,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+792,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+793,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+794,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+795,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+796,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+797,0,"a_ge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+798,0,"s_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+799,0,"s_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+800,0,"e_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+801,0,"e_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+802,0,"f_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+803,0,"f_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+804,0,"l_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+805,0,"s_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+806,0,"m_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+807,0,"m_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+808,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+809,0,"m_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBit(c+810,0,"sticky_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+811,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+812,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+813,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+814,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+815,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+816,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+817,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+818,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+819,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1241,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_c0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+599,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+600,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+601,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+820,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+821,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+822,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+823,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+824,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+825,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+826,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+827,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+828,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+829,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+830,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+831,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+832,0,"a_ge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+833,0,"s_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+834,0,"s_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+835,0,"e_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+836,0,"e_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+837,0,"f_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+838,0,"f_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+839,0,"l_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+840,0,"s_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+841,0,"m_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+842,0,"m_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+843,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+844,0,"m_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBit(c+845,0,"sticky_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+846,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+847,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+848,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+849,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+850,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+851,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+852,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+853,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+854,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1241,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_d0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+601,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1243,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+855,0,"sa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1244,0,"sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+856,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+1245,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+857,0,"fa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+1246,0,"fb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+858,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1247,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+859,0,"a_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1244,0,"b_inf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+860,0,"a_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1244,0,"b_nan",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1247,0,"a_ge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+855,0,"s_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1244,0,"s_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+856,0,"e_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+1245,0,"e_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+857,0,"f_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBus(c+1246,0,"f_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 22,0);
    tracep->declBit(c+858,0,"l_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1247,0,"s_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+861,0,"m_l",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+1248,0,"m_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+856,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+862,0,"m_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBit(c+863,0,"sticky_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+864,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+865,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 26,0);
    tracep->declBus(c+866,0,"mant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+867,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+868,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+869,0,"inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+870,0,"mr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+871,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+872,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1241,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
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
    bufp->fullIData(oldp+1239,(0x10U),32);
    bufp->fullIData(oldp+1240,(8U),32);
    bufp->fullIData(oldp+1241,(0x1cU),32);
    bufp->fullCData(oldp+1242,(0xffU),8);
    bufp->fullIData(oldp+1243,(0U),32);
    bufp->fullBit(oldp+1244,(0U));
    bufp->fullCData(oldp+1245,(0U),8);
    bufp->fullIData(oldp+1246,(0U),23);
    bufp->fullBit(oldp+1247,(1U));
    bufp->fullIData(oldp+1248,(0U),27);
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

extern const VlWide<8>/*255:0*/ Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0;

VL_ATTR_COLD void Vsparse_rvv_top___024root__trace_full_0_sub_0(Vsparse_rvv_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root__trace_full_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    VlWide<8>/*255:0*/ __Vtemp_1;
    // Body
    bufp->fullCData(oldp+1,(vlSelfRef.sparse_rvv_top__DOT__bmap_nnz_cnt),5);
    bufp->fullCData(oldp+2,(vlSelfRef.sparse_rvv_top__DOT__bmap_skip_cnt),5);
    bufp->fullCData(oldp+3,(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask),8);
    bufp->fullIData(oldp+4,(vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx),32);
    bufp->fullBit(oldp+5,(((IData)(vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid) 
                           & (0U == (IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_nnz_cnt)))));
    bufp->fullWData(oldp+6,(vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec),256);
    bufp->fullCData(oldp+14,(vlSelfRef.sparse_rvv_top__DOT__uncoal_reqs),4);
    bufp->fullCData(oldp+15,(vlSelfRef.sparse_rvv_top__DOT__coal_reqs),4);
    bufp->fullCData(oldp+16,(vlSelfRef.sparse_rvv_top__DOT__saved_reqs),4);
    bufp->fullCData(oldp+17,(vlSelfRef.sparse_rvv_top__DOT__effective_mask),8);
    bufp->fullBit(oldp+18,(vlSelfRef.sparse_rvv_top__DOT__step_skip));
    bufp->fullBit(oldp+19,(vlSelfRef.sparse_rvv_top__DOT__vrf_we_eff));
    bufp->fullCData(oldp+20,(vlSelfRef.sparse_rvv_top__DOT__vrf_lane_msk),8);
    bufp->fullBit(oldp+21,(vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid));
    bufp->fullCData(oldp+22,(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank),5);
    bufp->fullCData(oldp+23,(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__total_nnz),5);
    bufp->fullCData(oldp+24,(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base),5);
    bufp->fullCData(oldp+25,(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel),5);
    bufp->fullCData(oldp+26,(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot),3);
    bufp->fullCData(oldp+27,(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos),4);
    bufp->fullBit(oldp+28,(vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block4_coalescer__gather_valid));
    bufp->fullIData(oldp+29,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__i),32);
    bufp->fullIData(oldp+30,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__j),32);
    bufp->fullSData(oldp+31,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[0]),10);
    bufp->fullSData(oldp+32,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[1]),10);
    bufp->fullSData(oldp+33,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[2]),10);
    bufp->fullSData(oldp+34,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[3]),10);
    bufp->fullSData(oldp+35,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[4]),10);
    bufp->fullSData(oldp+36,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[5]),10);
    bufp->fullSData(oldp+37,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[6]),10);
    bufp->fullSData(oldp+38,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[7]),10);
    bufp->fullBit(oldp+39,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate));
    bufp->fullCData(oldp+40,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt),4);
    bufp->fullCData(oldp+41,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt),4);
    bufp->fullWData(oldp+42,(vlSelfRef.sparse_rvv_top__DOT__val_operand),256);
    bufp->fullWData(oldp+50,(vlSelfRef.sparse_rvv_top__DOT__x_operand),256);
    bufp->fullWData(oldp+58,(vlSelfRef.sparse_rvv_top__DOT__alu_result_vec),256);
    bufp->fullIData(oldp+66,(vlSelfRef.sparse_rvv_top__DOT__red_tree_out),32);
    bufp->fullIData(oldp+67,(vlSelfRef.sparse_rvv_top__DOT__val_operand[0U]),32);
    bufp->fullIData(oldp+68,(vlSelfRef.sparse_rvv_top__DOT__x_operand[0U]),32);
    bufp->fullIData(oldp+69,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__acc),32);
    bufp->fullIData(oldp+70,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__prod),32);
    bufp->fullIData(oldp+71,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x),32);
    bufp->fullIData(oldp+72,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y),32);
    bufp->fullIData(oldp+73,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__sum),32);
    bufp->fullBit(oldp+74,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                            >> 0x1fU)));
    bufp->fullBit(oldp+75,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                            >> 0x1fU)));
    bufp->fullCData(oldp+76,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                       >> 0x17U))),8);
    bufp->fullCData(oldp+77,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                       >> 0x17U))),8);
    bufp->fullIData(oldp+78,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x)),23);
    bufp->fullIData(oldp+79,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y)),23);
    bufp->fullBit(oldp+80,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                            >> 0x17U)))));
    bufp->fullBit(oldp+81,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                            >> 0x17U)))));
    bufp->fullBit(oldp+82,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_inf));
    bufp->fullBit(oldp+83,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__b_inf));
    bufp->fullBit(oldp+84,((IData)(((0x7f800000U == 
                                     (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x)) 
                                    & (0U != (0x7fffffU 
                                              & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x))))));
    bufp->fullBit(oldp+85,((IData)(((0x7f800000U == 
                                     (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y)) 
                                    & (0U != (0x7fffffU 
                                              & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y))))));
    bufp->fullBit(oldp+86,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge));
    bufp->fullBit(oldp+87,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__s_l));
    bufp->fullBit(oldp+88,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                                   ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                      >> 0x1fU) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                                   >> 0x1fU)))));
    bufp->fullCData(oldp+89,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e_l),8);
    bufp->fullCData(oldp+90,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                           >> 0x17U)
                                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                           >> 0x17U)))),8);
    bufp->fullIData(oldp+91,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                                            ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x
                                            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y))),23);
    bufp->fullIData(oldp+92,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                                            ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y
                                            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x))),23);
    bufp->fullBit(oldp+93,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                                >> 0x17U)))
                             : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                                >> 0x17U))))));
    bufp->fullBit(oldp+94,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                                >> 0x17U)))
                             : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                                >> 0x17U))))));
    bufp->fullIData(oldp+95,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_l),27);
    bufp->fullIData(oldp+96,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s0),27);
    bufp->fullCData(oldp+97,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__shamt),8);
    bufp->fullIData(oldp+98,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s),27);
    bufp->fullBit(oldp+99,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__sticky_s));
    bufp->fullIData(oldp+100,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res),28);
    bufp->fullIData(oldp+101,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__n),27);
    bufp->fullIData(oldp+102,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mant),24);
    bufp->fullBit(oldp+103,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__g));
    bufp->fullBit(oldp+104,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__st));
    bufp->fullBit(oldp+105,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__inc));
    bufp->fullIData(oldp+106,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mr),25);
    bufp->fullIData(oldp+107,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e),32);
    bufp->fullIData(oldp+108,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p),32);
    bufp->fullBit(oldp+109,((vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
                             >> 0x1fU)));
    bufp->fullBit(oldp+110,((vlSelfRef.sparse_rvv_top__DOT__x_operand[0U] 
                             >> 0x1fU)));
    bufp->fullCData(oldp+111,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+112,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[0U] 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+113,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U])),23);
    bufp->fullIData(oldp+114,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U])),23);
    bufp->fullBit(oldp+115,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__sy));
    bufp->fullBit(oldp+116,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+117,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[0U] 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+118,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__a_inf));
    bufp->fullBit(oldp+119,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__b_inf));
    bufp->fullBit(oldp+120,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U])) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U]))))));
    bufp->fullBit(oldp+121,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U])) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U]))))));
    bufp->fullIData(oldp+122,((0x800000U | (0x7fffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U]))),24);
    bufp->fullIData(oldp+123,((0x800000U | (0x7fffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U]))),24);
    bufp->fullQData(oldp+124,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod),48);
    bufp->fullIData(oldp+126,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mant),24);
    bufp->fullBit(oldp+127,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__g));
    bufp->fullBit(oldp+128,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__st));
    bufp->fullBit(oldp+129,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__inc));
    bufp->fullIData(oldp+130,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mr),25);
    bufp->fullSData(oldp+131,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e),11);
    bufp->fullIData(oldp+132,(vlSelfRef.sparse_rvv_top__DOT__val_operand[1U]),32);
    bufp->fullIData(oldp+133,(vlSelfRef.sparse_rvv_top__DOT__x_operand[1U]),32);
    bufp->fullIData(oldp+134,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__acc),32);
    bufp->fullIData(oldp+135,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__prod),32);
    bufp->fullIData(oldp+136,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x),32);
    bufp->fullIData(oldp+137,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y),32);
    bufp->fullIData(oldp+138,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__sum),32);
    bufp->fullBit(oldp+139,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                             >> 0x1fU)));
    bufp->fullBit(oldp+140,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                             >> 0x1fU)));
    bufp->fullCData(oldp+141,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+142,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+143,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x)),23);
    bufp->fullIData(oldp+144,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y)),23);
    bufp->fullBit(oldp+145,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+146,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+147,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_inf));
    bufp->fullBit(oldp+148,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__b_inf));
    bufp->fullBit(oldp+149,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x))))));
    bufp->fullBit(oldp+150,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y))))));
    bufp->fullBit(oldp+151,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge));
    bufp->fullBit(oldp+152,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__s_l));
    bufp->fullBit(oldp+153,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                                    ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                       >> 0x1fU) : 
                                   (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                    >> 0x1fU)))));
    bufp->fullCData(oldp+154,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e_l),8);
    bufp->fullCData(oldp+155,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                                         ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                            >> 0x17U)
                                         : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                            >> 0x17U)))),8);
    bufp->fullIData(oldp+156,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y))),23);
    bufp->fullIData(oldp+157,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x))),23);
    bufp->fullBit(oldp+158,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                                 >> 0x17U))))));
    bufp->fullBit(oldp+159,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                                 >> 0x17U))))));
    bufp->fullIData(oldp+160,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_l),27);
    bufp->fullIData(oldp+161,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s0),27);
    bufp->fullCData(oldp+162,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__shamt),8);
    bufp->fullIData(oldp+163,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s),27);
    bufp->fullBit(oldp+164,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__sticky_s));
    bufp->fullIData(oldp+165,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res),28);
    bufp->fullIData(oldp+166,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__n),27);
    bufp->fullIData(oldp+167,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mant),24);
    bufp->fullBit(oldp+168,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__g));
    bufp->fullBit(oldp+169,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__st));
    bufp->fullBit(oldp+170,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__inc));
    bufp->fullIData(oldp+171,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mr),25);
    bufp->fullIData(oldp+172,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e),32);
    bufp->fullIData(oldp+173,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p),32);
    bufp->fullBit(oldp+174,((vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
                             >> 0x1fU)));
    bufp->fullBit(oldp+175,((vlSelfRef.sparse_rvv_top__DOT__x_operand[1U] 
                             >> 0x1fU)));
    bufp->fullCData(oldp+176,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+177,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[1U] 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+178,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U])),23);
    bufp->fullIData(oldp+179,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U])),23);
    bufp->fullBit(oldp+180,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__sy));
    bufp->fullBit(oldp+181,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+182,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[1U] 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+183,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__a_inf));
    bufp->fullBit(oldp+184,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__b_inf));
    bufp->fullBit(oldp+185,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U])) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U]))))));
    bufp->fullBit(oldp+186,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U])) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U]))))));
    bufp->fullIData(oldp+187,((0x800000U | (0x7fffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U]))),24);
    bufp->fullIData(oldp+188,((0x800000U | (0x7fffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U]))),24);
    bufp->fullQData(oldp+189,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod),48);
    bufp->fullIData(oldp+191,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mant),24);
    bufp->fullBit(oldp+192,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__g));
    bufp->fullBit(oldp+193,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__st));
    bufp->fullBit(oldp+194,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__inc));
    bufp->fullIData(oldp+195,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mr),25);
    bufp->fullSData(oldp+196,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e),11);
    bufp->fullIData(oldp+197,(vlSelfRef.sparse_rvv_top__DOT__val_operand[2U]),32);
    bufp->fullIData(oldp+198,(vlSelfRef.sparse_rvv_top__DOT__x_operand[2U]),32);
    bufp->fullIData(oldp+199,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__acc),32);
    bufp->fullIData(oldp+200,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__prod),32);
    bufp->fullIData(oldp+201,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x),32);
    bufp->fullIData(oldp+202,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y),32);
    bufp->fullIData(oldp+203,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__sum),32);
    bufp->fullBit(oldp+204,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                             >> 0x1fU)));
    bufp->fullBit(oldp+205,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                             >> 0x1fU)));
    bufp->fullCData(oldp+206,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+207,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+208,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x)),23);
    bufp->fullIData(oldp+209,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y)),23);
    bufp->fullBit(oldp+210,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+211,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+212,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_inf));
    bufp->fullBit(oldp+213,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__b_inf));
    bufp->fullBit(oldp+214,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x))))));
    bufp->fullBit(oldp+215,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y))))));
    bufp->fullBit(oldp+216,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge));
    bufp->fullBit(oldp+217,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__s_l));
    bufp->fullBit(oldp+218,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                                    ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                       >> 0x1fU) : 
                                   (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                    >> 0x1fU)))));
    bufp->fullCData(oldp+219,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e_l),8);
    bufp->fullCData(oldp+220,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                                         ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                            >> 0x17U)
                                         : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                            >> 0x17U)))),8);
    bufp->fullIData(oldp+221,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y))),23);
    bufp->fullIData(oldp+222,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x))),23);
    bufp->fullBit(oldp+223,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                                 >> 0x17U))))));
    bufp->fullBit(oldp+224,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                                 >> 0x17U))))));
    bufp->fullIData(oldp+225,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_l),27);
    bufp->fullIData(oldp+226,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s0),27);
    bufp->fullCData(oldp+227,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__shamt),8);
    bufp->fullIData(oldp+228,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s),27);
    bufp->fullBit(oldp+229,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__sticky_s));
    bufp->fullIData(oldp+230,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res),28);
    bufp->fullIData(oldp+231,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__n),27);
    bufp->fullIData(oldp+232,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mant),24);
    bufp->fullBit(oldp+233,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__g));
    bufp->fullBit(oldp+234,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__st));
    bufp->fullBit(oldp+235,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__inc));
    bufp->fullIData(oldp+236,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mr),25);
    bufp->fullIData(oldp+237,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e),32);
    bufp->fullIData(oldp+238,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p),32);
    bufp->fullBit(oldp+239,((vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
                             >> 0x1fU)));
    bufp->fullBit(oldp+240,((vlSelfRef.sparse_rvv_top__DOT__x_operand[2U] 
                             >> 0x1fU)));
    bufp->fullCData(oldp+241,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+242,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[2U] 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+243,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U])),23);
    bufp->fullIData(oldp+244,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U])),23);
    bufp->fullBit(oldp+245,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__sy));
    bufp->fullBit(oldp+246,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+247,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[2U] 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+248,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__a_inf));
    bufp->fullBit(oldp+249,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__b_inf));
    bufp->fullBit(oldp+250,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U])) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U]))))));
    bufp->fullBit(oldp+251,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U])) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U]))))));
    bufp->fullIData(oldp+252,((0x800000U | (0x7fffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U]))),24);
    bufp->fullIData(oldp+253,((0x800000U | (0x7fffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U]))),24);
    bufp->fullQData(oldp+254,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod),48);
    bufp->fullIData(oldp+256,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mant),24);
    bufp->fullBit(oldp+257,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__g));
    bufp->fullBit(oldp+258,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__st));
    bufp->fullBit(oldp+259,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__inc));
    bufp->fullIData(oldp+260,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mr),25);
    bufp->fullSData(oldp+261,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e),11);
    bufp->fullIData(oldp+262,(vlSelfRef.sparse_rvv_top__DOT__val_operand[3U]),32);
    bufp->fullIData(oldp+263,(vlSelfRef.sparse_rvv_top__DOT__x_operand[3U]),32);
    bufp->fullIData(oldp+264,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__acc),32);
    bufp->fullIData(oldp+265,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__prod),32);
    bufp->fullIData(oldp+266,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x),32);
    bufp->fullIData(oldp+267,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y),32);
    bufp->fullIData(oldp+268,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__sum),32);
    bufp->fullBit(oldp+269,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                             >> 0x1fU)));
    bufp->fullBit(oldp+270,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                             >> 0x1fU)));
    bufp->fullCData(oldp+271,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+272,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+273,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x)),23);
    bufp->fullIData(oldp+274,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y)),23);
    bufp->fullBit(oldp+275,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+276,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+277,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_inf));
    bufp->fullBit(oldp+278,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__b_inf));
    bufp->fullBit(oldp+279,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x))))));
    bufp->fullBit(oldp+280,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y))))));
    bufp->fullBit(oldp+281,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge));
    bufp->fullBit(oldp+282,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__s_l));
    bufp->fullBit(oldp+283,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                                    ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                       >> 0x1fU) : 
                                   (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                    >> 0x1fU)))));
    bufp->fullCData(oldp+284,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e_l),8);
    bufp->fullCData(oldp+285,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                                         ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                            >> 0x17U)
                                         : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                            >> 0x17U)))),8);
    bufp->fullIData(oldp+286,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y))),23);
    bufp->fullIData(oldp+287,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x))),23);
    bufp->fullBit(oldp+288,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                                 >> 0x17U))))));
    bufp->fullBit(oldp+289,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                                 >> 0x17U))))));
    bufp->fullIData(oldp+290,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_l),27);
    bufp->fullIData(oldp+291,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s0),27);
    bufp->fullCData(oldp+292,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__shamt),8);
    bufp->fullIData(oldp+293,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s),27);
    bufp->fullBit(oldp+294,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__sticky_s));
    bufp->fullIData(oldp+295,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res),28);
    bufp->fullIData(oldp+296,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__n),27);
    bufp->fullIData(oldp+297,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mant),24);
    bufp->fullBit(oldp+298,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__g));
    bufp->fullBit(oldp+299,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__st));
    bufp->fullBit(oldp+300,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__inc));
    bufp->fullIData(oldp+301,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mr),25);
    bufp->fullIData(oldp+302,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e),32);
    bufp->fullIData(oldp+303,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p),32);
    bufp->fullBit(oldp+304,((vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
                             >> 0x1fU)));
    bufp->fullBit(oldp+305,((vlSelfRef.sparse_rvv_top__DOT__x_operand[3U] 
                             >> 0x1fU)));
    bufp->fullCData(oldp+306,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+307,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[3U] 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+308,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U])),23);
    bufp->fullIData(oldp+309,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U])),23);
    bufp->fullBit(oldp+310,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__sy));
    bufp->fullBit(oldp+311,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+312,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[3U] 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+313,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__a_inf));
    bufp->fullBit(oldp+314,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__b_inf));
    bufp->fullBit(oldp+315,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U])) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U]))))));
    bufp->fullBit(oldp+316,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U])) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U]))))));
    bufp->fullIData(oldp+317,((0x800000U | (0x7fffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U]))),24);
    bufp->fullIData(oldp+318,((0x800000U | (0x7fffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U]))),24);
    bufp->fullQData(oldp+319,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod),48);
    bufp->fullIData(oldp+321,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mant),24);
    bufp->fullBit(oldp+322,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__g));
    bufp->fullBit(oldp+323,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__st));
    bufp->fullBit(oldp+324,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__inc));
    bufp->fullIData(oldp+325,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mr),25);
    bufp->fullSData(oldp+326,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e),11);
    bufp->fullIData(oldp+327,(vlSelfRef.sparse_rvv_top__DOT__val_operand[4U]),32);
    bufp->fullIData(oldp+328,(vlSelfRef.sparse_rvv_top__DOT__x_operand[4U]),32);
    bufp->fullIData(oldp+329,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__acc),32);
    bufp->fullIData(oldp+330,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__prod),32);
    bufp->fullIData(oldp+331,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x),32);
    bufp->fullIData(oldp+332,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y),32);
    bufp->fullIData(oldp+333,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__sum),32);
    bufp->fullBit(oldp+334,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                             >> 0x1fU)));
    bufp->fullBit(oldp+335,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                             >> 0x1fU)));
    bufp->fullCData(oldp+336,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+337,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+338,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x)),23);
    bufp->fullIData(oldp+339,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y)),23);
    bufp->fullBit(oldp+340,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+341,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+342,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_inf));
    bufp->fullBit(oldp+343,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__b_inf));
    bufp->fullBit(oldp+344,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x))))));
    bufp->fullBit(oldp+345,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y))))));
    bufp->fullBit(oldp+346,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge));
    bufp->fullBit(oldp+347,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__s_l));
    bufp->fullBit(oldp+348,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                                    ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                       >> 0x1fU) : 
                                   (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                    >> 0x1fU)))));
    bufp->fullCData(oldp+349,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e_l),8);
    bufp->fullCData(oldp+350,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                                         ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                            >> 0x17U)
                                         : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                            >> 0x17U)))),8);
    bufp->fullIData(oldp+351,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y))),23);
    bufp->fullIData(oldp+352,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x))),23);
    bufp->fullBit(oldp+353,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                                 >> 0x17U))))));
    bufp->fullBit(oldp+354,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                                 >> 0x17U))))));
    bufp->fullIData(oldp+355,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_l),27);
    bufp->fullIData(oldp+356,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s0),27);
    bufp->fullCData(oldp+357,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__shamt),8);
    bufp->fullIData(oldp+358,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s),27);
    bufp->fullBit(oldp+359,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__sticky_s));
    bufp->fullIData(oldp+360,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res),28);
    bufp->fullIData(oldp+361,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__n),27);
    bufp->fullIData(oldp+362,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mant),24);
    bufp->fullBit(oldp+363,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__g));
    bufp->fullBit(oldp+364,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__st));
    bufp->fullBit(oldp+365,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__inc));
    bufp->fullIData(oldp+366,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mr),25);
    bufp->fullIData(oldp+367,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e),32);
    bufp->fullIData(oldp+368,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p),32);
    bufp->fullBit(oldp+369,((vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
                             >> 0x1fU)));
    bufp->fullBit(oldp+370,((vlSelfRef.sparse_rvv_top__DOT__x_operand[4U] 
                             >> 0x1fU)));
    bufp->fullCData(oldp+371,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+372,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[4U] 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+373,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U])),23);
    bufp->fullIData(oldp+374,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U])),23);
    bufp->fullBit(oldp+375,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__sy));
    bufp->fullBit(oldp+376,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+377,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[4U] 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+378,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__a_inf));
    bufp->fullBit(oldp+379,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__b_inf));
    bufp->fullBit(oldp+380,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U])) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U]))))));
    bufp->fullBit(oldp+381,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U])) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U]))))));
    bufp->fullIData(oldp+382,((0x800000U | (0x7fffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U]))),24);
    bufp->fullIData(oldp+383,((0x800000U | (0x7fffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U]))),24);
    bufp->fullQData(oldp+384,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod),48);
    bufp->fullIData(oldp+386,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mant),24);
    bufp->fullBit(oldp+387,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__g));
    bufp->fullBit(oldp+388,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__st));
    bufp->fullBit(oldp+389,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__inc));
    bufp->fullIData(oldp+390,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mr),25);
    bufp->fullSData(oldp+391,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e),11);
    bufp->fullIData(oldp+392,(vlSelfRef.sparse_rvv_top__DOT__val_operand[5U]),32);
    bufp->fullIData(oldp+393,(vlSelfRef.sparse_rvv_top__DOT__x_operand[5U]),32);
    bufp->fullIData(oldp+394,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__acc),32);
    bufp->fullIData(oldp+395,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__prod),32);
    bufp->fullIData(oldp+396,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x),32);
    bufp->fullIData(oldp+397,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y),32);
    bufp->fullIData(oldp+398,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__sum),32);
    bufp->fullBit(oldp+399,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                             >> 0x1fU)));
    bufp->fullBit(oldp+400,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                             >> 0x1fU)));
    bufp->fullCData(oldp+401,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+402,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+403,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x)),23);
    bufp->fullIData(oldp+404,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y)),23);
    bufp->fullBit(oldp+405,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+406,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+407,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_inf));
    bufp->fullBit(oldp+408,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__b_inf));
    bufp->fullBit(oldp+409,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x))))));
    bufp->fullBit(oldp+410,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y))))));
    bufp->fullBit(oldp+411,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge));
    bufp->fullBit(oldp+412,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__s_l));
    bufp->fullBit(oldp+413,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                                    ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                       >> 0x1fU) : 
                                   (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                    >> 0x1fU)))));
    bufp->fullCData(oldp+414,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e_l),8);
    bufp->fullCData(oldp+415,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                                         ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                            >> 0x17U)
                                         : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                            >> 0x17U)))),8);
    bufp->fullIData(oldp+416,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y))),23);
    bufp->fullIData(oldp+417,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x))),23);
    bufp->fullBit(oldp+418,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                                 >> 0x17U))))));
    bufp->fullBit(oldp+419,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                                 >> 0x17U))))));
    bufp->fullIData(oldp+420,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_l),27);
    bufp->fullIData(oldp+421,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s0),27);
    bufp->fullCData(oldp+422,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__shamt),8);
    bufp->fullIData(oldp+423,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s),27);
    bufp->fullBit(oldp+424,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__sticky_s));
    bufp->fullIData(oldp+425,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res),28);
    bufp->fullIData(oldp+426,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__n),27);
    bufp->fullIData(oldp+427,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mant),24);
    bufp->fullBit(oldp+428,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__g));
    bufp->fullBit(oldp+429,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__st));
    bufp->fullBit(oldp+430,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__inc));
    bufp->fullIData(oldp+431,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mr),25);
    bufp->fullIData(oldp+432,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e),32);
    bufp->fullIData(oldp+433,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p),32);
    bufp->fullBit(oldp+434,((vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
                             >> 0x1fU)));
    bufp->fullBit(oldp+435,((vlSelfRef.sparse_rvv_top__DOT__x_operand[5U] 
                             >> 0x1fU)));
    bufp->fullCData(oldp+436,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+437,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[5U] 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+438,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U])),23);
    bufp->fullIData(oldp+439,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U])),23);
    bufp->fullBit(oldp+440,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__sy));
    bufp->fullBit(oldp+441,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+442,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[5U] 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+443,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__a_inf));
    bufp->fullBit(oldp+444,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__b_inf));
    bufp->fullBit(oldp+445,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U])) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U]))))));
    bufp->fullBit(oldp+446,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U])) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U]))))));
    bufp->fullIData(oldp+447,((0x800000U | (0x7fffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U]))),24);
    bufp->fullIData(oldp+448,((0x800000U | (0x7fffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U]))),24);
    bufp->fullQData(oldp+449,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod),48);
    bufp->fullIData(oldp+451,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mant),24);
    bufp->fullBit(oldp+452,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__g));
    bufp->fullBit(oldp+453,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__st));
    bufp->fullBit(oldp+454,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__inc));
    bufp->fullIData(oldp+455,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mr),25);
    bufp->fullSData(oldp+456,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e),11);
    bufp->fullIData(oldp+457,(vlSelfRef.sparse_rvv_top__DOT__val_operand[6U]),32);
    bufp->fullIData(oldp+458,(vlSelfRef.sparse_rvv_top__DOT__x_operand[6U]),32);
    bufp->fullIData(oldp+459,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__acc),32);
    bufp->fullIData(oldp+460,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__prod),32);
    bufp->fullIData(oldp+461,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x),32);
    bufp->fullIData(oldp+462,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y),32);
    bufp->fullIData(oldp+463,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__sum),32);
    bufp->fullBit(oldp+464,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                             >> 0x1fU)));
    bufp->fullBit(oldp+465,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                             >> 0x1fU)));
    bufp->fullCData(oldp+466,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+467,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+468,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x)),23);
    bufp->fullIData(oldp+469,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y)),23);
    bufp->fullBit(oldp+470,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+471,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+472,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_inf));
    bufp->fullBit(oldp+473,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__b_inf));
    bufp->fullBit(oldp+474,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x))))));
    bufp->fullBit(oldp+475,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y))))));
    bufp->fullBit(oldp+476,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge));
    bufp->fullBit(oldp+477,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__s_l));
    bufp->fullBit(oldp+478,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                                    ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                       >> 0x1fU) : 
                                   (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                    >> 0x1fU)))));
    bufp->fullCData(oldp+479,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e_l),8);
    bufp->fullCData(oldp+480,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                                         ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                            >> 0x17U)
                                         : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                            >> 0x17U)))),8);
    bufp->fullIData(oldp+481,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y))),23);
    bufp->fullIData(oldp+482,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x))),23);
    bufp->fullBit(oldp+483,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                                 >> 0x17U))))));
    bufp->fullBit(oldp+484,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                                 >> 0x17U))))));
    bufp->fullIData(oldp+485,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_l),27);
    bufp->fullIData(oldp+486,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s0),27);
    bufp->fullCData(oldp+487,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__shamt),8);
    bufp->fullIData(oldp+488,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s),27);
    bufp->fullBit(oldp+489,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__sticky_s));
    bufp->fullIData(oldp+490,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res),28);
    bufp->fullIData(oldp+491,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__n),27);
    bufp->fullIData(oldp+492,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mant),24);
    bufp->fullBit(oldp+493,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__g));
    bufp->fullBit(oldp+494,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__st));
    bufp->fullBit(oldp+495,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__inc));
    bufp->fullIData(oldp+496,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mr),25);
    bufp->fullIData(oldp+497,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e),32);
    bufp->fullIData(oldp+498,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p),32);
    bufp->fullBit(oldp+499,((vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
                             >> 0x1fU)));
    bufp->fullBit(oldp+500,((vlSelfRef.sparse_rvv_top__DOT__x_operand[6U] 
                             >> 0x1fU)));
    bufp->fullCData(oldp+501,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+502,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[6U] 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+503,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U])),23);
    bufp->fullIData(oldp+504,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U])),23);
    bufp->fullBit(oldp+505,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__sy));
    bufp->fullBit(oldp+506,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+507,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[6U] 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+508,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__a_inf));
    bufp->fullBit(oldp+509,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__b_inf));
    bufp->fullBit(oldp+510,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U])) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U]))))));
    bufp->fullBit(oldp+511,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U])) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U]))))));
    bufp->fullIData(oldp+512,((0x800000U | (0x7fffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U]))),24);
    bufp->fullIData(oldp+513,((0x800000U | (0x7fffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U]))),24);
    bufp->fullQData(oldp+514,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod),48);
    bufp->fullIData(oldp+516,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mant),24);
    bufp->fullBit(oldp+517,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__g));
    bufp->fullBit(oldp+518,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__st));
    bufp->fullBit(oldp+519,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__inc));
    bufp->fullIData(oldp+520,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mr),25);
    bufp->fullSData(oldp+521,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e),11);
    bufp->fullIData(oldp+522,(vlSelfRef.sparse_rvv_top__DOT__val_operand[7U]),32);
    bufp->fullIData(oldp+523,(vlSelfRef.sparse_rvv_top__DOT__x_operand[7U]),32);
    bufp->fullIData(oldp+524,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__acc),32);
    bufp->fullIData(oldp+525,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__prod),32);
    bufp->fullIData(oldp+526,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x),32);
    bufp->fullIData(oldp+527,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y),32);
    bufp->fullIData(oldp+528,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__sum),32);
    bufp->fullBit(oldp+529,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                             >> 0x1fU)));
    bufp->fullBit(oldp+530,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                             >> 0x1fU)));
    bufp->fullCData(oldp+531,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+532,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+533,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x)),23);
    bufp->fullIData(oldp+534,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y)),23);
    bufp->fullBit(oldp+535,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+536,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+537,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_inf));
    bufp->fullBit(oldp+538,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__b_inf));
    bufp->fullBit(oldp+539,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x))))));
    bufp->fullBit(oldp+540,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y))))));
    bufp->fullBit(oldp+541,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge));
    bufp->fullBit(oldp+542,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__s_l));
    bufp->fullBit(oldp+543,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                                    ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                       >> 0x1fU) : 
                                   (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                    >> 0x1fU)))));
    bufp->fullCData(oldp+544,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e_l),8);
    bufp->fullCData(oldp+545,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                                         ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                            >> 0x17U)
                                         : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                            >> 0x17U)))),8);
    bufp->fullIData(oldp+546,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y))),23);
    bufp->fullIData(oldp+547,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x))),23);
    bufp->fullBit(oldp+548,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                                 >> 0x17U))))));
    bufp->fullBit(oldp+549,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                                 >> 0x17U))))));
    bufp->fullIData(oldp+550,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_l),27);
    bufp->fullIData(oldp+551,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s0),27);
    bufp->fullCData(oldp+552,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__shamt),8);
    bufp->fullIData(oldp+553,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s),27);
    bufp->fullBit(oldp+554,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__sticky_s));
    bufp->fullIData(oldp+555,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res),28);
    bufp->fullIData(oldp+556,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__n),27);
    bufp->fullIData(oldp+557,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mant),24);
    bufp->fullBit(oldp+558,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__g));
    bufp->fullBit(oldp+559,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__st));
    bufp->fullBit(oldp+560,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__inc));
    bufp->fullIData(oldp+561,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mr),25);
    bufp->fullIData(oldp+562,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e),32);
    bufp->fullIData(oldp+563,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p),32);
    bufp->fullBit(oldp+564,((vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
                             >> 0x1fU)));
    bufp->fullBit(oldp+565,((vlSelfRef.sparse_rvv_top__DOT__x_operand[7U] 
                             >> 0x1fU)));
    bufp->fullCData(oldp+566,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+567,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[7U] 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+568,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U])),23);
    bufp->fullIData(oldp+569,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U])),23);
    bufp->fullBit(oldp+570,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__sy));
    bufp->fullBit(oldp+571,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+572,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[7U] 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+573,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__a_inf));
    bufp->fullBit(oldp+574,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__b_inf));
    bufp->fullBit(oldp+575,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U])) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U]))))));
    bufp->fullBit(oldp+576,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U])) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U]))))));
    bufp->fullIData(oldp+577,((0x800000U | (0x7fffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U]))),24);
    bufp->fullIData(oldp+578,((0x800000U | (0x7fffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U]))),24);
    bufp->fullQData(oldp+579,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod),48);
    bufp->fullIData(oldp+581,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mant),24);
    bufp->fullBit(oldp+582,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__g));
    bufp->fullBit(oldp+583,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__st));
    bufp->fullBit(oldp+584,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__inc));
    bufp->fullIData(oldp+585,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mr),25);
    bufp->fullSData(oldp+586,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e),11);
    bufp->fullIData(oldp+587,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[0]),32);
    bufp->fullIData(oldp+588,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[1]),32);
    bufp->fullIData(oldp+589,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[2]),32);
    bufp->fullIData(oldp+590,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[3]),32);
    bufp->fullIData(oldp+591,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[4]),32);
    bufp->fullIData(oldp+592,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[5]),32);
    bufp->fullIData(oldp+593,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[6]),32);
    bufp->fullIData(oldp+594,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[7]),32);
    bufp->fullIData(oldp+595,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0),32);
    bufp->fullIData(oldp+596,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1),32);
    bufp->fullIData(oldp+597,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2),32);
    bufp->fullIData(oldp+598,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3),32);
    bufp->fullIData(oldp+599,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0),32);
    bufp->fullIData(oldp+600,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1),32);
    bufp->fullIData(oldp+601,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3),32);
    bufp->fullIData(oldp+602,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a),32);
    bufp->fullIData(oldp+603,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b),32);
    bufp->fullBit(oldp+604,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                             >> 0x1fU)));
    bufp->fullBit(oldp+605,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                             >> 0x1fU)));
    bufp->fullCData(oldp+606,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+607,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+608,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a)),23);
    bufp->fullIData(oldp+609,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b)),23);
    bufp->fullBit(oldp+610,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+611,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+612,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_inf));
    bufp->fullBit(oldp+613,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__b_inf));
    bufp->fullBit(oldp+614,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a))))));
    bufp->fullBit(oldp+615,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b))))));
    bufp->fullBit(oldp+616,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge));
    bufp->fullBit(oldp+617,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__s_l));
    bufp->fullBit(oldp+618,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                                    ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                       >> 0x1fU) : 
                                   (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                    >> 0x1fU)))));
    bufp->fullCData(oldp+619,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e_l),8);
    bufp->fullCData(oldp+620,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                                         ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                            >> 0x17U)
                                         : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                            >> 0x17U)))),8);
    bufp->fullIData(oldp+621,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b))),23);
    bufp->fullIData(oldp+622,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a))),23);
    bufp->fullBit(oldp+623,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                                 >> 0x17U))))));
    bufp->fullBit(oldp+624,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                                 >> 0x17U))))));
    bufp->fullIData(oldp+625,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_l),27);
    bufp->fullIData(oldp+626,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s0),27);
    bufp->fullCData(oldp+627,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__shamt),8);
    bufp->fullIData(oldp+628,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s),27);
    bufp->fullBit(oldp+629,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__sticky_s));
    bufp->fullIData(oldp+630,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res),28);
    bufp->fullIData(oldp+631,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__n),27);
    bufp->fullIData(oldp+632,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mant),24);
    bufp->fullBit(oldp+633,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__g));
    bufp->fullBit(oldp+634,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__st));
    bufp->fullBit(oldp+635,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__inc));
    bufp->fullIData(oldp+636,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mr),25);
    bufp->fullIData(oldp+637,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e),32);
    bufp->fullIData(oldp+638,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p),32);
    bufp->fullIData(oldp+639,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a),32);
    bufp->fullIData(oldp+640,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b),32);
    bufp->fullBit(oldp+641,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                             >> 0x1fU)));
    bufp->fullBit(oldp+642,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                             >> 0x1fU)));
    bufp->fullCData(oldp+643,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+644,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+645,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a)),23);
    bufp->fullIData(oldp+646,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b)),23);
    bufp->fullBit(oldp+647,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+648,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+649,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_inf));
    bufp->fullBit(oldp+650,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__b_inf));
    bufp->fullBit(oldp+651,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a))))));
    bufp->fullBit(oldp+652,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b))))));
    bufp->fullBit(oldp+653,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge));
    bufp->fullBit(oldp+654,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__s_l));
    bufp->fullBit(oldp+655,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                                    ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                       >> 0x1fU) : 
                                   (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                    >> 0x1fU)))));
    bufp->fullCData(oldp+656,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e_l),8);
    bufp->fullCData(oldp+657,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                                         ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                            >> 0x17U)
                                         : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                            >> 0x17U)))),8);
    bufp->fullIData(oldp+658,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b))),23);
    bufp->fullIData(oldp+659,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a))),23);
    bufp->fullBit(oldp+660,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                                 >> 0x17U))))));
    bufp->fullBit(oldp+661,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                                 >> 0x17U))))));
    bufp->fullIData(oldp+662,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_l),27);
    bufp->fullIData(oldp+663,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s0),27);
    bufp->fullCData(oldp+664,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__shamt),8);
    bufp->fullIData(oldp+665,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s),27);
    bufp->fullBit(oldp+666,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__sticky_s));
    bufp->fullIData(oldp+667,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res),28);
    bufp->fullIData(oldp+668,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__n),27);
    bufp->fullIData(oldp+669,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mant),24);
    bufp->fullBit(oldp+670,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__g));
    bufp->fullBit(oldp+671,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__st));
    bufp->fullBit(oldp+672,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__inc));
    bufp->fullIData(oldp+673,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mr),25);
    bufp->fullIData(oldp+674,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e),32);
    bufp->fullIData(oldp+675,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p),32);
    bufp->fullIData(oldp+676,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a),32);
    bufp->fullIData(oldp+677,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b),32);
    bufp->fullBit(oldp+678,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                             >> 0x1fU)));
    bufp->fullBit(oldp+679,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                             >> 0x1fU)));
    bufp->fullCData(oldp+680,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+681,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+682,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a)),23);
    bufp->fullIData(oldp+683,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b)),23);
    bufp->fullBit(oldp+684,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+685,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+686,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_inf));
    bufp->fullBit(oldp+687,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__b_inf));
    bufp->fullBit(oldp+688,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a))))));
    bufp->fullBit(oldp+689,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b))))));
    bufp->fullBit(oldp+690,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge));
    bufp->fullBit(oldp+691,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__s_l));
    bufp->fullBit(oldp+692,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                                    ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                       >> 0x1fU) : 
                                   (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                    >> 0x1fU)))));
    bufp->fullCData(oldp+693,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e_l),8);
    bufp->fullCData(oldp+694,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                                         ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                            >> 0x17U)
                                         : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                            >> 0x17U)))),8);
    bufp->fullIData(oldp+695,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b))),23);
    bufp->fullIData(oldp+696,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a))),23);
    bufp->fullBit(oldp+697,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                                 >> 0x17U))))));
    bufp->fullBit(oldp+698,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                                 >> 0x17U))))));
    bufp->fullIData(oldp+699,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_l),27);
    bufp->fullIData(oldp+700,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s0),27);
    bufp->fullCData(oldp+701,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__shamt),8);
    bufp->fullIData(oldp+702,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s),27);
    bufp->fullBit(oldp+703,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__sticky_s));
    bufp->fullIData(oldp+704,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res),28);
    bufp->fullIData(oldp+705,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__n),27);
    bufp->fullIData(oldp+706,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mant),24);
    bufp->fullBit(oldp+707,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__g));
    bufp->fullBit(oldp+708,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__st));
    bufp->fullBit(oldp+709,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__inc));
    bufp->fullIData(oldp+710,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mr),25);
    bufp->fullIData(oldp+711,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e),32);
    bufp->fullIData(oldp+712,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p),32);
    bufp->fullIData(oldp+713,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a),32);
    bufp->fullIData(oldp+714,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b),32);
    bufp->fullBit(oldp+715,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                             >> 0x1fU)));
    bufp->fullBit(oldp+716,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                             >> 0x1fU)));
    bufp->fullCData(oldp+717,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+718,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+719,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a)),23);
    bufp->fullIData(oldp+720,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b)),23);
    bufp->fullBit(oldp+721,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+722,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+723,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_inf));
    bufp->fullBit(oldp+724,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__b_inf));
    bufp->fullBit(oldp+725,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a))))));
    bufp->fullBit(oldp+726,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b))))));
    bufp->fullBit(oldp+727,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge));
    bufp->fullBit(oldp+728,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__s_l));
    bufp->fullBit(oldp+729,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                                    ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                       >> 0x1fU) : 
                                   (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                    >> 0x1fU)))));
    bufp->fullCData(oldp+730,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e_l),8);
    bufp->fullCData(oldp+731,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                                         ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                            >> 0x17U)
                                         : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                            >> 0x17U)))),8);
    bufp->fullIData(oldp+732,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b))),23);
    bufp->fullIData(oldp+733,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a))),23);
    bufp->fullBit(oldp+734,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                                 >> 0x17U))))));
    bufp->fullBit(oldp+735,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                                 >> 0x17U))))));
    bufp->fullIData(oldp+736,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_l),27);
    bufp->fullIData(oldp+737,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s0),27);
    bufp->fullCData(oldp+738,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__shamt),8);
    bufp->fullIData(oldp+739,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s),27);
    bufp->fullBit(oldp+740,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__sticky_s));
    bufp->fullIData(oldp+741,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res),28);
    bufp->fullIData(oldp+742,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__n),27);
    bufp->fullIData(oldp+743,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mant),24);
    bufp->fullBit(oldp+744,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__g));
    bufp->fullBit(oldp+745,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__st));
    bufp->fullBit(oldp+746,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__inc));
    bufp->fullIData(oldp+747,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mr),25);
    bufp->fullIData(oldp+748,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e),32);
    bufp->fullIData(oldp+749,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p),32);
    bufp->fullBit(oldp+750,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                             >> 0x1fU)));
    bufp->fullBit(oldp+751,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                             >> 0x1fU)));
    bufp->fullCData(oldp+752,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+753,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+754,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0)),23);
    bufp->fullIData(oldp+755,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1)),23);
    bufp->fullBit(oldp+756,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+757,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+758,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_inf));
    bufp->fullBit(oldp+759,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__b_inf));
    bufp->fullBit(oldp+760,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0))))));
    bufp->fullBit(oldp+761,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1))))));
    bufp->fullBit(oldp+762,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge));
    bufp->fullBit(oldp+763,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__s_l));
    bufp->fullBit(oldp+764,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                                    ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                       >> 0x1fU) : 
                                   (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                    >> 0x1fU)))));
    bufp->fullCData(oldp+765,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e_l),8);
    bufp->fullCData(oldp+766,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                                         ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                            >> 0x17U)
                                         : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                            >> 0x17U)))),8);
    bufp->fullIData(oldp+767,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1))),23);
    bufp->fullIData(oldp+768,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0))),23);
    bufp->fullBit(oldp+769,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                                 >> 0x17U))))));
    bufp->fullBit(oldp+770,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                                 >> 0x17U))))));
    bufp->fullIData(oldp+771,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_l),27);
    bufp->fullIData(oldp+772,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s0),27);
    bufp->fullCData(oldp+773,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__shamt),8);
    bufp->fullIData(oldp+774,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s),27);
    bufp->fullBit(oldp+775,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__sticky_s));
    bufp->fullIData(oldp+776,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res),28);
    bufp->fullIData(oldp+777,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__n),27);
    bufp->fullIData(oldp+778,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mant),24);
    bufp->fullBit(oldp+779,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__g));
    bufp->fullBit(oldp+780,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__st));
    bufp->fullBit(oldp+781,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__inc));
    bufp->fullIData(oldp+782,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mr),25);
    bufp->fullIData(oldp+783,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e),32);
    bufp->fullIData(oldp+784,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p),32);
    bufp->fullBit(oldp+785,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                             >> 0x1fU)));
    bufp->fullBit(oldp+786,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                             >> 0x1fU)));
    bufp->fullCData(oldp+787,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+788,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+789,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2)),23);
    bufp->fullIData(oldp+790,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3)),23);
    bufp->fullBit(oldp+791,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+792,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+793,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_inf));
    bufp->fullBit(oldp+794,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__b_inf));
    bufp->fullBit(oldp+795,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2))))));
    bufp->fullBit(oldp+796,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3))))));
    bufp->fullBit(oldp+797,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge));
    bufp->fullBit(oldp+798,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__s_l));
    bufp->fullBit(oldp+799,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                                    ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                       >> 0x1fU) : 
                                   (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                    >> 0x1fU)))));
    bufp->fullCData(oldp+800,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e_l),8);
    bufp->fullCData(oldp+801,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                                         ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                            >> 0x17U)
                                         : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                            >> 0x17U)))),8);
    bufp->fullIData(oldp+802,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3))),23);
    bufp->fullIData(oldp+803,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2))),23);
    bufp->fullBit(oldp+804,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                                 >> 0x17U))))));
    bufp->fullBit(oldp+805,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                                 >> 0x17U))))));
    bufp->fullIData(oldp+806,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_l),27);
    bufp->fullIData(oldp+807,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s0),27);
    bufp->fullCData(oldp+808,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__shamt),8);
    bufp->fullIData(oldp+809,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s),27);
    bufp->fullBit(oldp+810,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__sticky_s));
    bufp->fullIData(oldp+811,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res),28);
    bufp->fullIData(oldp+812,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__n),27);
    bufp->fullIData(oldp+813,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mant),24);
    bufp->fullBit(oldp+814,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__g));
    bufp->fullBit(oldp+815,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__st));
    bufp->fullBit(oldp+816,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__inc));
    bufp->fullIData(oldp+817,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mr),25);
    bufp->fullIData(oldp+818,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e),32);
    bufp->fullIData(oldp+819,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p),32);
    bufp->fullBit(oldp+820,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                             >> 0x1fU)));
    bufp->fullBit(oldp+821,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                             >> 0x1fU)));
    bufp->fullCData(oldp+822,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                        >> 0x17U))),8);
    bufp->fullCData(oldp+823,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+824,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0)),23);
    bufp->fullIData(oldp+825,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1)),23);
    bufp->fullBit(oldp+826,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+827,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+828,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_inf));
    bufp->fullBit(oldp+829,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__b_inf));
    bufp->fullBit(oldp+830,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0))))));
    bufp->fullBit(oldp+831,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1))))));
    bufp->fullBit(oldp+832,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge));
    bufp->fullBit(oldp+833,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__s_l));
    bufp->fullBit(oldp+834,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                                    ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                       >> 0x1fU) : 
                                   (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                    >> 0x1fU)))));
    bufp->fullCData(oldp+835,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e_l),8);
    bufp->fullCData(oldp+836,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                                         ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                            >> 0x17U)
                                         : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                            >> 0x17U)))),8);
    bufp->fullIData(oldp+837,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1))),23);
    bufp->fullIData(oldp+838,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                                             ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1
                                             : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0))),23);
    bufp->fullBit(oldp+839,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                                 >> 0x17U))))));
    bufp->fullBit(oldp+840,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                              ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                                 >> 0x17U)))
                              : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                                 >> 0x17U))))));
    bufp->fullIData(oldp+841,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_l),27);
    bufp->fullIData(oldp+842,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s0),27);
    bufp->fullCData(oldp+843,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__shamt),8);
    bufp->fullIData(oldp+844,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s),27);
    bufp->fullBit(oldp+845,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__sticky_s));
    bufp->fullIData(oldp+846,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res),28);
    bufp->fullIData(oldp+847,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__n),27);
    bufp->fullIData(oldp+848,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mant),24);
    bufp->fullBit(oldp+849,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__g));
    bufp->fullBit(oldp+850,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__st));
    bufp->fullBit(oldp+851,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__inc));
    bufp->fullIData(oldp+852,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mr),25);
    bufp->fullIData(oldp+853,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e),32);
    bufp->fullIData(oldp+854,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p),32);
    bufp->fullBit(oldp+855,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                             >> 0x1fU)));
    bufp->fullCData(oldp+856,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                                        >> 0x17U))),8);
    bufp->fullIData(oldp+857,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3)),23);
    bufp->fullBit(oldp+858,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                                             >> 0x17U)))));
    bufp->fullBit(oldp+859,((IData)((0x7f800000U == 
                                     (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3)))));
    bufp->fullBit(oldp+860,((IData)(((0x7f800000U == 
                                      (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3)) 
                                     & (0U != (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3))))));
    bufp->fullIData(oldp+861,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_l),27);
    bufp->fullIData(oldp+862,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s),27);
    bufp->fullBit(oldp+863,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__sticky_s));
    bufp->fullIData(oldp+864,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res),28);
    bufp->fullIData(oldp+865,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__n),27);
    bufp->fullIData(oldp+866,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mant),24);
    bufp->fullBit(oldp+867,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__g));
    bufp->fullBit(oldp+868,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__st));
    bufp->fullBit(oldp+869,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__inc));
    bufp->fullIData(oldp+870,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mr),25);
    bufp->fullIData(oldp+871,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__e),32);
    bufp->fullIData(oldp+872,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p),32);
    bufp->fullIData(oldp+873,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__i),32);
    bufp->fullIData(oldp+874,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__l),32);
    bufp->fullWData(oldp+875,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0]),256);
    bufp->fullWData(oldp+883,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[1]),256);
    bufp->fullWData(oldp+891,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[2]),256);
    bufp->fullWData(oldp+899,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[3]),256);
    bufp->fullWData(oldp+907,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[4]),256);
    bufp->fullWData(oldp+915,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[5]),256);
    bufp->fullWData(oldp+923,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[6]),256);
    bufp->fullWData(oldp+931,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[7]),256);
    bufp->fullWData(oldp+939,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[8]),256);
    bufp->fullWData(oldp+947,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[9]),256);
    bufp->fullWData(oldp+955,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[10]),256);
    bufp->fullWData(oldp+963,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[11]),256);
    bufp->fullWData(oldp+971,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[12]),256);
    bufp->fullWData(oldp+979,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[13]),256);
    bufp->fullWData(oldp+987,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[14]),256);
    bufp->fullWData(oldp+995,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[15]),256);
    bufp->fullWData(oldp+1003,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[16]),256);
    bufp->fullWData(oldp+1011,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[17]),256);
    bufp->fullWData(oldp+1019,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[18]),256);
    bufp->fullWData(oldp+1027,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[19]),256);
    bufp->fullWData(oldp+1035,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[20]),256);
    bufp->fullWData(oldp+1043,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[21]),256);
    bufp->fullWData(oldp+1051,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[22]),256);
    bufp->fullWData(oldp+1059,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[23]),256);
    bufp->fullWData(oldp+1067,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[24]),256);
    bufp->fullWData(oldp+1075,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[25]),256);
    bufp->fullWData(oldp+1083,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[26]),256);
    bufp->fullWData(oldp+1091,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[27]),256);
    bufp->fullWData(oldp+1099,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[28]),256);
    bufp->fullWData(oldp+1107,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[29]),256);
    bufp->fullWData(oldp+1115,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[30]),256);
    bufp->fullWData(oldp+1123,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[31]),256);
    bufp->fullBit(oldp+1131,(vlSelfRef.clk));
    bufp->fullBit(oldp+1132,(vlSelfRef.rst_n));
    bufp->fullBit(oldp+1133,(vlSelfRef.step_valid));
    bufp->fullBit(oldp+1134,(vlSelfRef.use_bitmap_mode));
    bufp->fullBit(oldp+1135,(vlSelfRef.bitmap_pass));
    bufp->fullBit(oldp+1136,(vlSelfRef.acc_clear));
    bufp->fullBit(oldp+1137,(vlSelfRef.operand_from_vrf));
    bufp->fullCData(oldp+1138,(vlSelfRef.alu_op_sel),3);
    bufp->fullBit(oldp+1139,(vlSelfRef.vrf_we));
    bufp->fullCData(oldp+1140,(vlSelfRef.vs1_addr),5);
    bufp->fullCData(oldp+1141,(vlSelfRef.vs2_addr),5);
    bufp->fullCData(oldp+1142,(vlSelfRef.vd_addr),5);
    bufp->fullCData(oldp+1143,(vlSelfRef.explicit_lane_mask),8);
    bufp->fullSData(oldp+1144,(vlSelfRef.bitmap_mask_in),16);
    bufp->fullWData(oldp+1145,(vlSelfRef.dense_cacheline_x),512);
    bufp->fullWData(oldp+1161,(vlSelfRef.gathered_x_vec_in),256);
    bufp->fullWData(oldp+1169,(vlSelfRef.bidx16_vec_in),128);
    bufp->fullWData(oldp+1173,(vlSelfRef.mat_val_vec_in),256);
    bufp->fullBit(oldp+1181,(vlSelfRef.all_zero_skipped));
    bufp->fullBit(oldp+1182,(vlSelfRef.second_pass_needed));
    bufp->fullWData(oldp+1183,(vlSelfRef.vec_wb_out),256);
    bufp->fullIData(oldp+1191,(vlSelfRef.reduced_row_sum),32);
    bufp->fullIData(oldp+1192,(vlSelfRef.perf_useful_ops),32);
    bufp->fullIData(oldp+1193,(vlSelfRef.perf_skipped_zeros),32);
    bufp->fullIData(oldp+1194,(vlSelfRef.perf_coalesced_reqs),32);
    bufp->fullIData(oldp+1195,(vlSelfRef.perf_saved_l1d_reqs),32);
    bufp->fullIData(oldp+1196,(vlSelfRef.perf_issued_steps),32);
    bufp->fullIData(oldp+1197,(vlSelfRef.perf_skipped_steps),32);
    bufp->fullWData(oldp+1198,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
                               [vlSelfRef.vs1_addr]),256);
    bufp->fullWData(oldp+1206,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
                               [vlSelfRef.vs2_addr]),256);
    bufp->fullWData(oldp+1214,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
                               [vlSelfRef.vd_addr]),256);
    if (vlSelfRef.acc_clear) {
        __Vtemp_1[0U] = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        __Vtemp_1[1U] = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        __Vtemp_1[2U] = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        __Vtemp_1[3U] = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        __Vtemp_1[4U] = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        __Vtemp_1[5U] = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        __Vtemp_1[6U] = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        __Vtemp_1[7U] = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
    } else {
        __Vtemp_1[0U] = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][0U];
        __Vtemp_1[1U] = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][1U];
        __Vtemp_1[2U] = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][2U];
        __Vtemp_1[3U] = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][3U];
        __Vtemp_1[4U] = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][4U];
        __Vtemp_1[5U] = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][5U];
        __Vtemp_1[6U] = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][6U];
        __Vtemp_1[7U] = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][7U];
    }
    bufp->fullWData(oldp+1222,(__Vtemp_1),256);
    bufp->fullBit(oldp+1230,((2U == (IData)(vlSelfRef.alu_op_sel))));
    bufp->fullIData(oldp+1231,(((0U == (IData)(vlSelfRef.alu_op_sel))
                                 ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__prod
                                 : ((1U == (IData)(vlSelfRef.alu_op_sel))
                                     ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__sum
                                     : ((2U == (IData)(vlSelfRef.alu_op_sel))
                                         ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__sum
                                         : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__acc)))),32);
    bufp->fullIData(oldp+1232,(((0U == (IData)(vlSelfRef.alu_op_sel))
                                 ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__prod
                                 : ((1U == (IData)(vlSelfRef.alu_op_sel))
                                     ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__sum
                                     : ((2U == (IData)(vlSelfRef.alu_op_sel))
                                         ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__sum
                                         : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__acc)))),32);
    bufp->fullIData(oldp+1233,(((0U == (IData)(vlSelfRef.alu_op_sel))
                                 ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__prod
                                 : ((1U == (IData)(vlSelfRef.alu_op_sel))
                                     ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__sum
                                     : ((2U == (IData)(vlSelfRef.alu_op_sel))
                                         ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__sum
                                         : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__acc)))),32);
    bufp->fullIData(oldp+1234,(((0U == (IData)(vlSelfRef.alu_op_sel))
                                 ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__prod
                                 : ((1U == (IData)(vlSelfRef.alu_op_sel))
                                     ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__sum
                                     : ((2U == (IData)(vlSelfRef.alu_op_sel))
                                         ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__sum
                                         : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__acc)))),32);
    bufp->fullIData(oldp+1235,(((0U == (IData)(vlSelfRef.alu_op_sel))
                                 ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__prod
                                 : ((1U == (IData)(vlSelfRef.alu_op_sel))
                                     ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__sum
                                     : ((2U == (IData)(vlSelfRef.alu_op_sel))
                                         ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__sum
                                         : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__acc)))),32);
    bufp->fullIData(oldp+1236,(((0U == (IData)(vlSelfRef.alu_op_sel))
                                 ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__prod
                                 : ((1U == (IData)(vlSelfRef.alu_op_sel))
                                     ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__sum
                                     : ((2U == (IData)(vlSelfRef.alu_op_sel))
                                         ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__sum
                                         : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__acc)))),32);
    bufp->fullIData(oldp+1237,(((0U == (IData)(vlSelfRef.alu_op_sel))
                                 ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__prod
                                 : ((1U == (IData)(vlSelfRef.alu_op_sel))
                                     ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__sum
                                     : ((2U == (IData)(vlSelfRef.alu_op_sel))
                                         ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__sum
                                         : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__acc)))),32);
    bufp->fullIData(oldp+1238,(((0U == (IData)(vlSelfRef.alu_op_sel))
                                 ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__prod
                                 : ((1U == (IData)(vlSelfRef.alu_op_sel))
                                     ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__sum
                                     : ((2U == (IData)(vlSelfRef.alu_op_sel))
                                         ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__sum
                                         : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__acc)))),32);
}
