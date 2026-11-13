// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vsparse_rvv_top__Syms.h"


void Vsparse_rvv_top___024root__trace_chg_0_sub_0(Vsparse_rvv_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vsparse_rvv_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root__trace_chg_0\n"); );
    // Init
    Vsparse_rvv_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsparse_rvv_top___024root*>(voidSelf);
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vsparse_rvv_top___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vsparse_rvv_top___024root__trace_chg_0_sub_0(Vsparse_rvv_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[1U])) {
        bufp->chgCData(oldp+0,(vlSelfRef.sparse_rvv_top__DOT__bmap_nnz_cnt),5);
        bufp->chgCData(oldp+1,(vlSelfRef.sparse_rvv_top__DOT__bmap_skip_cnt),5);
        bufp->chgCData(oldp+2,(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask),8);
        bufp->chgIData(oldp+3,(vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx),32);
        bufp->chgWData(oldp+4,(vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec),256);
        bufp->chgCData(oldp+12,(vlSelfRef.sparse_rvv_top__DOT__uncoal_reqs),4);
        bufp->chgCData(oldp+13,(vlSelfRef.sparse_rvv_top__DOT__coal_reqs),4);
        bufp->chgCData(oldp+14,(vlSelfRef.sparse_rvv_top__DOT__saved_reqs),4);
        bufp->chgCData(oldp+15,(vlSelfRef.sparse_rvv_top__DOT__effective_mask),8);
        bufp->chgBit(oldp+16,(vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block1_vrf__we));
        bufp->chgBit(oldp+17,(vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid));
        bufp->chgCData(oldp+18,(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt),5);
        bufp->chgCData(oldp+19,(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot),3);
        bufp->chgCData(oldp+20,(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos),4);
        bufp->chgIData(oldp+21,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__i),32);
        bufp->chgIData(oldp+22,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__j),32);
        bufp->chgSData(oldp+23,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[0]),10);
        bufp->chgSData(oldp+24,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[1]),10);
        bufp->chgSData(oldp+25,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[2]),10);
        bufp->chgSData(oldp+26,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[3]),10);
        bufp->chgSData(oldp+27,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[4]),10);
        bufp->chgSData(oldp+28,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[5]),10);
        bufp->chgSData(oldp+29,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[6]),10);
        bufp->chgSData(oldp+30,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[7]),10);
        bufp->chgBit(oldp+31,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate));
        bufp->chgCData(oldp+32,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt),4);
        bufp->chgCData(oldp+33,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt),4);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgWData(oldp+34,(vlSelfRef.sparse_rvv_top__DOT__x_operand_mux),256);
        bufp->chgWData(oldp+42,(vlSelfRef.sparse_rvv_top__DOT__val_operand),256);
        bufp->chgWData(oldp+50,(vlSelfRef.sparse_rvv_top__DOT__alu_result_vec),256);
        bufp->chgIData(oldp+58,((((((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                     ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U]
                                     : 0U) + ((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                               ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U]
                                               : 0U)) 
                                  + (((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                       ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U]
                                       : 0U) + ((8U 
                                                 & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                                 ? 
                                                vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U]
                                                 : 0U))) 
                                 + ((((0x10U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                       ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U]
                                       : 0U) + ((0x20U 
                                                 & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                                 ? 
                                                vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U]
                                                 : 0U)) 
                                    + (((0x40U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                         ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U]
                                         : 0U) + ((0x80U 
                                                   & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                                   ? 
                                                  vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U]
                                                   : 0U))))),32);
        bufp->chgIData(oldp+59,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a),32);
        bufp->chgIData(oldp+60,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b),32);
        bufp->chgIData(oldp+61,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc),32);
        bufp->chgIData(oldp+62,(((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                  ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U]
                                  : 0U)),32);
        bufp->chgIData(oldp+63,(((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                  ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U]
                                  : 0U)),32);
        bufp->chgIData(oldp+64,(((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                  ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U]
                                  : 0U)),32);
        bufp->chgIData(oldp+65,(((8U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                  ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U]
                                  : 0U)),32);
        bufp->chgIData(oldp+66,(((0x10U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                  ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U]
                                  : 0U)),32);
        bufp->chgIData(oldp+67,(((0x20U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                  ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U]
                                  : 0U)),32);
        bufp->chgIData(oldp+68,(((0x40U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                  ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U]
                                  : 0U)),32);
        bufp->chgIData(oldp+69,(((0x80U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                  ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U]
                                  : 0U)),32);
        bufp->chgIData(oldp+70,((((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                   ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U]
                                   : 0U) + ((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                             ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U]
                                             : 0U))),32);
        bufp->chgIData(oldp+71,((((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                   ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U]
                                   : 0U) + ((8U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                             ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U]
                                             : 0U))),32);
        bufp->chgIData(oldp+72,((((0x10U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                   ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U]
                                   : 0U) + ((0x20U 
                                             & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                             ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U]
                                             : 0U))),32);
        bufp->chgIData(oldp+73,((((0x40U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                   ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U]
                                   : 0U) + ((0x80U 
                                             & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                             ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U]
                                             : 0U))),32);
        bufp->chgIData(oldp+74,(((((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                    ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U]
                                    : 0U) + ((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                              ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U]
                                              : 0U)) 
                                 + (((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                      ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U]
                                      : 0U) + ((8U 
                                                & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                                ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U]
                                                : 0U)))),32);
        bufp->chgIData(oldp+75,(((((0x10U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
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
                                                : 0U)))),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[2U])) {
        bufp->chgWData(oldp+76,(vlSelfRef.sparse_rvv_top__DOT__vs1_rdata),256);
        bufp->chgWData(oldp+84,(vlSelfRef.sparse_rvv_top__DOT__vs2_rdata),256);
        bufp->chgWData(oldp+92,(vlSelfRef.sparse_rvv_top__DOT__vd_rdata),256);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[3U])) {
        bufp->chgWData(oldp+100,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0]),256);
        bufp->chgWData(oldp+108,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[1]),256);
        bufp->chgWData(oldp+116,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[2]),256);
        bufp->chgWData(oldp+124,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[3]),256);
        bufp->chgWData(oldp+132,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[4]),256);
        bufp->chgWData(oldp+140,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[5]),256);
        bufp->chgWData(oldp+148,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[6]),256);
        bufp->chgWData(oldp+156,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[7]),256);
        bufp->chgWData(oldp+164,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[8]),256);
        bufp->chgWData(oldp+172,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[9]),256);
        bufp->chgWData(oldp+180,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[10]),256);
        bufp->chgWData(oldp+188,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[11]),256);
        bufp->chgWData(oldp+196,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[12]),256);
        bufp->chgWData(oldp+204,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[13]),256);
        bufp->chgWData(oldp+212,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[14]),256);
        bufp->chgWData(oldp+220,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[15]),256);
        bufp->chgWData(oldp+228,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[16]),256);
        bufp->chgWData(oldp+236,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[17]),256);
        bufp->chgWData(oldp+244,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[18]),256);
        bufp->chgWData(oldp+252,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[19]),256);
        bufp->chgWData(oldp+260,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[20]),256);
        bufp->chgWData(oldp+268,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[21]),256);
        bufp->chgWData(oldp+276,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[22]),256);
        bufp->chgWData(oldp+284,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[23]),256);
        bufp->chgWData(oldp+292,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[24]),256);
        bufp->chgWData(oldp+300,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[25]),256);
        bufp->chgWData(oldp+308,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[26]),256);
        bufp->chgWData(oldp+316,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[27]),256);
        bufp->chgWData(oldp+324,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[28]),256);
        bufp->chgWData(oldp+332,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[29]),256);
        bufp->chgWData(oldp+340,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[30]),256);
        bufp->chgWData(oldp+348,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[31]),256);
    }
    bufp->chgBit(oldp+356,(vlSelfRef.clk));
    bufp->chgBit(oldp+357,(vlSelfRef.rst_n));
    bufp->chgBit(oldp+358,(vlSelfRef.step_valid));
    bufp->chgBit(oldp+359,(vlSelfRef.use_bitmap_mode));
    bufp->chgCData(oldp+360,(vlSelfRef.alu_op_sel),3);
    bufp->chgBit(oldp+361,(vlSelfRef.vrf_we));
    bufp->chgCData(oldp+362,(vlSelfRef.vs1_addr),5);
    bufp->chgCData(oldp+363,(vlSelfRef.vs2_addr),5);
    bufp->chgCData(oldp+364,(vlSelfRef.vd_addr),5);
    bufp->chgCData(oldp+365,(vlSelfRef.explicit_lane_mask),8);
    bufp->chgSData(oldp+366,(vlSelfRef.bitmap_mask_in),16);
    bufp->chgWData(oldp+367,(vlSelfRef.dense_cacheline_x),512);
    bufp->chgWData(oldp+383,(vlSelfRef.bidx16_vec_in),128);
    bufp->chgWData(oldp+387,(vlSelfRef.mat_val_vec_in),256);
    bufp->chgBit(oldp+395,(vlSelfRef.all_zero_skipped));
    bufp->chgWData(oldp+396,(vlSelfRef.vec_wb_out),256);
    bufp->chgIData(oldp+404,(vlSelfRef.reduced_row_sum),32);
    bufp->chgIData(oldp+405,(vlSelfRef.perf_useful_ops),32);
    bufp->chgIData(oldp+406,(vlSelfRef.perf_skipped_zeros),32);
    bufp->chgIData(oldp+407,(vlSelfRef.perf_coalesced_reqs),32);
    bufp->chgIData(oldp+408,(vlSelfRef.perf_saved_l1d_reqs),32);
    bufp->chgIData(oldp+409,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__i),32);
    bufp->chgIData(oldp+410,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__l),32);
}

void Vsparse_rvv_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root__trace_cleanup\n"); );
    // Init
    Vsparse_rvv_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsparse_rvv_top___024root*>(voidSelf);
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
