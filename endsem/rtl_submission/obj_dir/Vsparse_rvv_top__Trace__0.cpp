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

extern const VlWide<8>/*255:0*/ Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0;

void Vsparse_rvv_top___024root__trace_chg_0_sub_0(Vsparse_rvv_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    VlWide<8>/*255:0*/ __Vtemp_1;
    // Body
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[1U])) {
        bufp->chgCData(oldp+0,(vlSelfRef.sparse_rvv_top__DOT__bmap_nnz_cnt),5);
        bufp->chgCData(oldp+1,(vlSelfRef.sparse_rvv_top__DOT__bmap_skip_cnt),5);
        bufp->chgCData(oldp+2,(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask),8);
        bufp->chgIData(oldp+3,(vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx),32);
        bufp->chgBit(oldp+4,(((IData)(vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid) 
                              & (0U == (IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_nnz_cnt)))));
        bufp->chgWData(oldp+5,(vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec),256);
        bufp->chgCData(oldp+13,(vlSelfRef.sparse_rvv_top__DOT__uncoal_reqs),4);
        bufp->chgCData(oldp+14,(vlSelfRef.sparse_rvv_top__DOT__coal_reqs),4);
        bufp->chgCData(oldp+15,(vlSelfRef.sparse_rvv_top__DOT__saved_reqs),4);
        bufp->chgCData(oldp+16,(vlSelfRef.sparse_rvv_top__DOT__effective_mask),8);
        bufp->chgBit(oldp+17,(vlSelfRef.sparse_rvv_top__DOT__step_skip));
        bufp->chgBit(oldp+18,(vlSelfRef.sparse_rvv_top__DOT__vrf_we_eff));
        bufp->chgCData(oldp+19,(vlSelfRef.sparse_rvv_top__DOT__vrf_lane_msk),8);
        bufp->chgBit(oldp+20,(vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid));
        bufp->chgCData(oldp+21,(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank),5);
        bufp->chgCData(oldp+22,(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__total_nnz),5);
        bufp->chgCData(oldp+23,(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base),5);
        bufp->chgCData(oldp+24,(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel),5);
        bufp->chgCData(oldp+25,(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot),3);
        bufp->chgCData(oldp+26,(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos),4);
        bufp->chgBit(oldp+27,(vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block4_coalescer__gather_valid));
        bufp->chgIData(oldp+28,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__i),32);
        bufp->chgIData(oldp+29,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__j),32);
        bufp->chgSData(oldp+30,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[0]),10);
        bufp->chgSData(oldp+31,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[1]),10);
        bufp->chgSData(oldp+32,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[2]),10);
        bufp->chgSData(oldp+33,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[3]),10);
        bufp->chgSData(oldp+34,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[4]),10);
        bufp->chgSData(oldp+35,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[5]),10);
        bufp->chgSData(oldp+36,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[6]),10);
        bufp->chgSData(oldp+37,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[7]),10);
        bufp->chgBit(oldp+38,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate));
        bufp->chgCData(oldp+39,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt),4);
        bufp->chgCData(oldp+40,(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt),4);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgWData(oldp+41,(vlSelfRef.sparse_rvv_top__DOT__val_operand),256);
        bufp->chgWData(oldp+49,(vlSelfRef.sparse_rvv_top__DOT__x_operand),256);
        bufp->chgWData(oldp+57,(vlSelfRef.sparse_rvv_top__DOT__alu_result_vec),256);
        bufp->chgIData(oldp+65,(vlSelfRef.sparse_rvv_top__DOT__red_tree_out),32);
        bufp->chgIData(oldp+66,(vlSelfRef.sparse_rvv_top__DOT__val_operand[0U]),32);
        bufp->chgIData(oldp+67,(vlSelfRef.sparse_rvv_top__DOT__x_operand[0U]),32);
        bufp->chgIData(oldp+68,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__acc),32);
        bufp->chgIData(oldp+69,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__prod),32);
        bufp->chgIData(oldp+70,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x),32);
        bufp->chgIData(oldp+71,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y),32);
        bufp->chgIData(oldp+72,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__sum),32);
        bufp->chgBit(oldp+73,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                               >> 0x1fU)));
        bufp->chgBit(oldp+74,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                               >> 0x1fU)));
        bufp->chgCData(oldp+75,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                          >> 0x17U))),8);
        bufp->chgCData(oldp+76,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                          >> 0x17U))),8);
        bufp->chgIData(oldp+77,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x)),23);
        bufp->chgIData(oldp+78,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y)),23);
        bufp->chgBit(oldp+79,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                               >> 0x17U)))));
        bufp->chgBit(oldp+80,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                               >> 0x17U)))));
        bufp->chgBit(oldp+81,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_inf));
        bufp->chgBit(oldp+82,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__b_inf));
        bufp->chgBit(oldp+83,((IData)(((0x7f800000U 
                                        == (0x7f800000U 
                                            & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x)) 
                                       & (0U != (0x7fffffU 
                                                 & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x))))));
        bufp->chgBit(oldp+84,((IData)(((0x7f800000U 
                                        == (0x7f800000U 
                                            & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y)) 
                                       & (0U != (0x7fffffU 
                                                 & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y))))));
        bufp->chgBit(oldp+85,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge));
        bufp->chgBit(oldp+86,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__s_l));
        bufp->chgBit(oldp+87,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                                      ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                         >> 0x1fU) : 
                                     (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                      >> 0x1fU)))));
        bufp->chgCData(oldp+88,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e_l),8);
        bufp->chgCData(oldp+89,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                                           ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                              >> 0x17U)
                                           : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                              >> 0x17U)))),8);
        bufp->chgIData(oldp+90,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                                               ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x
                                               : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y))),23);
        bufp->chgIData(oldp+91,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                                               ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y
                                               : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x))),23);
        bufp->chgBit(oldp+92,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                                ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                                   >> 0x17U)))
                                : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                                   >> 0x17U))))));
        bufp->chgBit(oldp+93,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                                ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                                   >> 0x17U)))
                                : (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                                   >> 0x17U))))));
        bufp->chgIData(oldp+94,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_l),27);
        bufp->chgIData(oldp+95,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s0),27);
        bufp->chgCData(oldp+96,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__shamt),8);
        bufp->chgIData(oldp+97,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s),27);
        bufp->chgBit(oldp+98,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__sticky_s));
        bufp->chgIData(oldp+99,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res),28);
        bufp->chgIData(oldp+100,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__n),27);
        bufp->chgIData(oldp+101,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mant),24);
        bufp->chgBit(oldp+102,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__g));
        bufp->chgBit(oldp+103,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__st));
        bufp->chgBit(oldp+104,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__inc));
        bufp->chgIData(oldp+105,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mr),25);
        bufp->chgIData(oldp+106,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e),32);
        bufp->chgIData(oldp+107,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p),32);
        bufp->chgBit(oldp+108,((vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
                                >> 0x1fU)));
        bufp->chgBit(oldp+109,((vlSelfRef.sparse_rvv_top__DOT__x_operand[0U] 
                                >> 0x1fU)));
        bufp->chgCData(oldp+110,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+111,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[0U] 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+112,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U])),23);
        bufp->chgIData(oldp+113,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U])),23);
        bufp->chgBit(oldp+114,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__sy));
        bufp->chgBit(oldp+115,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+116,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[0U] 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+117,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__a_inf));
        bufp->chgBit(oldp+118,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__b_inf));
        bufp->chgBit(oldp+119,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U])) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U]))))));
        bufp->chgBit(oldp+120,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U])) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U]))))));
        bufp->chgIData(oldp+121,((0x800000U | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U]))),24);
        bufp->chgIData(oldp+122,((0x800000U | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U]))),24);
        bufp->chgQData(oldp+123,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod),48);
        bufp->chgIData(oldp+125,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mant),24);
        bufp->chgBit(oldp+126,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__g));
        bufp->chgBit(oldp+127,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__st));
        bufp->chgBit(oldp+128,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__inc));
        bufp->chgIData(oldp+129,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mr),25);
        bufp->chgSData(oldp+130,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e),11);
        bufp->chgIData(oldp+131,(vlSelfRef.sparse_rvv_top__DOT__val_operand[1U]),32);
        bufp->chgIData(oldp+132,(vlSelfRef.sparse_rvv_top__DOT__x_operand[1U]),32);
        bufp->chgIData(oldp+133,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__acc),32);
        bufp->chgIData(oldp+134,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__prod),32);
        bufp->chgIData(oldp+135,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x),32);
        bufp->chgIData(oldp+136,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y),32);
        bufp->chgIData(oldp+137,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__sum),32);
        bufp->chgBit(oldp+138,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                >> 0x1fU)));
        bufp->chgBit(oldp+139,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                >> 0x1fU)));
        bufp->chgCData(oldp+140,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+141,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+142,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x)),23);
        bufp->chgIData(oldp+143,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y)),23);
        bufp->chgBit(oldp+144,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+145,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+146,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_inf));
        bufp->chgBit(oldp+147,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__b_inf));
        bufp->chgBit(oldp+148,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x))))));
        bufp->chgBit(oldp+149,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y))))));
        bufp->chgBit(oldp+150,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge));
        bufp->chgBit(oldp+151,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__s_l));
        bufp->chgBit(oldp+152,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                                       ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                          >> 0x1fU)
                                       : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                          >> 0x1fU)))));
        bufp->chgCData(oldp+153,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e_l),8);
        bufp->chgCData(oldp+154,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                                            ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                               >> 0x17U)
                                            : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                               >> 0x17U)))),8);
        bufp->chgIData(oldp+155,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y))),23);
        bufp->chgIData(oldp+156,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x))),23);
        bufp->chgBit(oldp+157,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                            >> 0x17U))))));
        bufp->chgBit(oldp+158,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                            >> 0x17U))))));
        bufp->chgIData(oldp+159,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_l),27);
        bufp->chgIData(oldp+160,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s0),27);
        bufp->chgCData(oldp+161,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__shamt),8);
        bufp->chgIData(oldp+162,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s),27);
        bufp->chgBit(oldp+163,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__sticky_s));
        bufp->chgIData(oldp+164,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res),28);
        bufp->chgIData(oldp+165,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__n),27);
        bufp->chgIData(oldp+166,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mant),24);
        bufp->chgBit(oldp+167,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__g));
        bufp->chgBit(oldp+168,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__st));
        bufp->chgBit(oldp+169,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__inc));
        bufp->chgIData(oldp+170,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mr),25);
        bufp->chgIData(oldp+171,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e),32);
        bufp->chgIData(oldp+172,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p),32);
        bufp->chgBit(oldp+173,((vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
                                >> 0x1fU)));
        bufp->chgBit(oldp+174,((vlSelfRef.sparse_rvv_top__DOT__x_operand[1U] 
                                >> 0x1fU)));
        bufp->chgCData(oldp+175,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+176,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[1U] 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+177,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U])),23);
        bufp->chgIData(oldp+178,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U])),23);
        bufp->chgBit(oldp+179,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__sy));
        bufp->chgBit(oldp+180,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+181,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[1U] 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+182,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__a_inf));
        bufp->chgBit(oldp+183,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__b_inf));
        bufp->chgBit(oldp+184,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U])) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U]))))));
        bufp->chgBit(oldp+185,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U])) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U]))))));
        bufp->chgIData(oldp+186,((0x800000U | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U]))),24);
        bufp->chgIData(oldp+187,((0x800000U | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U]))),24);
        bufp->chgQData(oldp+188,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod),48);
        bufp->chgIData(oldp+190,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mant),24);
        bufp->chgBit(oldp+191,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__g));
        bufp->chgBit(oldp+192,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__st));
        bufp->chgBit(oldp+193,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__inc));
        bufp->chgIData(oldp+194,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mr),25);
        bufp->chgSData(oldp+195,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e),11);
        bufp->chgIData(oldp+196,(vlSelfRef.sparse_rvv_top__DOT__val_operand[2U]),32);
        bufp->chgIData(oldp+197,(vlSelfRef.sparse_rvv_top__DOT__x_operand[2U]),32);
        bufp->chgIData(oldp+198,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__acc),32);
        bufp->chgIData(oldp+199,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__prod),32);
        bufp->chgIData(oldp+200,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x),32);
        bufp->chgIData(oldp+201,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y),32);
        bufp->chgIData(oldp+202,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__sum),32);
        bufp->chgBit(oldp+203,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                >> 0x1fU)));
        bufp->chgBit(oldp+204,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                >> 0x1fU)));
        bufp->chgCData(oldp+205,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+206,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+207,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x)),23);
        bufp->chgIData(oldp+208,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y)),23);
        bufp->chgBit(oldp+209,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+210,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+211,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_inf));
        bufp->chgBit(oldp+212,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__b_inf));
        bufp->chgBit(oldp+213,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x))))));
        bufp->chgBit(oldp+214,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y))))));
        bufp->chgBit(oldp+215,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge));
        bufp->chgBit(oldp+216,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__s_l));
        bufp->chgBit(oldp+217,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                                       ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                          >> 0x1fU)
                                       : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                          >> 0x1fU)))));
        bufp->chgCData(oldp+218,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e_l),8);
        bufp->chgCData(oldp+219,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                                            ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                               >> 0x17U)
                                            : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                               >> 0x17U)))),8);
        bufp->chgIData(oldp+220,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y))),23);
        bufp->chgIData(oldp+221,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x))),23);
        bufp->chgBit(oldp+222,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                            >> 0x17U))))));
        bufp->chgBit(oldp+223,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                            >> 0x17U))))));
        bufp->chgIData(oldp+224,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_l),27);
        bufp->chgIData(oldp+225,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s0),27);
        bufp->chgCData(oldp+226,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__shamt),8);
        bufp->chgIData(oldp+227,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s),27);
        bufp->chgBit(oldp+228,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__sticky_s));
        bufp->chgIData(oldp+229,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res),28);
        bufp->chgIData(oldp+230,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__n),27);
        bufp->chgIData(oldp+231,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mant),24);
        bufp->chgBit(oldp+232,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__g));
        bufp->chgBit(oldp+233,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__st));
        bufp->chgBit(oldp+234,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__inc));
        bufp->chgIData(oldp+235,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mr),25);
        bufp->chgIData(oldp+236,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e),32);
        bufp->chgIData(oldp+237,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p),32);
        bufp->chgBit(oldp+238,((vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
                                >> 0x1fU)));
        bufp->chgBit(oldp+239,((vlSelfRef.sparse_rvv_top__DOT__x_operand[2U] 
                                >> 0x1fU)));
        bufp->chgCData(oldp+240,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+241,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[2U] 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+242,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U])),23);
        bufp->chgIData(oldp+243,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U])),23);
        bufp->chgBit(oldp+244,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__sy));
        bufp->chgBit(oldp+245,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+246,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[2U] 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+247,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__a_inf));
        bufp->chgBit(oldp+248,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__b_inf));
        bufp->chgBit(oldp+249,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U])) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U]))))));
        bufp->chgBit(oldp+250,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U])) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U]))))));
        bufp->chgIData(oldp+251,((0x800000U | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U]))),24);
        bufp->chgIData(oldp+252,((0x800000U | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U]))),24);
        bufp->chgQData(oldp+253,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod),48);
        bufp->chgIData(oldp+255,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mant),24);
        bufp->chgBit(oldp+256,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__g));
        bufp->chgBit(oldp+257,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__st));
        bufp->chgBit(oldp+258,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__inc));
        bufp->chgIData(oldp+259,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mr),25);
        bufp->chgSData(oldp+260,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e),11);
        bufp->chgIData(oldp+261,(vlSelfRef.sparse_rvv_top__DOT__val_operand[3U]),32);
        bufp->chgIData(oldp+262,(vlSelfRef.sparse_rvv_top__DOT__x_operand[3U]),32);
        bufp->chgIData(oldp+263,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__acc),32);
        bufp->chgIData(oldp+264,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__prod),32);
        bufp->chgIData(oldp+265,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x),32);
        bufp->chgIData(oldp+266,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y),32);
        bufp->chgIData(oldp+267,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__sum),32);
        bufp->chgBit(oldp+268,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                >> 0x1fU)));
        bufp->chgBit(oldp+269,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                >> 0x1fU)));
        bufp->chgCData(oldp+270,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+271,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+272,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x)),23);
        bufp->chgIData(oldp+273,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y)),23);
        bufp->chgBit(oldp+274,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+275,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+276,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_inf));
        bufp->chgBit(oldp+277,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__b_inf));
        bufp->chgBit(oldp+278,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x))))));
        bufp->chgBit(oldp+279,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y))))));
        bufp->chgBit(oldp+280,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge));
        bufp->chgBit(oldp+281,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__s_l));
        bufp->chgBit(oldp+282,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                                       ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                          >> 0x1fU)
                                       : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                          >> 0x1fU)))));
        bufp->chgCData(oldp+283,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e_l),8);
        bufp->chgCData(oldp+284,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                                            ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                               >> 0x17U)
                                            : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                               >> 0x17U)))),8);
        bufp->chgIData(oldp+285,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y))),23);
        bufp->chgIData(oldp+286,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x))),23);
        bufp->chgBit(oldp+287,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                            >> 0x17U))))));
        bufp->chgBit(oldp+288,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                            >> 0x17U))))));
        bufp->chgIData(oldp+289,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_l),27);
        bufp->chgIData(oldp+290,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s0),27);
        bufp->chgCData(oldp+291,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__shamt),8);
        bufp->chgIData(oldp+292,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s),27);
        bufp->chgBit(oldp+293,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__sticky_s));
        bufp->chgIData(oldp+294,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res),28);
        bufp->chgIData(oldp+295,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__n),27);
        bufp->chgIData(oldp+296,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mant),24);
        bufp->chgBit(oldp+297,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__g));
        bufp->chgBit(oldp+298,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__st));
        bufp->chgBit(oldp+299,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__inc));
        bufp->chgIData(oldp+300,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mr),25);
        bufp->chgIData(oldp+301,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e),32);
        bufp->chgIData(oldp+302,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p),32);
        bufp->chgBit(oldp+303,((vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
                                >> 0x1fU)));
        bufp->chgBit(oldp+304,((vlSelfRef.sparse_rvv_top__DOT__x_operand[3U] 
                                >> 0x1fU)));
        bufp->chgCData(oldp+305,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+306,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[3U] 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+307,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U])),23);
        bufp->chgIData(oldp+308,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U])),23);
        bufp->chgBit(oldp+309,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__sy));
        bufp->chgBit(oldp+310,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+311,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[3U] 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+312,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__a_inf));
        bufp->chgBit(oldp+313,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__b_inf));
        bufp->chgBit(oldp+314,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U])) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U]))))));
        bufp->chgBit(oldp+315,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U])) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U]))))));
        bufp->chgIData(oldp+316,((0x800000U | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U]))),24);
        bufp->chgIData(oldp+317,((0x800000U | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U]))),24);
        bufp->chgQData(oldp+318,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod),48);
        bufp->chgIData(oldp+320,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mant),24);
        bufp->chgBit(oldp+321,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__g));
        bufp->chgBit(oldp+322,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__st));
        bufp->chgBit(oldp+323,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__inc));
        bufp->chgIData(oldp+324,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mr),25);
        bufp->chgSData(oldp+325,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e),11);
        bufp->chgIData(oldp+326,(vlSelfRef.sparse_rvv_top__DOT__val_operand[4U]),32);
        bufp->chgIData(oldp+327,(vlSelfRef.sparse_rvv_top__DOT__x_operand[4U]),32);
        bufp->chgIData(oldp+328,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__acc),32);
        bufp->chgIData(oldp+329,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__prod),32);
        bufp->chgIData(oldp+330,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x),32);
        bufp->chgIData(oldp+331,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y),32);
        bufp->chgIData(oldp+332,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__sum),32);
        bufp->chgBit(oldp+333,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                >> 0x1fU)));
        bufp->chgBit(oldp+334,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                >> 0x1fU)));
        bufp->chgCData(oldp+335,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+336,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+337,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x)),23);
        bufp->chgIData(oldp+338,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y)),23);
        bufp->chgBit(oldp+339,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+340,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+341,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_inf));
        bufp->chgBit(oldp+342,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__b_inf));
        bufp->chgBit(oldp+343,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x))))));
        bufp->chgBit(oldp+344,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y))))));
        bufp->chgBit(oldp+345,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge));
        bufp->chgBit(oldp+346,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__s_l));
        bufp->chgBit(oldp+347,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                                       ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                          >> 0x1fU)
                                       : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                          >> 0x1fU)))));
        bufp->chgCData(oldp+348,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e_l),8);
        bufp->chgCData(oldp+349,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                                            ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                               >> 0x17U)
                                            : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                               >> 0x17U)))),8);
        bufp->chgIData(oldp+350,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y))),23);
        bufp->chgIData(oldp+351,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x))),23);
        bufp->chgBit(oldp+352,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                            >> 0x17U))))));
        bufp->chgBit(oldp+353,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                            >> 0x17U))))));
        bufp->chgIData(oldp+354,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_l),27);
        bufp->chgIData(oldp+355,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s0),27);
        bufp->chgCData(oldp+356,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__shamt),8);
        bufp->chgIData(oldp+357,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s),27);
        bufp->chgBit(oldp+358,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__sticky_s));
        bufp->chgIData(oldp+359,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res),28);
        bufp->chgIData(oldp+360,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__n),27);
        bufp->chgIData(oldp+361,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mant),24);
        bufp->chgBit(oldp+362,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__g));
        bufp->chgBit(oldp+363,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__st));
        bufp->chgBit(oldp+364,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__inc));
        bufp->chgIData(oldp+365,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mr),25);
        bufp->chgIData(oldp+366,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e),32);
        bufp->chgIData(oldp+367,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p),32);
        bufp->chgBit(oldp+368,((vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
                                >> 0x1fU)));
        bufp->chgBit(oldp+369,((vlSelfRef.sparse_rvv_top__DOT__x_operand[4U] 
                                >> 0x1fU)));
        bufp->chgCData(oldp+370,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+371,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[4U] 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+372,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U])),23);
        bufp->chgIData(oldp+373,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U])),23);
        bufp->chgBit(oldp+374,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__sy));
        bufp->chgBit(oldp+375,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+376,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[4U] 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+377,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__a_inf));
        bufp->chgBit(oldp+378,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__b_inf));
        bufp->chgBit(oldp+379,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U])) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U]))))));
        bufp->chgBit(oldp+380,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U])) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U]))))));
        bufp->chgIData(oldp+381,((0x800000U | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U]))),24);
        bufp->chgIData(oldp+382,((0x800000U | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U]))),24);
        bufp->chgQData(oldp+383,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod),48);
        bufp->chgIData(oldp+385,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mant),24);
        bufp->chgBit(oldp+386,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__g));
        bufp->chgBit(oldp+387,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__st));
        bufp->chgBit(oldp+388,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__inc));
        bufp->chgIData(oldp+389,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mr),25);
        bufp->chgSData(oldp+390,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e),11);
        bufp->chgIData(oldp+391,(vlSelfRef.sparse_rvv_top__DOT__val_operand[5U]),32);
        bufp->chgIData(oldp+392,(vlSelfRef.sparse_rvv_top__DOT__x_operand[5U]),32);
        bufp->chgIData(oldp+393,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__acc),32);
        bufp->chgIData(oldp+394,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__prod),32);
        bufp->chgIData(oldp+395,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x),32);
        bufp->chgIData(oldp+396,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y),32);
        bufp->chgIData(oldp+397,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__sum),32);
        bufp->chgBit(oldp+398,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                >> 0x1fU)));
        bufp->chgBit(oldp+399,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                >> 0x1fU)));
        bufp->chgCData(oldp+400,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+401,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+402,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x)),23);
        bufp->chgIData(oldp+403,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y)),23);
        bufp->chgBit(oldp+404,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+405,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+406,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_inf));
        bufp->chgBit(oldp+407,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__b_inf));
        bufp->chgBit(oldp+408,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x))))));
        bufp->chgBit(oldp+409,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y))))));
        bufp->chgBit(oldp+410,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge));
        bufp->chgBit(oldp+411,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__s_l));
        bufp->chgBit(oldp+412,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                                       ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                          >> 0x1fU)
                                       : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                          >> 0x1fU)))));
        bufp->chgCData(oldp+413,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e_l),8);
        bufp->chgCData(oldp+414,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                                            ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                               >> 0x17U)
                                            : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                               >> 0x17U)))),8);
        bufp->chgIData(oldp+415,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y))),23);
        bufp->chgIData(oldp+416,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x))),23);
        bufp->chgBit(oldp+417,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                            >> 0x17U))))));
        bufp->chgBit(oldp+418,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                            >> 0x17U))))));
        bufp->chgIData(oldp+419,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_l),27);
        bufp->chgIData(oldp+420,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s0),27);
        bufp->chgCData(oldp+421,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__shamt),8);
        bufp->chgIData(oldp+422,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s),27);
        bufp->chgBit(oldp+423,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__sticky_s));
        bufp->chgIData(oldp+424,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res),28);
        bufp->chgIData(oldp+425,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__n),27);
        bufp->chgIData(oldp+426,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mant),24);
        bufp->chgBit(oldp+427,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__g));
        bufp->chgBit(oldp+428,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__st));
        bufp->chgBit(oldp+429,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__inc));
        bufp->chgIData(oldp+430,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mr),25);
        bufp->chgIData(oldp+431,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e),32);
        bufp->chgIData(oldp+432,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p),32);
        bufp->chgBit(oldp+433,((vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
                                >> 0x1fU)));
        bufp->chgBit(oldp+434,((vlSelfRef.sparse_rvv_top__DOT__x_operand[5U] 
                                >> 0x1fU)));
        bufp->chgCData(oldp+435,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+436,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[5U] 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+437,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U])),23);
        bufp->chgIData(oldp+438,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U])),23);
        bufp->chgBit(oldp+439,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__sy));
        bufp->chgBit(oldp+440,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+441,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[5U] 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+442,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__a_inf));
        bufp->chgBit(oldp+443,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__b_inf));
        bufp->chgBit(oldp+444,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U])) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U]))))));
        bufp->chgBit(oldp+445,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U])) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U]))))));
        bufp->chgIData(oldp+446,((0x800000U | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U]))),24);
        bufp->chgIData(oldp+447,((0x800000U | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U]))),24);
        bufp->chgQData(oldp+448,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod),48);
        bufp->chgIData(oldp+450,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mant),24);
        bufp->chgBit(oldp+451,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__g));
        bufp->chgBit(oldp+452,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__st));
        bufp->chgBit(oldp+453,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__inc));
        bufp->chgIData(oldp+454,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mr),25);
        bufp->chgSData(oldp+455,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e),11);
        bufp->chgIData(oldp+456,(vlSelfRef.sparse_rvv_top__DOT__val_operand[6U]),32);
        bufp->chgIData(oldp+457,(vlSelfRef.sparse_rvv_top__DOT__x_operand[6U]),32);
        bufp->chgIData(oldp+458,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__acc),32);
        bufp->chgIData(oldp+459,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__prod),32);
        bufp->chgIData(oldp+460,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x),32);
        bufp->chgIData(oldp+461,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y),32);
        bufp->chgIData(oldp+462,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__sum),32);
        bufp->chgBit(oldp+463,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                >> 0x1fU)));
        bufp->chgBit(oldp+464,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                >> 0x1fU)));
        bufp->chgCData(oldp+465,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+466,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+467,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x)),23);
        bufp->chgIData(oldp+468,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y)),23);
        bufp->chgBit(oldp+469,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+470,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+471,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_inf));
        bufp->chgBit(oldp+472,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__b_inf));
        bufp->chgBit(oldp+473,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x))))));
        bufp->chgBit(oldp+474,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y))))));
        bufp->chgBit(oldp+475,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge));
        bufp->chgBit(oldp+476,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__s_l));
        bufp->chgBit(oldp+477,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                                       ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                          >> 0x1fU)
                                       : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                          >> 0x1fU)))));
        bufp->chgCData(oldp+478,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e_l),8);
        bufp->chgCData(oldp+479,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                                            ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                               >> 0x17U)
                                            : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                               >> 0x17U)))),8);
        bufp->chgIData(oldp+480,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y))),23);
        bufp->chgIData(oldp+481,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x))),23);
        bufp->chgBit(oldp+482,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                            >> 0x17U))))));
        bufp->chgBit(oldp+483,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                            >> 0x17U))))));
        bufp->chgIData(oldp+484,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_l),27);
        bufp->chgIData(oldp+485,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s0),27);
        bufp->chgCData(oldp+486,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__shamt),8);
        bufp->chgIData(oldp+487,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s),27);
        bufp->chgBit(oldp+488,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__sticky_s));
        bufp->chgIData(oldp+489,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res),28);
        bufp->chgIData(oldp+490,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__n),27);
        bufp->chgIData(oldp+491,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mant),24);
        bufp->chgBit(oldp+492,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__g));
        bufp->chgBit(oldp+493,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__st));
        bufp->chgBit(oldp+494,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__inc));
        bufp->chgIData(oldp+495,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mr),25);
        bufp->chgIData(oldp+496,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e),32);
        bufp->chgIData(oldp+497,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p),32);
        bufp->chgBit(oldp+498,((vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
                                >> 0x1fU)));
        bufp->chgBit(oldp+499,((vlSelfRef.sparse_rvv_top__DOT__x_operand[6U] 
                                >> 0x1fU)));
        bufp->chgCData(oldp+500,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+501,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[6U] 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+502,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U])),23);
        bufp->chgIData(oldp+503,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U])),23);
        bufp->chgBit(oldp+504,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__sy));
        bufp->chgBit(oldp+505,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+506,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[6U] 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+507,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__a_inf));
        bufp->chgBit(oldp+508,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__b_inf));
        bufp->chgBit(oldp+509,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U])) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U]))))));
        bufp->chgBit(oldp+510,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U])) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U]))))));
        bufp->chgIData(oldp+511,((0x800000U | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U]))),24);
        bufp->chgIData(oldp+512,((0x800000U | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U]))),24);
        bufp->chgQData(oldp+513,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod),48);
        bufp->chgIData(oldp+515,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mant),24);
        bufp->chgBit(oldp+516,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__g));
        bufp->chgBit(oldp+517,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__st));
        bufp->chgBit(oldp+518,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__inc));
        bufp->chgIData(oldp+519,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mr),25);
        bufp->chgSData(oldp+520,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e),11);
        bufp->chgIData(oldp+521,(vlSelfRef.sparse_rvv_top__DOT__val_operand[7U]),32);
        bufp->chgIData(oldp+522,(vlSelfRef.sparse_rvv_top__DOT__x_operand[7U]),32);
        bufp->chgIData(oldp+523,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__acc),32);
        bufp->chgIData(oldp+524,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__prod),32);
        bufp->chgIData(oldp+525,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x),32);
        bufp->chgIData(oldp+526,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y),32);
        bufp->chgIData(oldp+527,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__sum),32);
        bufp->chgBit(oldp+528,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                >> 0x1fU)));
        bufp->chgBit(oldp+529,((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                >> 0x1fU)));
        bufp->chgCData(oldp+530,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+531,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+532,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x)),23);
        bufp->chgIData(oldp+533,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y)),23);
        bufp->chgBit(oldp+534,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+535,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+536,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_inf));
        bufp->chgBit(oldp+537,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__b_inf));
        bufp->chgBit(oldp+538,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x))))));
        bufp->chgBit(oldp+539,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y))))));
        bufp->chgBit(oldp+540,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge));
        bufp->chgBit(oldp+541,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__s_l));
        bufp->chgBit(oldp+542,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                                       ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                          >> 0x1fU)
                                       : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                          >> 0x1fU)))));
        bufp->chgCData(oldp+543,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e_l),8);
        bufp->chgCData(oldp+544,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                                            ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                               >> 0x17U)
                                            : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                               >> 0x17U)))),8);
        bufp->chgIData(oldp+545,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y))),23);
        bufp->chgIData(oldp+546,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x))),23);
        bufp->chgBit(oldp+547,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                            >> 0x17U))))));
        bufp->chgBit(oldp+548,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                            >> 0x17U))))));
        bufp->chgIData(oldp+549,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_l),27);
        bufp->chgIData(oldp+550,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s0),27);
        bufp->chgCData(oldp+551,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__shamt),8);
        bufp->chgIData(oldp+552,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s),27);
        bufp->chgBit(oldp+553,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__sticky_s));
        bufp->chgIData(oldp+554,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res),28);
        bufp->chgIData(oldp+555,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__n),27);
        bufp->chgIData(oldp+556,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mant),24);
        bufp->chgBit(oldp+557,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__g));
        bufp->chgBit(oldp+558,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__st));
        bufp->chgBit(oldp+559,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__inc));
        bufp->chgIData(oldp+560,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mr),25);
        bufp->chgIData(oldp+561,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e),32);
        bufp->chgIData(oldp+562,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p),32);
        bufp->chgBit(oldp+563,((vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
                                >> 0x1fU)));
        bufp->chgBit(oldp+564,((vlSelfRef.sparse_rvv_top__DOT__x_operand[7U] 
                                >> 0x1fU)));
        bufp->chgCData(oldp+565,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+566,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[7U] 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+567,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U])),23);
        bufp->chgIData(oldp+568,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U])),23);
        bufp->chgBit(oldp+569,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__sy));
        bufp->chgBit(oldp+570,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+571,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__x_operand[7U] 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+572,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__a_inf));
        bufp->chgBit(oldp+573,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__b_inf));
        bufp->chgBit(oldp+574,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U])) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U]))))));
        bufp->chgBit(oldp+575,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U])) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U]))))));
        bufp->chgIData(oldp+576,((0x800000U | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U]))),24);
        bufp->chgIData(oldp+577,((0x800000U | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U]))),24);
        bufp->chgQData(oldp+578,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod),48);
        bufp->chgIData(oldp+580,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mant),24);
        bufp->chgBit(oldp+581,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__g));
        bufp->chgBit(oldp+582,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__st));
        bufp->chgBit(oldp+583,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__inc));
        bufp->chgIData(oldp+584,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mr),25);
        bufp->chgSData(oldp+585,(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e),11);
        bufp->chgIData(oldp+586,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[0]),32);
        bufp->chgIData(oldp+587,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[1]),32);
        bufp->chgIData(oldp+588,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[2]),32);
        bufp->chgIData(oldp+589,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[3]),32);
        bufp->chgIData(oldp+590,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[4]),32);
        bufp->chgIData(oldp+591,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[5]),32);
        bufp->chgIData(oldp+592,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[6]),32);
        bufp->chgIData(oldp+593,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[7]),32);
        bufp->chgIData(oldp+594,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0),32);
        bufp->chgIData(oldp+595,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1),32);
        bufp->chgIData(oldp+596,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2),32);
        bufp->chgIData(oldp+597,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3),32);
        bufp->chgIData(oldp+598,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0),32);
        bufp->chgIData(oldp+599,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1),32);
        bufp->chgIData(oldp+600,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3),32);
        bufp->chgIData(oldp+601,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a),32);
        bufp->chgIData(oldp+602,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b),32);
        bufp->chgBit(oldp+603,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                >> 0x1fU)));
        bufp->chgBit(oldp+604,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                >> 0x1fU)));
        bufp->chgCData(oldp+605,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+606,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+607,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a)),23);
        bufp->chgIData(oldp+608,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b)),23);
        bufp->chgBit(oldp+609,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+610,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+611,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_inf));
        bufp->chgBit(oldp+612,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__b_inf));
        bufp->chgBit(oldp+613,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a))))));
        bufp->chgBit(oldp+614,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b))))));
        bufp->chgBit(oldp+615,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge));
        bufp->chgBit(oldp+616,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__s_l));
        bufp->chgBit(oldp+617,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                                       ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                          >> 0x1fU)
                                       : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                          >> 0x1fU)))));
        bufp->chgCData(oldp+618,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e_l),8);
        bufp->chgCData(oldp+619,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                                            ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                               >> 0x17U)
                                            : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                               >> 0x17U)))),8);
        bufp->chgIData(oldp+620,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b))),23);
        bufp->chgIData(oldp+621,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a))),23);
        bufp->chgBit(oldp+622,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                            >> 0x17U))))));
        bufp->chgBit(oldp+623,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                            >> 0x17U))))));
        bufp->chgIData(oldp+624,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_l),27);
        bufp->chgIData(oldp+625,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s0),27);
        bufp->chgCData(oldp+626,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__shamt),8);
        bufp->chgIData(oldp+627,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s),27);
        bufp->chgBit(oldp+628,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__sticky_s));
        bufp->chgIData(oldp+629,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res),28);
        bufp->chgIData(oldp+630,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__n),27);
        bufp->chgIData(oldp+631,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mant),24);
        bufp->chgBit(oldp+632,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__g));
        bufp->chgBit(oldp+633,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__st));
        bufp->chgBit(oldp+634,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__inc));
        bufp->chgIData(oldp+635,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mr),25);
        bufp->chgIData(oldp+636,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e),32);
        bufp->chgIData(oldp+637,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p),32);
        bufp->chgIData(oldp+638,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a),32);
        bufp->chgIData(oldp+639,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b),32);
        bufp->chgBit(oldp+640,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                >> 0x1fU)));
        bufp->chgBit(oldp+641,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                >> 0x1fU)));
        bufp->chgCData(oldp+642,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+643,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+644,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a)),23);
        bufp->chgIData(oldp+645,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b)),23);
        bufp->chgBit(oldp+646,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+647,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+648,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_inf));
        bufp->chgBit(oldp+649,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__b_inf));
        bufp->chgBit(oldp+650,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a))))));
        bufp->chgBit(oldp+651,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b))))));
        bufp->chgBit(oldp+652,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge));
        bufp->chgBit(oldp+653,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__s_l));
        bufp->chgBit(oldp+654,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                                       ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                          >> 0x1fU)
                                       : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                          >> 0x1fU)))));
        bufp->chgCData(oldp+655,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e_l),8);
        bufp->chgCData(oldp+656,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                                            ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                               >> 0x17U)
                                            : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                               >> 0x17U)))),8);
        bufp->chgIData(oldp+657,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b))),23);
        bufp->chgIData(oldp+658,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a))),23);
        bufp->chgBit(oldp+659,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                            >> 0x17U))))));
        bufp->chgBit(oldp+660,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                            >> 0x17U))))));
        bufp->chgIData(oldp+661,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_l),27);
        bufp->chgIData(oldp+662,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s0),27);
        bufp->chgCData(oldp+663,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__shamt),8);
        bufp->chgIData(oldp+664,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s),27);
        bufp->chgBit(oldp+665,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__sticky_s));
        bufp->chgIData(oldp+666,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res),28);
        bufp->chgIData(oldp+667,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__n),27);
        bufp->chgIData(oldp+668,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mant),24);
        bufp->chgBit(oldp+669,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__g));
        bufp->chgBit(oldp+670,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__st));
        bufp->chgBit(oldp+671,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__inc));
        bufp->chgIData(oldp+672,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mr),25);
        bufp->chgIData(oldp+673,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e),32);
        bufp->chgIData(oldp+674,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p),32);
        bufp->chgIData(oldp+675,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a),32);
        bufp->chgIData(oldp+676,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b),32);
        bufp->chgBit(oldp+677,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                >> 0x1fU)));
        bufp->chgBit(oldp+678,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                >> 0x1fU)));
        bufp->chgCData(oldp+679,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+680,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+681,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a)),23);
        bufp->chgIData(oldp+682,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b)),23);
        bufp->chgBit(oldp+683,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+684,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+685,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_inf));
        bufp->chgBit(oldp+686,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__b_inf));
        bufp->chgBit(oldp+687,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a))))));
        bufp->chgBit(oldp+688,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b))))));
        bufp->chgBit(oldp+689,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge));
        bufp->chgBit(oldp+690,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__s_l));
        bufp->chgBit(oldp+691,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                                       ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                          >> 0x1fU)
                                       : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                          >> 0x1fU)))));
        bufp->chgCData(oldp+692,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e_l),8);
        bufp->chgCData(oldp+693,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                                            ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                               >> 0x17U)
                                            : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                               >> 0x17U)))),8);
        bufp->chgIData(oldp+694,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b))),23);
        bufp->chgIData(oldp+695,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a))),23);
        bufp->chgBit(oldp+696,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                            >> 0x17U))))));
        bufp->chgBit(oldp+697,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                            >> 0x17U))))));
        bufp->chgIData(oldp+698,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_l),27);
        bufp->chgIData(oldp+699,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s0),27);
        bufp->chgCData(oldp+700,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__shamt),8);
        bufp->chgIData(oldp+701,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s),27);
        bufp->chgBit(oldp+702,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__sticky_s));
        bufp->chgIData(oldp+703,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res),28);
        bufp->chgIData(oldp+704,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__n),27);
        bufp->chgIData(oldp+705,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mant),24);
        bufp->chgBit(oldp+706,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__g));
        bufp->chgBit(oldp+707,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__st));
        bufp->chgBit(oldp+708,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__inc));
        bufp->chgIData(oldp+709,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mr),25);
        bufp->chgIData(oldp+710,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e),32);
        bufp->chgIData(oldp+711,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p),32);
        bufp->chgIData(oldp+712,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a),32);
        bufp->chgIData(oldp+713,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b),32);
        bufp->chgBit(oldp+714,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                >> 0x1fU)));
        bufp->chgBit(oldp+715,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                >> 0x1fU)));
        bufp->chgCData(oldp+716,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+717,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+718,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a)),23);
        bufp->chgIData(oldp+719,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b)),23);
        bufp->chgBit(oldp+720,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+721,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+722,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_inf));
        bufp->chgBit(oldp+723,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__b_inf));
        bufp->chgBit(oldp+724,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a))))));
        bufp->chgBit(oldp+725,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b))))));
        bufp->chgBit(oldp+726,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge));
        bufp->chgBit(oldp+727,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__s_l));
        bufp->chgBit(oldp+728,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                                       ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                          >> 0x1fU)
                                       : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                          >> 0x1fU)))));
        bufp->chgCData(oldp+729,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e_l),8);
        bufp->chgCData(oldp+730,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                                            ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                               >> 0x17U)
                                            : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                               >> 0x17U)))),8);
        bufp->chgIData(oldp+731,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b))),23);
        bufp->chgIData(oldp+732,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a))),23);
        bufp->chgBit(oldp+733,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                            >> 0x17U))))));
        bufp->chgBit(oldp+734,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                            >> 0x17U))))));
        bufp->chgIData(oldp+735,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_l),27);
        bufp->chgIData(oldp+736,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s0),27);
        bufp->chgCData(oldp+737,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__shamt),8);
        bufp->chgIData(oldp+738,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s),27);
        bufp->chgBit(oldp+739,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__sticky_s));
        bufp->chgIData(oldp+740,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res),28);
        bufp->chgIData(oldp+741,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__n),27);
        bufp->chgIData(oldp+742,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mant),24);
        bufp->chgBit(oldp+743,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__g));
        bufp->chgBit(oldp+744,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__st));
        bufp->chgBit(oldp+745,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__inc));
        bufp->chgIData(oldp+746,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mr),25);
        bufp->chgIData(oldp+747,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e),32);
        bufp->chgIData(oldp+748,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p),32);
        bufp->chgBit(oldp+749,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                >> 0x1fU)));
        bufp->chgBit(oldp+750,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                >> 0x1fU)));
        bufp->chgCData(oldp+751,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+752,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+753,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0)),23);
        bufp->chgIData(oldp+754,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1)),23);
        bufp->chgBit(oldp+755,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+756,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+757,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_inf));
        bufp->chgBit(oldp+758,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__b_inf));
        bufp->chgBit(oldp+759,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0))))));
        bufp->chgBit(oldp+760,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1))))));
        bufp->chgBit(oldp+761,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge));
        bufp->chgBit(oldp+762,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__s_l));
        bufp->chgBit(oldp+763,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                                       ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                          >> 0x1fU)
                                       : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                          >> 0x1fU)))));
        bufp->chgCData(oldp+764,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e_l),8);
        bufp->chgCData(oldp+765,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                                            ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                               >> 0x17U)
                                            : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                               >> 0x17U)))),8);
        bufp->chgIData(oldp+766,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1))),23);
        bufp->chgIData(oldp+767,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0))),23);
        bufp->chgBit(oldp+768,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                            >> 0x17U))))));
        bufp->chgBit(oldp+769,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                            >> 0x17U))))));
        bufp->chgIData(oldp+770,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_l),27);
        bufp->chgIData(oldp+771,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s0),27);
        bufp->chgCData(oldp+772,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__shamt),8);
        bufp->chgIData(oldp+773,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s),27);
        bufp->chgBit(oldp+774,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__sticky_s));
        bufp->chgIData(oldp+775,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res),28);
        bufp->chgIData(oldp+776,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__n),27);
        bufp->chgIData(oldp+777,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mant),24);
        bufp->chgBit(oldp+778,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__g));
        bufp->chgBit(oldp+779,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__st));
        bufp->chgBit(oldp+780,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__inc));
        bufp->chgIData(oldp+781,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mr),25);
        bufp->chgIData(oldp+782,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e),32);
        bufp->chgIData(oldp+783,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p),32);
        bufp->chgBit(oldp+784,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                >> 0x1fU)));
        bufp->chgBit(oldp+785,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                >> 0x1fU)));
        bufp->chgCData(oldp+786,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+787,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+788,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2)),23);
        bufp->chgIData(oldp+789,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3)),23);
        bufp->chgBit(oldp+790,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+791,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+792,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_inf));
        bufp->chgBit(oldp+793,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__b_inf));
        bufp->chgBit(oldp+794,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2))))));
        bufp->chgBit(oldp+795,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3))))));
        bufp->chgBit(oldp+796,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge));
        bufp->chgBit(oldp+797,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__s_l));
        bufp->chgBit(oldp+798,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                                       ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                          >> 0x1fU)
                                       : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                          >> 0x1fU)))));
        bufp->chgCData(oldp+799,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e_l),8);
        bufp->chgCData(oldp+800,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                                            ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                               >> 0x17U)
                                            : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                               >> 0x17U)))),8);
        bufp->chgIData(oldp+801,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3))),23);
        bufp->chgIData(oldp+802,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2))),23);
        bufp->chgBit(oldp+803,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                            >> 0x17U))))));
        bufp->chgBit(oldp+804,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                            >> 0x17U))))));
        bufp->chgIData(oldp+805,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_l),27);
        bufp->chgIData(oldp+806,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s0),27);
        bufp->chgCData(oldp+807,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__shamt),8);
        bufp->chgIData(oldp+808,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s),27);
        bufp->chgBit(oldp+809,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__sticky_s));
        bufp->chgIData(oldp+810,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res),28);
        bufp->chgIData(oldp+811,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__n),27);
        bufp->chgIData(oldp+812,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mant),24);
        bufp->chgBit(oldp+813,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__g));
        bufp->chgBit(oldp+814,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__st));
        bufp->chgBit(oldp+815,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__inc));
        bufp->chgIData(oldp+816,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mr),25);
        bufp->chgIData(oldp+817,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e),32);
        bufp->chgIData(oldp+818,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p),32);
        bufp->chgBit(oldp+819,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                >> 0x1fU)));
        bufp->chgBit(oldp+820,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                >> 0x1fU)));
        bufp->chgCData(oldp+821,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                           >> 0x17U))),8);
        bufp->chgCData(oldp+822,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+823,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0)),23);
        bufp->chgIData(oldp+824,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1)),23);
        bufp->chgBit(oldp+825,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+826,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+827,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_inf));
        bufp->chgBit(oldp+828,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__b_inf));
        bufp->chgBit(oldp+829,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0))))));
        bufp->chgBit(oldp+830,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1))))));
        bufp->chgBit(oldp+831,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge));
        bufp->chgBit(oldp+832,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__s_l));
        bufp->chgBit(oldp+833,((1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                                       ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                          >> 0x1fU)
                                       : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                          >> 0x1fU)))));
        bufp->chgCData(oldp+834,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e_l),8);
        bufp->chgCData(oldp+835,((0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                                            ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                               >> 0x17U)
                                            : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                               >> 0x17U)))),8);
        bufp->chgIData(oldp+836,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1))),23);
        bufp->chgIData(oldp+837,((0x7fffffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                                                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1
                                                : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0))),23);
        bufp->chgBit(oldp+838,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                            >> 0x17U))))));
        bufp->chgBit(oldp+839,(((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                                 ? (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                            >> 0x17U)))
                                 : (0U == (0xffU & 
                                           (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                            >> 0x17U))))));
        bufp->chgIData(oldp+840,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_l),27);
        bufp->chgIData(oldp+841,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s0),27);
        bufp->chgCData(oldp+842,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__shamt),8);
        bufp->chgIData(oldp+843,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s),27);
        bufp->chgBit(oldp+844,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__sticky_s));
        bufp->chgIData(oldp+845,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res),28);
        bufp->chgIData(oldp+846,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__n),27);
        bufp->chgIData(oldp+847,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mant),24);
        bufp->chgBit(oldp+848,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__g));
        bufp->chgBit(oldp+849,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__st));
        bufp->chgBit(oldp+850,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__inc));
        bufp->chgIData(oldp+851,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mr),25);
        bufp->chgIData(oldp+852,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e),32);
        bufp->chgIData(oldp+853,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p),32);
        bufp->chgBit(oldp+854,((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                                >> 0x1fU)));
        bufp->chgCData(oldp+855,((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                                           >> 0x17U))),8);
        bufp->chgIData(oldp+856,((0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3)),23);
        bufp->chgBit(oldp+857,((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                                                >> 0x17U)))));
        bufp->chgBit(oldp+858,((IData)((0x7f800000U 
                                        == (0x7fffffffU 
                                            & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3)))));
        bufp->chgBit(oldp+859,((IData)(((0x7f800000U 
                                         == (0x7f800000U 
                                             & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3)) 
                                        & (0U != (0x7fffffU 
                                                  & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3))))));
        bufp->chgIData(oldp+860,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_l),27);
        bufp->chgIData(oldp+861,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s),27);
        bufp->chgBit(oldp+862,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__sticky_s));
        bufp->chgIData(oldp+863,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res),28);
        bufp->chgIData(oldp+864,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__n),27);
        bufp->chgIData(oldp+865,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mant),24);
        bufp->chgBit(oldp+866,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__g));
        bufp->chgBit(oldp+867,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__st));
        bufp->chgBit(oldp+868,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__inc));
        bufp->chgIData(oldp+869,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mr),25);
        bufp->chgIData(oldp+870,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__e),32);
        bufp->chgIData(oldp+871,(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[2U])) {
        bufp->chgIData(oldp+872,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__i),32);
        bufp->chgIData(oldp+873,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__l),32);
        bufp->chgWData(oldp+874,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0]),256);
        bufp->chgWData(oldp+882,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[1]),256);
        bufp->chgWData(oldp+890,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[2]),256);
        bufp->chgWData(oldp+898,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[3]),256);
        bufp->chgWData(oldp+906,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[4]),256);
        bufp->chgWData(oldp+914,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[5]),256);
        bufp->chgWData(oldp+922,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[6]),256);
        bufp->chgWData(oldp+930,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[7]),256);
        bufp->chgWData(oldp+938,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[8]),256);
        bufp->chgWData(oldp+946,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[9]),256);
        bufp->chgWData(oldp+954,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[10]),256);
        bufp->chgWData(oldp+962,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[11]),256);
        bufp->chgWData(oldp+970,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[12]),256);
        bufp->chgWData(oldp+978,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[13]),256);
        bufp->chgWData(oldp+986,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[14]),256);
        bufp->chgWData(oldp+994,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[15]),256);
        bufp->chgWData(oldp+1002,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[16]),256);
        bufp->chgWData(oldp+1010,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[17]),256);
        bufp->chgWData(oldp+1018,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[18]),256);
        bufp->chgWData(oldp+1026,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[19]),256);
        bufp->chgWData(oldp+1034,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[20]),256);
        bufp->chgWData(oldp+1042,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[21]),256);
        bufp->chgWData(oldp+1050,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[22]),256);
        bufp->chgWData(oldp+1058,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[23]),256);
        bufp->chgWData(oldp+1066,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[24]),256);
        bufp->chgWData(oldp+1074,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[25]),256);
        bufp->chgWData(oldp+1082,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[26]),256);
        bufp->chgWData(oldp+1090,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[27]),256);
        bufp->chgWData(oldp+1098,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[28]),256);
        bufp->chgWData(oldp+1106,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[29]),256);
        bufp->chgWData(oldp+1114,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[30]),256);
        bufp->chgWData(oldp+1122,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[31]),256);
    }
    bufp->chgBit(oldp+1130,(vlSelfRef.clk));
    bufp->chgBit(oldp+1131,(vlSelfRef.rst_n));
    bufp->chgBit(oldp+1132,(vlSelfRef.step_valid));
    bufp->chgBit(oldp+1133,(vlSelfRef.use_bitmap_mode));
    bufp->chgBit(oldp+1134,(vlSelfRef.bitmap_pass));
    bufp->chgBit(oldp+1135,(vlSelfRef.acc_clear));
    bufp->chgBit(oldp+1136,(vlSelfRef.operand_from_vrf));
    bufp->chgCData(oldp+1137,(vlSelfRef.alu_op_sel),3);
    bufp->chgBit(oldp+1138,(vlSelfRef.vrf_we));
    bufp->chgCData(oldp+1139,(vlSelfRef.vs1_addr),5);
    bufp->chgCData(oldp+1140,(vlSelfRef.vs2_addr),5);
    bufp->chgCData(oldp+1141,(vlSelfRef.vd_addr),5);
    bufp->chgCData(oldp+1142,(vlSelfRef.explicit_lane_mask),8);
    bufp->chgSData(oldp+1143,(vlSelfRef.bitmap_mask_in),16);
    bufp->chgWData(oldp+1144,(vlSelfRef.dense_cacheline_x),512);
    bufp->chgWData(oldp+1160,(vlSelfRef.gathered_x_vec_in),256);
    bufp->chgWData(oldp+1168,(vlSelfRef.bidx16_vec_in),128);
    bufp->chgWData(oldp+1172,(vlSelfRef.mat_val_vec_in),256);
    bufp->chgBit(oldp+1180,(vlSelfRef.all_zero_skipped));
    bufp->chgBit(oldp+1181,(vlSelfRef.second_pass_needed));
    bufp->chgWData(oldp+1182,(vlSelfRef.vec_wb_out),256);
    bufp->chgIData(oldp+1190,(vlSelfRef.reduced_row_sum),32);
    bufp->chgIData(oldp+1191,(vlSelfRef.perf_useful_ops),32);
    bufp->chgIData(oldp+1192,(vlSelfRef.perf_skipped_zeros),32);
    bufp->chgIData(oldp+1193,(vlSelfRef.perf_coalesced_reqs),32);
    bufp->chgIData(oldp+1194,(vlSelfRef.perf_saved_l1d_reqs),32);
    bufp->chgIData(oldp+1195,(vlSelfRef.perf_issued_steps),32);
    bufp->chgIData(oldp+1196,(vlSelfRef.perf_skipped_steps),32);
    bufp->chgWData(oldp+1197,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
                              [vlSelfRef.vs1_addr]),256);
    bufp->chgWData(oldp+1205,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
                              [vlSelfRef.vs2_addr]),256);
    bufp->chgWData(oldp+1213,(vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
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
    bufp->chgWData(oldp+1221,(__Vtemp_1),256);
    bufp->chgBit(oldp+1229,((2U == (IData)(vlSelfRef.alu_op_sel))));
    bufp->chgIData(oldp+1230,(((0U == (IData)(vlSelfRef.alu_op_sel))
                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__prod
                                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__sum
                                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__sum
                                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__acc)))),32);
    bufp->chgIData(oldp+1231,(((0U == (IData)(vlSelfRef.alu_op_sel))
                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__prod
                                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__sum
                                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__sum
                                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__acc)))),32);
    bufp->chgIData(oldp+1232,(((0U == (IData)(vlSelfRef.alu_op_sel))
                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__prod
                                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__sum
                                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__sum
                                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__acc)))),32);
    bufp->chgIData(oldp+1233,(((0U == (IData)(vlSelfRef.alu_op_sel))
                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__prod
                                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__sum
                                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__sum
                                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__acc)))),32);
    bufp->chgIData(oldp+1234,(((0U == (IData)(vlSelfRef.alu_op_sel))
                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__prod
                                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__sum
                                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__sum
                                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__acc)))),32);
    bufp->chgIData(oldp+1235,(((0U == (IData)(vlSelfRef.alu_op_sel))
                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__prod
                                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__sum
                                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__sum
                                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__acc)))),32);
    bufp->chgIData(oldp+1236,(((0U == (IData)(vlSelfRef.alu_op_sel))
                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__prod
                                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__sum
                                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__sum
                                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__acc)))),32);
    bufp->chgIData(oldp+1237,(((0U == (IData)(vlSelfRef.alu_op_sel))
                                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__prod
                                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__sum
                                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__sum
                                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__acc)))),32);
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
}
