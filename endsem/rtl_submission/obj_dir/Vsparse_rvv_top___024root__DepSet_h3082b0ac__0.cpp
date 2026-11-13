// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsparse_rvv_top.h for the primary calling header

#include "Vsparse_rvv_top__pch.h"
#include "Vsparse_rvv_top___024root.h"

void Vsparse_rvv_top___024root___ico_sequent__TOP__0(Vsparse_rvv_top___024root* vlSelf);

void Vsparse_rvv_top___024root___eval_ico(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vsparse_rvv_top___024root___ico_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
}

extern const VlWide<8>/*255:0*/ Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0;

VL_INLINE_OPT void Vsparse_rvv_top___024root___ico_sequent__TOP__0(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___ico_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block4_coalescer__gather_valid 
        = ((~ (IData)(vlSelfRef.use_bitmap_mode)) & (IData)(vlSelfRef.step_valid));
    vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid 
        = ((IData)(vlSelfRef.step_valid) & (IData)(vlSelfRef.use_bitmap_mode));
    vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__i = 8U;
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__acc 
        = ((IData)(vlSelfRef.acc_clear) ? 0U : vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
           [vlSelfRef.vd_addr][0U]);
    if (vlSelfRef.operand_from_vrf) {
        vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs1_addr][0U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs1_addr][1U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs1_addr][2U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs1_addr][3U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs1_addr][4U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs1_addr][5U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs1_addr][6U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs1_addr][7U];
    } else {
        vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
            = vlSelfRef.mat_val_vec_in[0U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
            = vlSelfRef.mat_val_vec_in[1U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
            = vlSelfRef.mat_val_vec_in[2U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
            = vlSelfRef.mat_val_vec_in[3U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
            = vlSelfRef.mat_val_vec_in[4U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
            = vlSelfRef.mat_val_vec_in[5U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
            = vlSelfRef.mat_val_vec_in[6U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
            = vlSelfRef.mat_val_vec_in[7U];
    }
    if (vlSelfRef.acc_clear) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__acc = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__acc = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__acc = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__acc = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__acc = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__acc = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__acc = 0U;
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][7U];
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base 
        = ((IData)(vlSelfRef.bitmap_pass) ? 8U : 0U);
    vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank = 0U;
    vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel = 0U;
    vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot = 0U;
    vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask = 0U;
    vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx = 0U;
    if ((1U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
              >= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)) 
             & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                < (0x1fU & ((IData)(8U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)))))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel 
                = (0x1fU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                            - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)));
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = ((~ ((IData)(0xfU) << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))) 
                   & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx);
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank)));
    }
    if ((2U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
              >= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)) 
             & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                < (0x1fU & ((IData)(8U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)))))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel 
                = (0x1fU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                            - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)));
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = (((~ ((IData)(0xfU) << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))) 
                    & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx) 
                   | (0xffffffffULL & ((IData)(1U) 
                                       << (0x1fU & 
                                           VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))));
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank)));
    }
    if ((4U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
              >= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)) 
             & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                < (0x1fU & ((IData)(8U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)))))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel 
                = (0x1fU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                            - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)));
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = (((~ ((IData)(0xfU) << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))) 
                    & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx) 
                   | (0xffffffffULL & ((IData)(2U) 
                                       << (0x1fU & 
                                           VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))));
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank)));
    }
    if ((8U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
              >= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)) 
             & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                < (0x1fU & ((IData)(8U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)))))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel 
                = (0x1fU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                            - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)));
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = (((~ ((IData)(0xfU) << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))) 
                    & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx) 
                   | (0xffffffffULL & ((IData)(3U) 
                                       << (0x1fU & 
                                           VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))));
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank)));
    }
    if ((0x10U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
              >= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)) 
             & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                < (0x1fU & ((IData)(8U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)))))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel 
                = (0x1fU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                            - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)));
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = (((~ ((IData)(0xfU) << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))) 
                    & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx) 
                   | (0xffffffffULL & ((IData)(4U) 
                                       << (0x1fU & 
                                           VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))));
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank)));
    }
    if ((0x20U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
              >= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)) 
             & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                < (0x1fU & ((IData)(8U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)))))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel 
                = (0x1fU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                            - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)));
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = (((~ ((IData)(0xfU) << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))) 
                    & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx) 
                   | (0xffffffffULL & ((IData)(5U) 
                                       << (0x1fU & 
                                           VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))));
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank)));
    }
    if ((0x40U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
              >= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)) 
             & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                < (0x1fU & ((IData)(8U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)))))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel 
                = (0x1fU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                            - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)));
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = (((~ ((IData)(0xfU) << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))) 
                    & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx) 
                   | (0xffffffffULL & ((IData)(6U) 
                                       << (0x1fU & 
                                           VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))));
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank)));
    }
    if ((0x80U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
              >= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)) 
             & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                < (0x1fU & ((IData)(8U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)))))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel 
                = (0x1fU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                            - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)));
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = (((~ ((IData)(0xfU) << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))) 
                    & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx) 
                   | (0xffffffffULL & ((IData)(7U) 
                                       << (0x1fU & 
                                           VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))));
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank)));
    }
    if ((0x100U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
              >= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)) 
             & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                < (0x1fU & ((IData)(8U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)))))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel 
                = (0x1fU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                            - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)));
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = (((~ ((IData)(0xfU) << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))) 
                    & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx) 
                   | (0xffffffffULL & ((IData)(8U) 
                                       << (0x1fU & 
                                           VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))));
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank)));
    }
    if ((0x200U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
              >= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)) 
             & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                < (0x1fU & ((IData)(8U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)))))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel 
                = (0x1fU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                            - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)));
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = (((~ ((IData)(0xfU) << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))) 
                    & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx) 
                   | (0xffffffffULL & ((IData)(9U) 
                                       << (0x1fU & 
                                           VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))));
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank)));
    }
    if ((0x400U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
              >= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)) 
             & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                < (0x1fU & ((IData)(8U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)))))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel 
                = (0x1fU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                            - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)));
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = (((~ ((IData)(0xfU) << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))) 
                    & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx) 
                   | (0xffffffffULL & ((IData)(0xaU) 
                                       << (0x1fU & 
                                           VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))));
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank)));
    }
    if ((0x800U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
              >= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)) 
             & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                < (0x1fU & ((IData)(8U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)))))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel 
                = (0x1fU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                            - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)));
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = (((~ ((IData)(0xfU) << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))) 
                    & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx) 
                   | (0xffffffffULL & ((IData)(0xbU) 
                                       << (0x1fU & 
                                           VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))));
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank)));
    }
    if ((0x1000U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
              >= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)) 
             & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                < (0x1fU & ((IData)(8U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)))))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel 
                = (0x1fU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                            - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)));
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = (((~ ((IData)(0xfU) << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))) 
                    & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx) 
                   | (0xffffffffULL & ((IData)(0xcU) 
                                       << (0x1fU & 
                                           VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))));
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank)));
    }
    if ((0x2000U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
              >= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)) 
             & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                < (0x1fU & ((IData)(8U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)))))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel 
                = (0x1fU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                            - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)));
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = (((~ ((IData)(0xfU) << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))) 
                    & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx) 
                   | (0xffffffffULL & ((IData)(0xdU) 
                                       << (0x1fU & 
                                           VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))));
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank)));
    }
    if ((0x4000U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
              >= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)) 
             & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                < (0x1fU & ((IData)(8U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)))))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel 
                = (0x1fU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                            - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)));
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = (((~ ((IData)(0xfU) << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))) 
                    & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx) 
                   | (0xffffffffULL & ((IData)(0xeU) 
                                       << (0x1fU & 
                                           VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))));
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank)));
    }
    if ((0x8000U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
              >= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)) 
             & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                < (0x1fU & ((IData)(8U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)))))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel 
                = (0x1fU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank) 
                            - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__base)));
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rel));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = (vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                   | (0xffffffffULL & ((IData)(0xfU) 
                                       << (0x1fU & 
                                           VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))));
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__total_nnz 
        = vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__rank;
    vlSelfRef.sparse_rvv_top__DOT__bmap_nnz_cnt = ((IData)(vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid)
                                                    ? 
                                                   (0x1fU 
                                                    & ((IData)(vlSelfRef.bitmap_pass)
                                                        ? 
                                                       ((8U 
                                                         < (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__total_nnz))
                                                         ? 
                                                        ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__total_nnz) 
                                                         - (IData)(8U))
                                                         : 0U)
                                                        : 
                                                       ((8U 
                                                         < (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__total_nnz))
                                                         ? 8U
                                                         : (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__total_nnz))))
                                                    : 0U);
    vlSelfRef.sparse_rvv_top__DOT__bmap_skip_cnt = 
        (((IData)(vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid) 
          & (~ (IData)(vlSelfRef.bitmap_pass))) ? (0x1fU 
                                                   & ((IData)(0x10U) 
                                                      - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__total_nnz)))
          : 0U);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
        = ((2U == (IData)(vlSelfRef.alu_op_sel)) ? 
           vlSelfRef.sparse_rvv_top__DOT__val_operand[0U]
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
        = ((2U == (IData)(vlSelfRef.alu_op_sel)) ? 
           vlSelfRef.sparse_rvv_top__DOT__val_operand[1U]
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
        = ((2U == (IData)(vlSelfRef.alu_op_sel)) ? 
           vlSelfRef.sparse_rvv_top__DOT__val_operand[2U]
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
        = ((2U == (IData)(vlSelfRef.alu_op_sel)) ? 
           vlSelfRef.sparse_rvv_top__DOT__val_operand[3U]
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
        = ((2U == (IData)(vlSelfRef.alu_op_sel)) ? 
           vlSelfRef.sparse_rvv_top__DOT__val_operand[4U]
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
        = ((2U == (IData)(vlSelfRef.alu_op_sel)) ? 
           vlSelfRef.sparse_rvv_top__DOT__val_operand[5U]
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
        = ((2U == (IData)(vlSelfRef.alu_op_sel)) ? 
           vlSelfRef.sparse_rvv_top__DOT__val_operand[6U]
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
        = ((2U == (IData)(vlSelfRef.alu_op_sel)) ? 
           vlSelfRef.sparse_rvv_top__DOT__val_operand[7U]
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x)));
    vlSelfRef.second_pass_needed = ((IData)(vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid) 
                                    & ((~ (IData)(vlSelfRef.bitmap_pass)) 
                                       & ((0U != (IData)(vlSelfRef.bitmap_mask_in)) 
                                          & ((8U == (IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_nnz_cnt)) 
                                             & (8U 
                                                < (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__total_nnz))))));
    if (vlSelfRef.use_bitmap_mode) {
        vlSelfRef.sparse_rvv_top__DOT__step_skip = 
            ((IData)(vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid) 
             & (0U == (IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_nnz_cnt)));
        vlSelfRef.sparse_rvv_top__DOT__effective_mask 
            = vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask;
    } else {
        vlSelfRef.sparse_rvv_top__DOT__step_skip = 
            (0U == (IData)(vlSelfRef.explicit_lane_mask));
        vlSelfRef.sparse_rvv_top__DOT__effective_mask 
            = vlSelfRef.explicit_lane_mask;
    }
    vlSelfRef.sparse_rvv_top__DOT__vrf_lane_msk = ((IData)(vlSelfRef.acc_clear)
                                                    ? 0xffU
                                                    : (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask));
    vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[0U] 
        = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[1U] 
        = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[2U] 
        = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[3U] 
        = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[4U] 
        = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[5U] 
        = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[6U] 
        = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[7U] 
        = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos = 0U;
    if ((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos 
            = (0xfU & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx);
        vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[0U] 
            = (((0U == (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U)))
                 ? 0U : (vlSelfRef.dense_cacheline_x[
                         (((IData)(0x1fU) + (0x1ffU 
                                             & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))) 
                          >> 5U)] << ((IData)(0x20U) 
                                      - (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))))) 
               | (vlSelfRef.dense_cacheline_x[(0xfU 
                                               & (VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U) 
                                                  >> 5U))] 
                  >> (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))));
    }
    if ((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos 
            = (0xfU & (vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                       >> 4U));
        vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[1U] 
            = (((0U == (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U)))
                 ? 0U : (vlSelfRef.dense_cacheline_x[
                         (((IData)(0x1fU) + (0x1ffU 
                                             & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))) 
                          >> 5U)] << ((IData)(0x20U) 
                                      - (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))))) 
               | (vlSelfRef.dense_cacheline_x[(0xfU 
                                               & (VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U) 
                                                  >> 5U))] 
                  >> (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))));
    }
    if ((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos 
            = (0xfU & (vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                       >> 8U));
        vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[2U] 
            = (((0U == (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U)))
                 ? 0U : (vlSelfRef.dense_cacheline_x[
                         (((IData)(0x1fU) + (0x1ffU 
                                             & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))) 
                          >> 5U)] << ((IData)(0x20U) 
                                      - (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))))) 
               | (vlSelfRef.dense_cacheline_x[(0xfU 
                                               & (VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U) 
                                                  >> 5U))] 
                  >> (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))));
    }
    if ((8U & (IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos 
            = (0xfU & (vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                       >> 0xcU));
        vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[3U] 
            = (((0U == (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U)))
                 ? 0U : (vlSelfRef.dense_cacheline_x[
                         (((IData)(0x1fU) + (0x1ffU 
                                             & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))) 
                          >> 5U)] << ((IData)(0x20U) 
                                      - (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))))) 
               | (vlSelfRef.dense_cacheline_x[(0xfU 
                                               & (VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U) 
                                                  >> 5U))] 
                  >> (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))));
    }
    if ((0x10U & (IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos 
            = (0xfU & (vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                       >> 0x10U));
        vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[4U] 
            = (((0U == (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U)))
                 ? 0U : (vlSelfRef.dense_cacheline_x[
                         (((IData)(0x1fU) + (0x1ffU 
                                             & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))) 
                          >> 5U)] << ((IData)(0x20U) 
                                      - (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))))) 
               | (vlSelfRef.dense_cacheline_x[(0xfU 
                                               & (VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U) 
                                                  >> 5U))] 
                  >> (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))));
    }
    if ((0x20U & (IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos 
            = (0xfU & (vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                       >> 0x14U));
        vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[5U] 
            = (((0U == (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U)))
                 ? 0U : (vlSelfRef.dense_cacheline_x[
                         (((IData)(0x1fU) + (0x1ffU 
                                             & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))) 
                          >> 5U)] << ((IData)(0x20U) 
                                      - (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))))) 
               | (vlSelfRef.dense_cacheline_x[(0xfU 
                                               & (VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U) 
                                                  >> 5U))] 
                  >> (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))));
    }
    if ((0x40U & (IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos 
            = (0xfU & (vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                       >> 0x18U));
        vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[6U] 
            = (((0U == (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U)))
                 ? 0U : (vlSelfRef.dense_cacheline_x[
                         (((IData)(0x1fU) + (0x1ffU 
                                             & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))) 
                          >> 5U)] << ((IData)(0x20U) 
                                      - (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))))) 
               | (vlSelfRef.dense_cacheline_x[(0xfU 
                                               & (VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U) 
                                                  >> 5U))] 
                  >> (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))));
    }
    if ((0x80U & (IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos 
            = (vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
               >> 0x1cU);
        vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[7U] 
            = (((0U == (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U)))
                 ? 0U : (vlSelfRef.dense_cacheline_x[
                         (((IData)(0x1fU) + (0x1ffU 
                                             & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))) 
                          >> 5U)] << ((IData)(0x20U) 
                                      - (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))))) 
               | (vlSelfRef.dense_cacheline_x[(0xfU 
                                               & (VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U) 
                                                  >> 5U))] 
                  >> (0x1fU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block3_compressor__DOT__src_pos), 5U))));
    }
    if (vlSelfRef.operand_from_vrf) {
        vlSelfRef.sparse_rvv_top__DOT__x_operand[0U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs2_addr][0U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[1U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs2_addr][1U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[2U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs2_addr][2U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[3U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs2_addr][3U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[4U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs2_addr][4U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[5U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs2_addr][5U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[6U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs2_addr][6U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[7U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs2_addr][7U];
    } else if (vlSelfRef.use_bitmap_mode) {
        vlSelfRef.sparse_rvv_top__DOT__x_operand[0U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[0U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[1U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[1U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[2U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[2U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[3U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[3U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[4U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[4U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[5U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[5U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[6U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[6U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[7U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[7U];
    } else {
        vlSelfRef.sparse_rvv_top__DOT__x_operand[0U] 
            = vlSelfRef.gathered_x_vec_in[0U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[1U] 
            = vlSelfRef.gathered_x_vec_in[1U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[2U] 
            = vlSelfRef.gathered_x_vec_in[2U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[3U] 
            = vlSelfRef.gathered_x_vec_in[3U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[4U] 
            = vlSelfRef.gathered_x_vec_in[4U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[5U] 
            = vlSelfRef.gathered_x_vec_in[5U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[6U] 
            = vlSelfRef.gathered_x_vec_in[6U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[7U] 
            = vlSelfRef.gathered_x_vec_in[7U];
    }
    vlSelfRef.all_zero_skipped = ((IData)(vlSelfRef.step_valid) 
                                  & (IData)(vlSelfRef.sparse_rvv_top__DOT__step_skip));
    vlSelfRef.sparse_rvv_top__DOT__vrf_we_eff = ((IData)(vlSelfRef.step_valid) 
                                                 & ((IData)(vlSelfRef.vrf_we) 
                                                    & ((~ (IData)(vlSelfRef.sparse_rvv_top__DOT__step_skip)) 
                                                       | (IData)(vlSelfRef.acc_clear))));
    vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt = 0U;
    vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt = 0U;
    vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 0U;
    vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[0U] 
        = (0x3ffU & (vlSelfRef.bidx16_vec_in[0U] >> 6U));
    vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[1U] 
        = (vlSelfRef.bidx16_vec_in[0U] >> 0x16U);
    vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[2U] 
        = (0x3ffU & (vlSelfRef.bidx16_vec_in[1U] >> 6U));
    vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[3U] 
        = (vlSelfRef.bidx16_vec_in[1U] >> 0x16U);
    vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[4U] 
        = (0x3ffU & (vlSelfRef.bidx16_vec_in[2U] >> 6U));
    vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[5U] 
        = (vlSelfRef.bidx16_vec_in[2U] >> 0x16U);
    vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[6U] 
        = (0x3ffU & (vlSelfRef.bidx16_vec_in[3U] >> 6U));
    vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag[7U] 
        = (vlSelfRef.bidx16_vec_in[3U] >> 0x16U);
    if (vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block4_coalescer__gather_valid) {
        vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__i = 8U;
        if ((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__j = 0U;
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt)));
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt)));
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 0U;
        }
        if ((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__j = 1U;
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt)));
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 0U;
            if (((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                 & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                    [1U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                    [0U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((1U & (~ (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate)))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt 
                    = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt)));
            }
        }
        if ((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__j = 2U;
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt)));
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 0U;
            if (((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                 & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                    [2U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                    [0U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 1U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [2U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [1U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((1U & (~ (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate)))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt 
                    = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt)));
            }
        }
        if ((8U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__j = 3U;
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt)));
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 0U;
            if (((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                 & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                    [3U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                    [0U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 1U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [3U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [1U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 2U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [3U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [2U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((1U & (~ (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate)))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt 
                    = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt)));
            }
        }
        if ((0x10U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__j = 4U;
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt)));
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 0U;
            if (((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                 & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                    [4U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                    [0U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 1U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [4U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [1U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 2U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [4U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [2U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 3U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [4U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [3U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((1U & (~ (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate)))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt 
                    = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt)));
            }
        }
        if ((0x20U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__j = 5U;
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt)));
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 0U;
            if (((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                 & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                    [5U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                    [0U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 1U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [5U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [1U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 2U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [5U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [2U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 3U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [5U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [3U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 4U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [5U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [4U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((1U & (~ (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate)))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt 
                    = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt)));
            }
        }
        if ((0x40U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__j = 6U;
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt)));
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 0U;
            if (((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                 & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                    [6U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                    [0U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 1U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [6U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [1U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 2U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [6U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [2U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 3U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [6U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [3U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 4U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [6U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [4U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 5U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [6U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [5U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((1U & (~ (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate)))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt 
                    = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt)));
            }
        }
        if ((0x80U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__j = 7U;
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt)));
            vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 0U;
            if (((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                 & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                    [7U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                    [0U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 1U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [7U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [1U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 2U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [7U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [2U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 3U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [7U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [3U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 4U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [7U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [4U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 5U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [7U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [5U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((((IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask) 
                  >> 6U) & (vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [7U] == vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__line_tag
                            [6U]))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate = 1U;
            }
            if ((1U & (~ (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__is_duplicate)))) {
                vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt 
                    = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt)));
            }
        }
    }
    vlSelfRef.sparse_rvv_top__DOT__uncoal_reqs = vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt;
    vlSelfRef.sparse_rvv_top__DOT__coal_reqs = vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt;
    vlSelfRef.sparse_rvv_top__DOT__saved_reqs = (0xfU 
                                                 & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt) 
                                                    - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__sy 
        = ((vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
            ^ vlSelfRef.sparse_rvv_top__DOT__x_operand[0U]) 
           >> 0x1fU);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod 
        = (0xffffffffffffULL & ((0x800000ULL | (QData)((IData)(
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U])))) 
                                * (0x800000ULL | (QData)((IData)(
                                                                 (0x7fffffU 
                                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U]))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__sy 
        = ((vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
            ^ vlSelfRef.sparse_rvv_top__DOT__x_operand[1U]) 
           >> 0x1fU);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod 
        = (0xffffffffffffULL & ((0x800000ULL | (QData)((IData)(
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U])))) 
                                * (0x800000ULL | (QData)((IData)(
                                                                 (0x7fffffU 
                                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U]))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__sy 
        = ((vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
            ^ vlSelfRef.sparse_rvv_top__DOT__x_operand[2U]) 
           >> 0x1fU);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod 
        = (0xffffffffffffULL & ((0x800000ULL | (QData)((IData)(
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U])))) 
                                * (0x800000ULL | (QData)((IData)(
                                                                 (0x7fffffU 
                                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U]))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__sy 
        = ((vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
            ^ vlSelfRef.sparse_rvv_top__DOT__x_operand[3U]) 
           >> 0x1fU);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod 
        = (0xffffffffffffULL & ((0x800000ULL | (QData)((IData)(
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U])))) 
                                * (0x800000ULL | (QData)((IData)(
                                                                 (0x7fffffU 
                                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U]))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__sy 
        = ((vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
            ^ vlSelfRef.sparse_rvv_top__DOT__x_operand[4U]) 
           >> 0x1fU);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod 
        = (0xffffffffffffULL & ((0x800000ULL | (QData)((IData)(
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U])))) 
                                * (0x800000ULL | (QData)((IData)(
                                                                 (0x7fffffU 
                                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U]))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__sy 
        = ((vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
            ^ vlSelfRef.sparse_rvv_top__DOT__x_operand[5U]) 
           >> 0x1fU);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod 
        = (0xffffffffffffULL & ((0x800000ULL | (QData)((IData)(
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U])))) 
                                * (0x800000ULL | (QData)((IData)(
                                                                 (0x7fffffU 
                                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U]))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__sy 
        = ((vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
            ^ vlSelfRef.sparse_rvv_top__DOT__x_operand[6U]) 
           >> 0x1fU);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod 
        = (0xffffffffffffULL & ((0x800000ULL | (QData)((IData)(
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U])))) 
                                * (0x800000ULL | (QData)((IData)(
                                                                 (0x7fffffU 
                                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U]))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__sy 
        = ((vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
            ^ vlSelfRef.sparse_rvv_top__DOT__x_operand[7U]) 
           >> 0x1fU);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod 
        = (0xffffffffffffULL & ((0x800000ULL | (QData)((IData)(
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U])))) 
                                * (0x800000ULL | (QData)((IData)(
                                                                 (0x7fffffU 
                                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U]))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e 
        = (0x7ffU & (((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
                                >> 0x17U)) + (0xffU 
                                              & (vlSelfRef.sparse_rvv_top__DOT__x_operand[0U] 
                                                 >> 0x17U))) 
                     - (IData)(0x7fU)));
    if ((1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod 
                       >> 0x2fU)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod 
                                    >> 0x18U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod 
                             >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__st 
            = (0U != (0x7fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod 
                                    >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod 
                             >> 0x16U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__st 
            = (0U != (0x3fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__prod 
        = (((((IData)(((0x7f800000U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U])) 
                       & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U])))) 
              | (IData)(((0x7f800000U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U])) 
                         & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U]))))) 
             | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__a_inf) 
                & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U])))) 
            | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__b_inf) 
               & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U]))))
            ? 0x7fc00000U : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__a_inf) 
                              | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__b_inf))
                              ? (0x7f800000U | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__sy) 
                                                << 0x1fU))
                              : (((0U == (0xffU & (
                                                   vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
                                                   >> 0x17U))) 
                                  | (0U == (0xffU & 
                                            (vlSelfRef.sparse_rvv_top__DOT__x_operand[0U] 
                                             >> 0x17U))))
                                  ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__sy) 
                                     << 0x1fU) : (VL_GTES_III(11, 0U, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e))
                                                   ? 
                                                  ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__sy) 
                                                   << 0x1fU)
                                                   : 
                                                  (VL_LTES_III(11, 0xffU, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e))
                                                    ? 
                                                   (0x7f800000U 
                                                    | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__sy) 
                                                       << 0x1fU))
                                                    : 
                                                   (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__sy) 
                                                     << 0x1fU) 
                                                    | ((0x7f800000U 
                                                        & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e) 
                                                           << 0x17U)) 
                                                       | (0x7fffffU 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mr))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e 
        = (0x7ffU & (((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
                                >> 0x17U)) + (0xffU 
                                              & (vlSelfRef.sparse_rvv_top__DOT__x_operand[1U] 
                                                 >> 0x17U))) 
                     - (IData)(0x7fU)));
    if ((1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod 
                       >> 0x2fU)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod 
                                    >> 0x18U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod 
                             >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__st 
            = (0U != (0x7fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod 
                                    >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod 
                             >> 0x16U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__st 
            = (0U != (0x3fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__prod 
        = (((((IData)(((0x7f800000U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U])) 
                       & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U])))) 
              | (IData)(((0x7f800000U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U])) 
                         & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U]))))) 
             | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__a_inf) 
                & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U])))) 
            | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__b_inf) 
               & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U]))))
            ? 0x7fc00000U : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__a_inf) 
                              | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__b_inf))
                              ? (0x7f800000U | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__sy) 
                                                << 0x1fU))
                              : (((0U == (0xffU & (
                                                   vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
                                                   >> 0x17U))) 
                                  | (0U == (0xffU & 
                                            (vlSelfRef.sparse_rvv_top__DOT__x_operand[1U] 
                                             >> 0x17U))))
                                  ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__sy) 
                                     << 0x1fU) : (VL_GTES_III(11, 0U, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e))
                                                   ? 
                                                  ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__sy) 
                                                   << 0x1fU)
                                                   : 
                                                  (VL_LTES_III(11, 0xffU, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e))
                                                    ? 
                                                   (0x7f800000U 
                                                    | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__sy) 
                                                       << 0x1fU))
                                                    : 
                                                   (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__sy) 
                                                     << 0x1fU) 
                                                    | ((0x7f800000U 
                                                        & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e) 
                                                           << 0x17U)) 
                                                       | (0x7fffffU 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mr))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e 
        = (0x7ffU & (((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
                                >> 0x17U)) + (0xffU 
                                              & (vlSelfRef.sparse_rvv_top__DOT__x_operand[2U] 
                                                 >> 0x17U))) 
                     - (IData)(0x7fU)));
    if ((1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod 
                       >> 0x2fU)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod 
                                    >> 0x18U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod 
                             >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__st 
            = (0U != (0x7fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod 
                                    >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod 
                             >> 0x16U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__st 
            = (0U != (0x3fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__prod 
        = (((((IData)(((0x7f800000U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U])) 
                       & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U])))) 
              | (IData)(((0x7f800000U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U])) 
                         & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U]))))) 
             | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__a_inf) 
                & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U])))) 
            | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__b_inf) 
               & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U]))))
            ? 0x7fc00000U : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__a_inf) 
                              | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__b_inf))
                              ? (0x7f800000U | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__sy) 
                                                << 0x1fU))
                              : (((0U == (0xffU & (
                                                   vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
                                                   >> 0x17U))) 
                                  | (0U == (0xffU & 
                                            (vlSelfRef.sparse_rvv_top__DOT__x_operand[2U] 
                                             >> 0x17U))))
                                  ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__sy) 
                                     << 0x1fU) : (VL_GTES_III(11, 0U, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e))
                                                   ? 
                                                  ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__sy) 
                                                   << 0x1fU)
                                                   : 
                                                  (VL_LTES_III(11, 0xffU, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e))
                                                    ? 
                                                   (0x7f800000U 
                                                    | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__sy) 
                                                       << 0x1fU))
                                                    : 
                                                   (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__sy) 
                                                     << 0x1fU) 
                                                    | ((0x7f800000U 
                                                        & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e) 
                                                           << 0x17U)) 
                                                       | (0x7fffffU 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mr))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e 
        = (0x7ffU & (((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
                                >> 0x17U)) + (0xffU 
                                              & (vlSelfRef.sparse_rvv_top__DOT__x_operand[3U] 
                                                 >> 0x17U))) 
                     - (IData)(0x7fU)));
    if ((1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod 
                       >> 0x2fU)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod 
                                    >> 0x18U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod 
                             >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__st 
            = (0U != (0x7fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod 
                                    >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod 
                             >> 0x16U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__st 
            = (0U != (0x3fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__prod 
        = (((((IData)(((0x7f800000U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U])) 
                       & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U])))) 
              | (IData)(((0x7f800000U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U])) 
                         & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U]))))) 
             | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__a_inf) 
                & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U])))) 
            | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__b_inf) 
               & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U]))))
            ? 0x7fc00000U : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__a_inf) 
                              | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__b_inf))
                              ? (0x7f800000U | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__sy) 
                                                << 0x1fU))
                              : (((0U == (0xffU & (
                                                   vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
                                                   >> 0x17U))) 
                                  | (0U == (0xffU & 
                                            (vlSelfRef.sparse_rvv_top__DOT__x_operand[3U] 
                                             >> 0x17U))))
                                  ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__sy) 
                                     << 0x1fU) : (VL_GTES_III(11, 0U, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e))
                                                   ? 
                                                  ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__sy) 
                                                   << 0x1fU)
                                                   : 
                                                  (VL_LTES_III(11, 0xffU, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e))
                                                    ? 
                                                   (0x7f800000U 
                                                    | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__sy) 
                                                       << 0x1fU))
                                                    : 
                                                   (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__sy) 
                                                     << 0x1fU) 
                                                    | ((0x7f800000U 
                                                        & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e) 
                                                           << 0x17U)) 
                                                       | (0x7fffffU 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mr))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e 
        = (0x7ffU & (((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
                                >> 0x17U)) + (0xffU 
                                              & (vlSelfRef.sparse_rvv_top__DOT__x_operand[4U] 
                                                 >> 0x17U))) 
                     - (IData)(0x7fU)));
    if ((1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod 
                       >> 0x2fU)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod 
                                    >> 0x18U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod 
                             >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__st 
            = (0U != (0x7fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod 
                                    >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod 
                             >> 0x16U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__st 
            = (0U != (0x3fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__prod 
        = (((((IData)(((0x7f800000U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U])) 
                       & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U])))) 
              | (IData)(((0x7f800000U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U])) 
                         & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U]))))) 
             | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__a_inf) 
                & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U])))) 
            | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__b_inf) 
               & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U]))))
            ? 0x7fc00000U : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__a_inf) 
                              | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__b_inf))
                              ? (0x7f800000U | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__sy) 
                                                << 0x1fU))
                              : (((0U == (0xffU & (
                                                   vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
                                                   >> 0x17U))) 
                                  | (0U == (0xffU & 
                                            (vlSelfRef.sparse_rvv_top__DOT__x_operand[4U] 
                                             >> 0x17U))))
                                  ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__sy) 
                                     << 0x1fU) : (VL_GTES_III(11, 0U, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e))
                                                   ? 
                                                  ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__sy) 
                                                   << 0x1fU)
                                                   : 
                                                  (VL_LTES_III(11, 0xffU, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e))
                                                    ? 
                                                   (0x7f800000U 
                                                    | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__sy) 
                                                       << 0x1fU))
                                                    : 
                                                   (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__sy) 
                                                     << 0x1fU) 
                                                    | ((0x7f800000U 
                                                        & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e) 
                                                           << 0x17U)) 
                                                       | (0x7fffffU 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mr))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e 
        = (0x7ffU & (((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
                                >> 0x17U)) + (0xffU 
                                              & (vlSelfRef.sparse_rvv_top__DOT__x_operand[5U] 
                                                 >> 0x17U))) 
                     - (IData)(0x7fU)));
    if ((1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod 
                       >> 0x2fU)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod 
                                    >> 0x18U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod 
                             >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__st 
            = (0U != (0x7fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod 
                                    >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod 
                             >> 0x16U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__st 
            = (0U != (0x3fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__prod 
        = (((((IData)(((0x7f800000U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U])) 
                       & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U])))) 
              | (IData)(((0x7f800000U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U])) 
                         & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U]))))) 
             | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__a_inf) 
                & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U])))) 
            | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__b_inf) 
               & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U]))))
            ? 0x7fc00000U : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__a_inf) 
                              | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__b_inf))
                              ? (0x7f800000U | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__sy) 
                                                << 0x1fU))
                              : (((0U == (0xffU & (
                                                   vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
                                                   >> 0x17U))) 
                                  | (0U == (0xffU & 
                                            (vlSelfRef.sparse_rvv_top__DOT__x_operand[5U] 
                                             >> 0x17U))))
                                  ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__sy) 
                                     << 0x1fU) : (VL_GTES_III(11, 0U, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e))
                                                   ? 
                                                  ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__sy) 
                                                   << 0x1fU)
                                                   : 
                                                  (VL_LTES_III(11, 0xffU, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e))
                                                    ? 
                                                   (0x7f800000U 
                                                    | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__sy) 
                                                       << 0x1fU))
                                                    : 
                                                   (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__sy) 
                                                     << 0x1fU) 
                                                    | ((0x7f800000U 
                                                        & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e) 
                                                           << 0x17U)) 
                                                       | (0x7fffffU 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mr))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e 
        = (0x7ffU & (((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
                                >> 0x17U)) + (0xffU 
                                              & (vlSelfRef.sparse_rvv_top__DOT__x_operand[6U] 
                                                 >> 0x17U))) 
                     - (IData)(0x7fU)));
    if ((1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod 
                       >> 0x2fU)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod 
                                    >> 0x18U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod 
                             >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__st 
            = (0U != (0x7fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod 
                                    >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod 
                             >> 0x16U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__st 
            = (0U != (0x3fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__prod 
        = (((((IData)(((0x7f800000U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U])) 
                       & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U])))) 
              | (IData)(((0x7f800000U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U])) 
                         & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U]))))) 
             | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__a_inf) 
                & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U])))) 
            | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__b_inf) 
               & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U]))))
            ? 0x7fc00000U : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__a_inf) 
                              | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__b_inf))
                              ? (0x7f800000U | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__sy) 
                                                << 0x1fU))
                              : (((0U == (0xffU & (
                                                   vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
                                                   >> 0x17U))) 
                                  | (0U == (0xffU & 
                                            (vlSelfRef.sparse_rvv_top__DOT__x_operand[6U] 
                                             >> 0x17U))))
                                  ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__sy) 
                                     << 0x1fU) : (VL_GTES_III(11, 0U, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e))
                                                   ? 
                                                  ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__sy) 
                                                   << 0x1fU)
                                                   : 
                                                  (VL_LTES_III(11, 0xffU, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e))
                                                    ? 
                                                   (0x7f800000U 
                                                    | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__sy) 
                                                       << 0x1fU))
                                                    : 
                                                   (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__sy) 
                                                     << 0x1fU) 
                                                    | ((0x7f800000U 
                                                        & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e) 
                                                           << 0x17U)) 
                                                       | (0x7fffffU 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mr))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e 
        = (0x7ffU & (((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
                                >> 0x17U)) + (0xffU 
                                              & (vlSelfRef.sparse_rvv_top__DOT__x_operand[7U] 
                                                 >> 0x17U))) 
                     - (IData)(0x7fU)));
    if ((1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod 
                       >> 0x2fU)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod 
                                    >> 0x18U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod 
                             >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__st 
            = (0U != (0x7fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod 
                                    >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod 
                             >> 0x16U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__st 
            = (0U != (0x3fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__prod 
        = (((((IData)(((0x7f800000U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U])) 
                       & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U])))) 
              | (IData)(((0x7f800000U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U])) 
                         & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U]))))) 
             | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__a_inf) 
                & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U])))) 
            | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__b_inf) 
               & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U]))))
            ? 0x7fc00000U : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__a_inf) 
                              | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__b_inf))
                              ? (0x7f800000U | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__sy) 
                                                << 0x1fU))
                              : (((0U == (0xffU & (
                                                   vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
                                                   >> 0x17U))) 
                                  | (0U == (0xffU & 
                                            (vlSelfRef.sparse_rvv_top__DOT__x_operand[7U] 
                                             >> 0x17U))))
                                  ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__sy) 
                                     << 0x1fU) : (VL_GTES_III(11, 0U, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e))
                                                   ? 
                                                  ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__sy) 
                                                   << 0x1fU)
                                                   : 
                                                  (VL_LTES_III(11, 0xffU, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e))
                                                    ? 
                                                   (0x7f800000U 
                                                    | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__sy) 
                                                       << 0x1fU))
                                                    : 
                                                   (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__sy) 
                                                     << 0x1fU) 
                                                    | ((0x7f800000U 
                                                        & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e) 
                                                           << 0x17U)) 
                                                       | (0x7fffffU 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mr))))))));
    if ((2U == (IData)(vlSelfRef.alu_op_sel))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand[7U];
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__prod;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__prod;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__prod;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__prod;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__prod;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__prod;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__prod;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__prod;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                        >> 0x17U))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__sum 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__sum 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__sum 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__sum 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__sum 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__sum 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__sum 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__sum 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mr))))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
        = ((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
            ? ((0U == (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__prod
                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__sum
                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__sum
                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__acc)))
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
        = ((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
            ? ((0U == (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__prod
                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__sum
                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__sum
                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__acc)))
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
        = ((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
            ? ((0U == (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__prod
                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__sum
                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__sum
                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__acc)))
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
        = ((8U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
            ? ((0U == (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__prod
                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__sum
                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__sum
                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__acc)))
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
        = ((0x10U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
            ? ((0U == (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__prod
                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__sum
                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__sum
                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__acc)))
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
        = ((0x20U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
            ? ((0U == (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__prod
                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__sum
                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__sum
                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__acc)))
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
        = ((0x40U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
            ? ((0U == (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__prod
                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__sum
                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__sum
                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__acc)))
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
        = ((0x80U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
            ? ((0U == (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__prod
                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__sum
                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__sum
                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__acc)))
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[0U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a;
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[1U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b;
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[2U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a;
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[3U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b;
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[4U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a;
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[5U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b;
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[6U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a;
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a)));
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a;
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b;
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U] 
        = (IData)((((QData)((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b)) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a))));
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b)) 
                     << 0x20U) | (QData)((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a))) 
                   >> 0x20U));
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a;
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b;
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U] 
        = (IData)((((QData)((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b)) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a))));
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b)) 
                     << 0x20U) | (QData)((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a))) 
                   >> 0x20U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[7U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b;
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                        >> 0x17U))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mr))))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                        >> 0x17U))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mr))))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                        >> 0x17U))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mr))))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_l 
        = ((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                            >> 0x17U))) ? 0U : (0x4000000U 
                                                | (0x3fffff8U 
                                                   & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                                                      << 3U))));
    if ((0x1bU <= (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                            >> 0x17U)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__sticky_s = 0U;
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__sticky_s = 0U;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res 
        = (0xfffffffU & ((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                          >> 0x1fU) ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_l 
                                       - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_l 
                             + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__e 
        = ((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                     >> 0x17U)) + (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p 
                                   - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__red_tree_out = ((IData)(
                                                           ((0x7f800000U 
                                                             == 
                                                             (0x7f800000U 
                                                              & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3)) 
                                                            & (0U 
                                                               != 
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3))))
                                                    ? 0x7fc00000U
                                                    : 
                                                   ((IData)(
                                                            (0x7f800000U 
                                                             == 
                                                             (0x7fffffffU 
                                                              & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3)))
                                                     ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3
                                                     : 
                                                    ((0U 
                                                      == 
                                                      (0xffU 
                                                       & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                                                          >> 0x17U)))
                                                      ? 0U
                                                      : 
                                                     ((0U 
                                                       == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)
                                                       ? 0U
                                                       : 
                                                      (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__e)
                                                        ? 
                                                       (0x80000000U 
                                                        & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3)
                                                        : 
                                                       (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__e)
                                                         ? 
                                                        (0x7f800000U 
                                                         | (0x80000000U 
                                                            & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3))
                                                         : 
                                                        ((0x80000000U 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3) 
                                                         | ((0x7f800000U 
                                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__e 
                                                                << 0x17U)) 
                                                            | (0x7fffffU 
                                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mr)))))))));
}

void Vsparse_rvv_top___024root___eval_triggers__ico(Vsparse_rvv_top___024root* vlSelf);

bool Vsparse_rvv_top___024root___eval_phase__ico(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_phase__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vsparse_rvv_top___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vsparse_rvv_top___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vsparse_rvv_top___024root___eval_act(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vsparse_rvv_top___024root___nba_sequent__TOP__0(Vsparse_rvv_top___024root* vlSelf);

void Vsparse_rvv_top___024root___eval_nba(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsparse_rvv_top___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
}

VL_INLINE_OPT void Vsparse_rvv_top___024root___nba_sequent__TOP__0(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0;
    __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0 = 0;
    CData/*4:0*/ __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0;
    __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0 = 0;
    IData/*31:0*/ __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1;
    __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1 = 0;
    CData/*4:0*/ __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1;
    __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1 = 0;
    CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1 = 0;
    IData/*31:0*/ __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2;
    __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2 = 0;
    CData/*4:0*/ __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2;
    __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2 = 0;
    CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2 = 0;
    IData/*31:0*/ __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3;
    __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3 = 0;
    CData/*4:0*/ __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3;
    __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3 = 0;
    CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3 = 0;
    IData/*31:0*/ __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4;
    __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4 = 0;
    CData/*4:0*/ __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4;
    __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4 = 0;
    CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4 = 0;
    IData/*31:0*/ __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5;
    __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5 = 0;
    CData/*4:0*/ __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5;
    __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5 = 0;
    CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5 = 0;
    IData/*31:0*/ __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6;
    __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6 = 0;
    CData/*4:0*/ __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6;
    __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6 = 0;
    CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6 = 0;
    IData/*31:0*/ __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7;
    __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7 = 0;
    CData/*4:0*/ __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7;
    __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7 = 0;
    CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7 = 0;
    CData/*0:0*/ __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v8;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v8 = 0;
    // Body
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0 = 0U;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1 = 0U;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2 = 0U;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3 = 0U;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4 = 0U;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5 = 0U;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6 = 0U;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7 = 0U;
    __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v8 = 0U;
    if ((1U & (~ (IData)(vlSelfRef.rst_n)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__i = 0x20U;
    }
    if (vlSelfRef.rst_n) {
        if (vlSelfRef.sparse_rvv_top__DOT__vrf_we_eff) {
            vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__l = 8U;
            if ((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__vrf_lane_msk))) {
                __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0 
                    = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U];
                __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0 
                    = vlSelfRef.vd_addr;
                __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0 = 1U;
            }
            if ((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__vrf_lane_msk))) {
                __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1 
                    = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U];
                __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1 
                    = vlSelfRef.vd_addr;
                __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1 = 1U;
            }
            if ((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__vrf_lane_msk))) {
                __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2 
                    = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U];
                __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2 
                    = vlSelfRef.vd_addr;
                __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2 = 1U;
            }
            if ((8U & (IData)(vlSelfRef.sparse_rvv_top__DOT__vrf_lane_msk))) {
                __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3 
                    = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U];
                __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3 
                    = vlSelfRef.vd_addr;
                __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3 = 1U;
            }
            if ((0x10U & (IData)(vlSelfRef.sparse_rvv_top__DOT__vrf_lane_msk))) {
                __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4 
                    = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U];
                __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4 
                    = vlSelfRef.vd_addr;
                __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4 = 1U;
            }
            if ((0x20U & (IData)(vlSelfRef.sparse_rvv_top__DOT__vrf_lane_msk))) {
                __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5 
                    = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U];
                __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5 
                    = vlSelfRef.vd_addr;
                __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5 = 1U;
            }
            if ((0x40U & (IData)(vlSelfRef.sparse_rvv_top__DOT__vrf_lane_msk))) {
                __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6 
                    = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U];
                __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6 
                    = vlSelfRef.vd_addr;
                __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6 = 1U;
            }
            if ((0x80U & (IData)(vlSelfRef.sparse_rvv_top__DOT__vrf_lane_msk))) {
                __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7 
                    = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U];
                __VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7 
                    = vlSelfRef.vd_addr;
                __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7 = 1U;
            }
        }
        if (vlSelfRef.step_valid) {
            vlSelfRef.perf_saved_l1d_reqs = (vlSelfRef.perf_saved_l1d_reqs 
                                             + (IData)(vlSelfRef.sparse_rvv_top__DOT__saved_reqs));
            vlSelfRef.perf_coalesced_reqs = (vlSelfRef.perf_coalesced_reqs 
                                             + (IData)(vlSelfRef.sparse_rvv_top__DOT__coal_reqs));
            vlSelfRef.perf_issued_steps = (vlSelfRef.perf_issued_steps 
                                           + ((IData)(vlSelfRef.sparse_rvv_top__DOT__step_skip)
                                               ? 0U
                                               : 1U));
            vlSelfRef.perf_skipped_steps = (vlSelfRef.perf_skipped_steps 
                                            + ((IData)(vlSelfRef.sparse_rvv_top__DOT__step_skip)
                                                ? 1U
                                                : 0U));
            vlSelfRef.perf_skipped_zeros = (vlSelfRef.perf_skipped_zeros 
                                            + (IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_skip_cnt));
            vlSelfRef.perf_useful_ops = (vlSelfRef.perf_useful_ops 
                                         + ((IData)(vlSelfRef.use_bitmap_mode)
                                             ? (IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_nnz_cnt)
                                             : (IData)(vlSelfRef.sparse_rvv_top__DOT__uncoal_reqs)));
            vlSelfRef.vec_wb_out[0U] = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U];
            vlSelfRef.vec_wb_out[1U] = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U];
            vlSelfRef.vec_wb_out[2U] = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U];
            vlSelfRef.vec_wb_out[3U] = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U];
            vlSelfRef.vec_wb_out[4U] = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U];
            vlSelfRef.vec_wb_out[5U] = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U];
            vlSelfRef.vec_wb_out[6U] = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U];
            vlSelfRef.vec_wb_out[7U] = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U];
            vlSelfRef.reduced_row_sum = vlSelfRef.sparse_rvv_top__DOT__red_tree_out;
        }
    } else {
        vlSelfRef.perf_saved_l1d_reqs = 0U;
        vlSelfRef.perf_coalesced_reqs = 0U;
        vlSelfRef.perf_issued_steps = 0U;
        vlSelfRef.perf_skipped_steps = 0U;
        vlSelfRef.perf_skipped_zeros = 0U;
        vlSelfRef.perf_useful_ops = 0U;
        __VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v8 = 1U;
        vlSelfRef.vec_wb_out[0U] = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.vec_wb_out[1U] = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.vec_wb_out[2U] = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.vec_wb_out[3U] = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.vec_wb_out[4U] = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.vec_wb_out[5U] = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.vec_wb_out[6U] = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.vec_wb_out[7U] = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.reduced_row_sum = 0U;
    }
    if (__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0][0U] 
            = __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0;
    }
    if (__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1][1U] 
            = __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1;
    }
    if (__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2][2U] 
            = __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2;
    }
    if (__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3][3U] 
            = __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3;
    }
    if (__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4][4U] 
            = __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4;
    }
    if (__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5][5U] 
            = __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5;
    }
    if (__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6][6U] 
            = __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6;
    }
    if (__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7][7U] 
            = __VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7;
    }
    if (__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v8) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[1U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[1U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[1U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[1U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[1U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[1U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[1U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[1U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[2U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[2U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[2U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[2U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[2U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[2U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[2U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[2U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[3U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[3U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[3U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[3U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[3U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[3U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[3U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[3U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[4U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[4U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[4U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[4U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[4U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[4U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[4U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[4U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[5U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[5U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[5U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[5U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[5U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[5U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[5U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[5U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[6U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[6U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[6U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[6U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[6U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[6U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[6U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[6U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[7U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[7U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[7U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[7U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[7U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[7U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[7U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[7U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[8U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[8U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[8U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[8U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[8U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[8U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[8U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[8U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[9U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[9U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[9U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[9U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[9U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[9U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[9U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[9U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xaU][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xaU][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xaU][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xaU][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xaU][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xaU][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xaU][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xaU][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xbU][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xbU][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xbU][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xbU][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xbU][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xbU][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xbU][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xbU][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xcU][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xcU][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xcU][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xcU][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xcU][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xcU][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xcU][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xcU][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xdU][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xdU][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xdU][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xdU][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xdU][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xdU][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xdU][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xdU][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xeU][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xeU][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xeU][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xeU][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xeU][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xeU][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xeU][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xeU][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xfU][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xfU][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xfU][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xfU][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xfU][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xfU][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xfU][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0xfU][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x10U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x10U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x10U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x10U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x10U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x10U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x10U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x10U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x11U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x11U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x11U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x11U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x11U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x11U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x11U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x11U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x12U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x12U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x12U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x12U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x12U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x12U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x12U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x12U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x13U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x13U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x13U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x13U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x13U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x13U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x13U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x13U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x14U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x14U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x14U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x14U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x14U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x14U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x14U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x14U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x15U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x15U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x15U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x15U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x15U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x15U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x15U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x15U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x16U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x16U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x16U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x16U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x16U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x16U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x16U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x16U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x17U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x17U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x17U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x17U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x17U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x17U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x17U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x17U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x18U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x18U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x18U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x18U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x18U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x18U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x18U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x18U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x19U][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x19U][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x19U][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x19U][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x19U][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x19U][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x19U][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x19U][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1aU][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1aU][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1aU][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1aU][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1aU][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1aU][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1aU][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1aU][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1bU][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1bU][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1bU][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1bU][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1bU][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1bU][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1bU][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1bU][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1cU][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1cU][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1cU][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1cU][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1cU][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1cU][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1cU][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1cU][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1dU][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1dU][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1dU][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1dU][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1dU][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1dU][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1dU][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1dU][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1eU][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1eU][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1eU][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1eU][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1eU][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1eU][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1eU][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1eU][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1fU][0U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1fU][1U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1fU][2U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1fU][3U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1fU][4U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1fU][5U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1fU][6U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[0x1fU][7U] 
            = Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U];
    }
    if (vlSelfRef.acc_clear) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__acc = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__acc = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__acc = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__acc = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__acc = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__acc = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__acc = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__acc = 0U;
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vd_addr][7U];
    }
    if (vlSelfRef.operand_from_vrf) {
        vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs1_addr][0U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs1_addr][1U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs1_addr][2U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs1_addr][3U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs1_addr][4U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs1_addr][5U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs1_addr][6U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs1_addr][7U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[0U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs2_addr][0U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[1U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs2_addr][1U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[2U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs2_addr][2U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[3U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs2_addr][3U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[4U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs2_addr][4U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[5U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs2_addr][5U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[6U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs2_addr][6U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand[7U] 
            = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
            [vlSelfRef.vs2_addr][7U];
    } else {
        vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
            = vlSelfRef.mat_val_vec_in[0U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
            = vlSelfRef.mat_val_vec_in[1U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
            = vlSelfRef.mat_val_vec_in[2U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
            = vlSelfRef.mat_val_vec_in[3U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
            = vlSelfRef.mat_val_vec_in[4U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
            = vlSelfRef.mat_val_vec_in[5U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
            = vlSelfRef.mat_val_vec_in[6U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
            = vlSelfRef.mat_val_vec_in[7U];
        if (vlSelfRef.use_bitmap_mode) {
            vlSelfRef.sparse_rvv_top__DOT__x_operand[0U] 
                = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[0U];
            vlSelfRef.sparse_rvv_top__DOT__x_operand[1U] 
                = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[1U];
            vlSelfRef.sparse_rvv_top__DOT__x_operand[2U] 
                = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[2U];
            vlSelfRef.sparse_rvv_top__DOT__x_operand[3U] 
                = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[3U];
            vlSelfRef.sparse_rvv_top__DOT__x_operand[4U] 
                = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[4U];
            vlSelfRef.sparse_rvv_top__DOT__x_operand[5U] 
                = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[5U];
            vlSelfRef.sparse_rvv_top__DOT__x_operand[6U] 
                = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[6U];
            vlSelfRef.sparse_rvv_top__DOT__x_operand[7U] 
                = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[7U];
        } else {
            vlSelfRef.sparse_rvv_top__DOT__x_operand[0U] 
                = vlSelfRef.gathered_x_vec_in[0U];
            vlSelfRef.sparse_rvv_top__DOT__x_operand[1U] 
                = vlSelfRef.gathered_x_vec_in[1U];
            vlSelfRef.sparse_rvv_top__DOT__x_operand[2U] 
                = vlSelfRef.gathered_x_vec_in[2U];
            vlSelfRef.sparse_rvv_top__DOT__x_operand[3U] 
                = vlSelfRef.gathered_x_vec_in[3U];
            vlSelfRef.sparse_rvv_top__DOT__x_operand[4U] 
                = vlSelfRef.gathered_x_vec_in[4U];
            vlSelfRef.sparse_rvv_top__DOT__x_operand[5U] 
                = vlSelfRef.gathered_x_vec_in[5U];
            vlSelfRef.sparse_rvv_top__DOT__x_operand[6U] 
                = vlSelfRef.gathered_x_vec_in[6U];
            vlSelfRef.sparse_rvv_top__DOT__x_operand[7U] 
                = vlSelfRef.gathered_x_vec_in[7U];
        }
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U])));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__sy 
        = ((vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
            ^ vlSelfRef.sparse_rvv_top__DOT__x_operand[0U]) 
           >> 0x1fU);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod 
        = (0xffffffffffffULL & ((0x800000ULL | (QData)((IData)(
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U])))) 
                                * (0x800000ULL | (QData)((IData)(
                                                                 (0x7fffffU 
                                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U]))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__sy 
        = ((vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
            ^ vlSelfRef.sparse_rvv_top__DOT__x_operand[1U]) 
           >> 0x1fU);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod 
        = (0xffffffffffffULL & ((0x800000ULL | (QData)((IData)(
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U])))) 
                                * (0x800000ULL | (QData)((IData)(
                                                                 (0x7fffffU 
                                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U]))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__sy 
        = ((vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
            ^ vlSelfRef.sparse_rvv_top__DOT__x_operand[2U]) 
           >> 0x1fU);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod 
        = (0xffffffffffffULL & ((0x800000ULL | (QData)((IData)(
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U])))) 
                                * (0x800000ULL | (QData)((IData)(
                                                                 (0x7fffffU 
                                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U]))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__sy 
        = ((vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
            ^ vlSelfRef.sparse_rvv_top__DOT__x_operand[3U]) 
           >> 0x1fU);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod 
        = (0xffffffffffffULL & ((0x800000ULL | (QData)((IData)(
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U])))) 
                                * (0x800000ULL | (QData)((IData)(
                                                                 (0x7fffffU 
                                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U]))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__sy 
        = ((vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
            ^ vlSelfRef.sparse_rvv_top__DOT__x_operand[4U]) 
           >> 0x1fU);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod 
        = (0xffffffffffffULL & ((0x800000ULL | (QData)((IData)(
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U])))) 
                                * (0x800000ULL | (QData)((IData)(
                                                                 (0x7fffffU 
                                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U]))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__sy 
        = ((vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
            ^ vlSelfRef.sparse_rvv_top__DOT__x_operand[5U]) 
           >> 0x1fU);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod 
        = (0xffffffffffffULL & ((0x800000ULL | (QData)((IData)(
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U])))) 
                                * (0x800000ULL | (QData)((IData)(
                                                                 (0x7fffffU 
                                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U]))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__sy 
        = ((vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
            ^ vlSelfRef.sparse_rvv_top__DOT__x_operand[6U]) 
           >> 0x1fU);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod 
        = (0xffffffffffffULL & ((0x800000ULL | (QData)((IData)(
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U])))) 
                                * (0x800000ULL | (QData)((IData)(
                                                                 (0x7fffffU 
                                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U]))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__sy 
        = ((vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
            ^ vlSelfRef.sparse_rvv_top__DOT__x_operand[7U]) 
           >> 0x1fU);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod 
        = (0xffffffffffffULL & ((0x800000ULL | (QData)((IData)(
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U])))) 
                                * (0x800000ULL | (QData)((IData)(
                                                                 (0x7fffffU 
                                                                  & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U]))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
        = ((2U == (IData)(vlSelfRef.alu_op_sel)) ? 
           vlSelfRef.sparse_rvv_top__DOT__val_operand[0U]
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
        = ((2U == (IData)(vlSelfRef.alu_op_sel)) ? 
           vlSelfRef.sparse_rvv_top__DOT__val_operand[1U]
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
        = ((2U == (IData)(vlSelfRef.alu_op_sel)) ? 
           vlSelfRef.sparse_rvv_top__DOT__val_operand[2U]
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
        = ((2U == (IData)(vlSelfRef.alu_op_sel)) ? 
           vlSelfRef.sparse_rvv_top__DOT__val_operand[3U]
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
        = ((2U == (IData)(vlSelfRef.alu_op_sel)) ? 
           vlSelfRef.sparse_rvv_top__DOT__val_operand[4U]
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
        = ((2U == (IData)(vlSelfRef.alu_op_sel)) ? 
           vlSelfRef.sparse_rvv_top__DOT__val_operand[5U]
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
        = ((2U == (IData)(vlSelfRef.alu_op_sel)) ? 
           vlSelfRef.sparse_rvv_top__DOT__val_operand[6U]
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
        = ((2U == (IData)(vlSelfRef.alu_op_sel)) ? 
           vlSelfRef.sparse_rvv_top__DOT__val_operand[7U]
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e 
        = (0x7ffU & (((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
                                >> 0x17U)) + (0xffU 
                                              & (vlSelfRef.sparse_rvv_top__DOT__x_operand[0U] 
                                                 >> 0x17U))) 
                     - (IData)(0x7fU)));
    if ((1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod 
                       >> 0x2fU)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod 
                                    >> 0x18U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod 
                             >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__st 
            = (0U != (0x7fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod 
                                    >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod 
                             >> 0x16U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__st 
            = (0U != (0x3fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__prod)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__prod 
        = (((((IData)(((0x7f800000U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U])) 
                       & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U])))) 
              | (IData)(((0x7f800000U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U])) 
                         & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U]))))) 
             | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__a_inf) 
                & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__x_operand[0U])))) 
            | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__b_inf) 
               & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__val_operand[0U]))))
            ? 0x7fc00000U : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__a_inf) 
                              | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__b_inf))
                              ? (0x7f800000U | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__sy) 
                                                << 0x1fU))
                              : (((0U == (0xffU & (
                                                   vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
                                                   >> 0x17U))) 
                                  | (0U == (0xffU & 
                                            (vlSelfRef.sparse_rvv_top__DOT__x_operand[0U] 
                                             >> 0x17U))))
                                  ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__sy) 
                                     << 0x1fU) : (VL_GTES_III(11, 0U, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e))
                                                   ? 
                                                  ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__sy) 
                                                   << 0x1fU)
                                                   : 
                                                  (VL_LTES_III(11, 0xffU, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e))
                                                    ? 
                                                   (0x7f800000U 
                                                    | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__sy) 
                                                       << 0x1fU))
                                                    : 
                                                   (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__sy) 
                                                     << 0x1fU) 
                                                    | ((0x7f800000U 
                                                        & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__e) 
                                                           << 0x17U)) 
                                                       | (0x7fffffU 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_mul__DOT__mr))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e 
        = (0x7ffU & (((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
                                >> 0x17U)) + (0xffU 
                                              & (vlSelfRef.sparse_rvv_top__DOT__x_operand[1U] 
                                                 >> 0x17U))) 
                     - (IData)(0x7fU)));
    if ((1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod 
                       >> 0x2fU)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod 
                                    >> 0x18U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod 
                             >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__st 
            = (0U != (0x7fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod 
                                    >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod 
                             >> 0x16U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__st 
            = (0U != (0x3fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__prod)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__prod 
        = (((((IData)(((0x7f800000U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U])) 
                       & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U])))) 
              | (IData)(((0x7f800000U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U])) 
                         & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U]))))) 
             | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__a_inf) 
                & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__x_operand[1U])))) 
            | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__b_inf) 
               & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__val_operand[1U]))))
            ? 0x7fc00000U : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__a_inf) 
                              | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__b_inf))
                              ? (0x7f800000U | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__sy) 
                                                << 0x1fU))
                              : (((0U == (0xffU & (
                                                   vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
                                                   >> 0x17U))) 
                                  | (0U == (0xffU & 
                                            (vlSelfRef.sparse_rvv_top__DOT__x_operand[1U] 
                                             >> 0x17U))))
                                  ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__sy) 
                                     << 0x1fU) : (VL_GTES_III(11, 0U, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e))
                                                   ? 
                                                  ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__sy) 
                                                   << 0x1fU)
                                                   : 
                                                  (VL_LTES_III(11, 0xffU, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e))
                                                    ? 
                                                   (0x7f800000U 
                                                    | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__sy) 
                                                       << 0x1fU))
                                                    : 
                                                   (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__sy) 
                                                     << 0x1fU) 
                                                    | ((0x7f800000U 
                                                        & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__e) 
                                                           << 0x17U)) 
                                                       | (0x7fffffU 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_mul__DOT__mr))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e 
        = (0x7ffU & (((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
                                >> 0x17U)) + (0xffU 
                                              & (vlSelfRef.sparse_rvv_top__DOT__x_operand[2U] 
                                                 >> 0x17U))) 
                     - (IData)(0x7fU)));
    if ((1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod 
                       >> 0x2fU)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod 
                                    >> 0x18U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod 
                             >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__st 
            = (0U != (0x7fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod 
                                    >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod 
                             >> 0x16U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__st 
            = (0U != (0x3fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__prod)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__prod 
        = (((((IData)(((0x7f800000U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U])) 
                       & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U])))) 
              | (IData)(((0x7f800000U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U])) 
                         & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U]))))) 
             | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__a_inf) 
                & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__x_operand[2U])))) 
            | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__b_inf) 
               & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__val_operand[2U]))))
            ? 0x7fc00000U : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__a_inf) 
                              | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__b_inf))
                              ? (0x7f800000U | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__sy) 
                                                << 0x1fU))
                              : (((0U == (0xffU & (
                                                   vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
                                                   >> 0x17U))) 
                                  | (0U == (0xffU & 
                                            (vlSelfRef.sparse_rvv_top__DOT__x_operand[2U] 
                                             >> 0x17U))))
                                  ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__sy) 
                                     << 0x1fU) : (VL_GTES_III(11, 0U, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e))
                                                   ? 
                                                  ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__sy) 
                                                   << 0x1fU)
                                                   : 
                                                  (VL_LTES_III(11, 0xffU, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e))
                                                    ? 
                                                   (0x7f800000U 
                                                    | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__sy) 
                                                       << 0x1fU))
                                                    : 
                                                   (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__sy) 
                                                     << 0x1fU) 
                                                    | ((0x7f800000U 
                                                        & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__e) 
                                                           << 0x17U)) 
                                                       | (0x7fffffU 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_mul__DOT__mr))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e 
        = (0x7ffU & (((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
                                >> 0x17U)) + (0xffU 
                                              & (vlSelfRef.sparse_rvv_top__DOT__x_operand[3U] 
                                                 >> 0x17U))) 
                     - (IData)(0x7fU)));
    if ((1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod 
                       >> 0x2fU)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod 
                                    >> 0x18U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod 
                             >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__st 
            = (0U != (0x7fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod 
                                    >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod 
                             >> 0x16U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__st 
            = (0U != (0x3fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__prod)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__prod 
        = (((((IData)(((0x7f800000U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U])) 
                       & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U])))) 
              | (IData)(((0x7f800000U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U])) 
                         & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U]))))) 
             | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__a_inf) 
                & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__x_operand[3U])))) 
            | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__b_inf) 
               & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__val_operand[3U]))))
            ? 0x7fc00000U : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__a_inf) 
                              | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__b_inf))
                              ? (0x7f800000U | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__sy) 
                                                << 0x1fU))
                              : (((0U == (0xffU & (
                                                   vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
                                                   >> 0x17U))) 
                                  | (0U == (0xffU & 
                                            (vlSelfRef.sparse_rvv_top__DOT__x_operand[3U] 
                                             >> 0x17U))))
                                  ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__sy) 
                                     << 0x1fU) : (VL_GTES_III(11, 0U, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e))
                                                   ? 
                                                  ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__sy) 
                                                   << 0x1fU)
                                                   : 
                                                  (VL_LTES_III(11, 0xffU, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e))
                                                    ? 
                                                   (0x7f800000U 
                                                    | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__sy) 
                                                       << 0x1fU))
                                                    : 
                                                   (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__sy) 
                                                     << 0x1fU) 
                                                    | ((0x7f800000U 
                                                        & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__e) 
                                                           << 0x17U)) 
                                                       | (0x7fffffU 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_mul__DOT__mr))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e 
        = (0x7ffU & (((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
                                >> 0x17U)) + (0xffU 
                                              & (vlSelfRef.sparse_rvv_top__DOT__x_operand[4U] 
                                                 >> 0x17U))) 
                     - (IData)(0x7fU)));
    if ((1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod 
                       >> 0x2fU)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod 
                                    >> 0x18U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod 
                             >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__st 
            = (0U != (0x7fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod 
                                    >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod 
                             >> 0x16U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__st 
            = (0U != (0x3fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__prod)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__prod 
        = (((((IData)(((0x7f800000U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U])) 
                       & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U])))) 
              | (IData)(((0x7f800000U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U])) 
                         & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U]))))) 
             | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__a_inf) 
                & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__x_operand[4U])))) 
            | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__b_inf) 
               & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__val_operand[4U]))))
            ? 0x7fc00000U : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__a_inf) 
                              | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__b_inf))
                              ? (0x7f800000U | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__sy) 
                                                << 0x1fU))
                              : (((0U == (0xffU & (
                                                   vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
                                                   >> 0x17U))) 
                                  | (0U == (0xffU & 
                                            (vlSelfRef.sparse_rvv_top__DOT__x_operand[4U] 
                                             >> 0x17U))))
                                  ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__sy) 
                                     << 0x1fU) : (VL_GTES_III(11, 0U, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e))
                                                   ? 
                                                  ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__sy) 
                                                   << 0x1fU)
                                                   : 
                                                  (VL_LTES_III(11, 0xffU, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e))
                                                    ? 
                                                   (0x7f800000U 
                                                    | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__sy) 
                                                       << 0x1fU))
                                                    : 
                                                   (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__sy) 
                                                     << 0x1fU) 
                                                    | ((0x7f800000U 
                                                        & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__e) 
                                                           << 0x17U)) 
                                                       | (0x7fffffU 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_mul__DOT__mr))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e 
        = (0x7ffU & (((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
                                >> 0x17U)) + (0xffU 
                                              & (vlSelfRef.sparse_rvv_top__DOT__x_operand[5U] 
                                                 >> 0x17U))) 
                     - (IData)(0x7fU)));
    if ((1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod 
                       >> 0x2fU)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod 
                                    >> 0x18U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod 
                             >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__st 
            = (0U != (0x7fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod 
                                    >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod 
                             >> 0x16U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__st 
            = (0U != (0x3fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__prod)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__prod 
        = (((((IData)(((0x7f800000U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U])) 
                       & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U])))) 
              | (IData)(((0x7f800000U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U])) 
                         & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U]))))) 
             | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__a_inf) 
                & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__x_operand[5U])))) 
            | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__b_inf) 
               & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__val_operand[5U]))))
            ? 0x7fc00000U : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__a_inf) 
                              | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__b_inf))
                              ? (0x7f800000U | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__sy) 
                                                << 0x1fU))
                              : (((0U == (0xffU & (
                                                   vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
                                                   >> 0x17U))) 
                                  | (0U == (0xffU & 
                                            (vlSelfRef.sparse_rvv_top__DOT__x_operand[5U] 
                                             >> 0x17U))))
                                  ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__sy) 
                                     << 0x1fU) : (VL_GTES_III(11, 0U, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e))
                                                   ? 
                                                  ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__sy) 
                                                   << 0x1fU)
                                                   : 
                                                  (VL_LTES_III(11, 0xffU, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e))
                                                    ? 
                                                   (0x7f800000U 
                                                    | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__sy) 
                                                       << 0x1fU))
                                                    : 
                                                   (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__sy) 
                                                     << 0x1fU) 
                                                    | ((0x7f800000U 
                                                        & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__e) 
                                                           << 0x17U)) 
                                                       | (0x7fffffU 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_mul__DOT__mr))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e 
        = (0x7ffU & (((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
                                >> 0x17U)) + (0xffU 
                                              & (vlSelfRef.sparse_rvv_top__DOT__x_operand[6U] 
                                                 >> 0x17U))) 
                     - (IData)(0x7fU)));
    if ((1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod 
                       >> 0x2fU)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod 
                                    >> 0x18U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod 
                             >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__st 
            = (0U != (0x7fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod 
                                    >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod 
                             >> 0x16U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__st 
            = (0U != (0x3fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__prod)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__prod 
        = (((((IData)(((0x7f800000U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U])) 
                       & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U])))) 
              | (IData)(((0x7f800000U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U])) 
                         & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U]))))) 
             | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__a_inf) 
                & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__x_operand[6U])))) 
            | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__b_inf) 
               & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__val_operand[6U]))))
            ? 0x7fc00000U : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__a_inf) 
                              | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__b_inf))
                              ? (0x7f800000U | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__sy) 
                                                << 0x1fU))
                              : (((0U == (0xffU & (
                                                   vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
                                                   >> 0x17U))) 
                                  | (0U == (0xffU & 
                                            (vlSelfRef.sparse_rvv_top__DOT__x_operand[6U] 
                                             >> 0x17U))))
                                  ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__sy) 
                                     << 0x1fU) : (VL_GTES_III(11, 0U, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e))
                                                   ? 
                                                  ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__sy) 
                                                   << 0x1fU)
                                                   : 
                                                  (VL_LTES_III(11, 0xffU, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e))
                                                    ? 
                                                   (0x7f800000U 
                                                    | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__sy) 
                                                       << 0x1fU))
                                                    : 
                                                   (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__sy) 
                                                     << 0x1fU) 
                                                    | ((0x7f800000U 
                                                        & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__e) 
                                                           << 0x17U)) 
                                                       | (0x7fffffU 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_mul__DOT__mr))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e 
        = (0x7ffU & (((0xffU & (vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
                                >> 0x17U)) + (0xffU 
                                              & (vlSelfRef.sparse_rvv_top__DOT__x_operand[7U] 
                                                 >> 0x17U))) 
                     - (IData)(0x7fU)));
    if ((1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod 
                       >> 0x2fU)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod 
                                    >> 0x18U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod 
                             >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__st 
            = (0U != (0x7fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mant 
            = (0xffffffU & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod 
                                    >> 0x17U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__g 
            = (1U & (IData)((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod 
                             >> 0x16U)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__st 
            = (0U != (0x3fffffU & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__prod)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e 
            = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e)));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__prod 
        = (((((IData)(((0x7f800000U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U])) 
                       & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U])))) 
              | (IData)(((0x7f800000U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U])) 
                         & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U]))))) 
             | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__a_inf) 
                & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__x_operand[7U])))) 
            | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__b_inf) 
               & (0U == (0x7f800000U & vlSelfRef.sparse_rvv_top__DOT__val_operand[7U]))))
            ? 0x7fc00000U : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__a_inf) 
                              | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__b_inf))
                              ? (0x7f800000U | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__sy) 
                                                << 0x1fU))
                              : (((0U == (0xffU & (
                                                   vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
                                                   >> 0x17U))) 
                                  | (0U == (0xffU & 
                                            (vlSelfRef.sparse_rvv_top__DOT__x_operand[7U] 
                                             >> 0x17U))))
                                  ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__sy) 
                                     << 0x1fU) : (VL_GTES_III(11, 0U, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e))
                                                   ? 
                                                  ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__sy) 
                                                   << 0x1fU)
                                                   : 
                                                  (VL_LTES_III(11, 0xffU, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e))
                                                    ? 
                                                   (0x7f800000U 
                                                    | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__sy) 
                                                       << 0x1fU))
                                                    : 
                                                   (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__sy) 
                                                     << 0x1fU) 
                                                    | ((0x7f800000U 
                                                        & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__e) 
                                                           << 0x17U)) 
                                                       | (0x7fffffU 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_mul__DOT__mr))))))));
    if ((2U == (IData)(vlSelfRef.alu_op_sel))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand[7U];
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__prod;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__prod;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__prod;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__prod;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__prod;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__prod;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__prod;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
            = vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__prod;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                        >> 0x17U))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__sum 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_x 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__add_y))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__u_add__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__sum 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_x 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__add_y))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__u_add__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__sum 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_x 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__add_y))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__u_add__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__sum 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_x 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__add_y))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__u_add__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__sum 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_x 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__add_y))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__u_add__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__sum 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_x 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__add_y))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__u_add__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__sum 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_x 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__add_y))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__u_add__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__sum 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_x 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__add_y))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__u_add__DOT__mr))))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
        = ((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
            ? ((0U == (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__prod
                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__sum
                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__sum
                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__acc)))
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__0__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
        = ((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
            ? ((0U == (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__prod
                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__sum
                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__sum
                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__acc)))
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__1__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
        = ((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
            ? ((0U == (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__prod
                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__sum
                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__sum
                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__acc)))
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__2__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
        = ((8U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
            ? ((0U == (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__prod
                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__sum
                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__sum
                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__acc)))
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__3__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
        = ((0x10U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
            ? ((0U == (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__prod
                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__sum
                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__sum
                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__acc)))
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__4__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
        = ((0x20U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
            ? ((0U == (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__prod
                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__sum
                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__sum
                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__acc)))
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__5__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
        = ((0x40U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
            ? ((0U == (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__prod
                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__sum
                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__sum
                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__acc)))
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__6__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
        = ((0x80U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
            ? ((0U == (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__prod
                : ((1U == (IData)(vlSelfRef.alu_op_sel))
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__sum
                    : ((2U == (IData)(vlSelfRef.alu_op_sel))
                        ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__sum
                        : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__acc)))
            : vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__lane__BRA__7__KET____DOT__acc);
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[0U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a;
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[1U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b;
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[2U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a;
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[3U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b;
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[4U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a;
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[5U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b;
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[6U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a;
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a)));
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a;
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b;
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U] 
        = (IData)((((QData)((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b)) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a))));
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b)) 
                     << 0x20U) | (QData)((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a))) 
                   >> 0x20U));
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a;
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b;
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U] 
        = (IData)((((QData)((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b)) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a))));
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b)) 
                     << 0x20U) | (QData)((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a))) 
                   >> 0x20U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__l[7U] 
        = vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b;
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                        >> 0x17U))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__a 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a0__b))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a0__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__a 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a1__b))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a1__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__a 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a2__b))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a2__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__a 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT____Vcellinp__u_a3__b))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_a3__DOT__mr))))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0) 
                                                << 3U))));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                        >> 0x17U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                        >> 0x17U))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_0 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_1))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b0__DOT__mr))))))))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_2 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s1_3))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_b1__DOT__mr))))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__b_inf 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge 
        = ((0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0) 
           >= (0x7fffffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1));
    if (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                        >> 0x17U));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__s_l 
            = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                     >> 0x1fU));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e_l 
            = (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                        >> 0x17U));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_l 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s0 
        = (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
             ? (0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                >> 0x17U))) : (0U == 
                                               (0xffU 
                                                & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                                   >> 0x17U))))
            ? 0U : (0x4000000U | (0x3fffff8U & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                                                  ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1
                                                  : vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0) 
                                                << 3U))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__shamt 
        = (0xffU & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e_l) 
                    - ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                           >> 0x17U) : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                        >> 0x17U))));
    if ((0x1bU <= (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__shamt))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__sticky_s 
            = (0U != vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s0);
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s 
            = (0x7ffffffU & VL_SHIFTR_III(27,27,8, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s0, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__shamt)));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__sticky_s 
            = (0U != ((~ VL_SHIFTL_III(27,27,8, (IData)(0x7ffffffU), (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__shamt))) 
                      & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s0));
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res 
        = (0xfffffffU & (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__s_l) 
                          == (1U & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_ge)
                                     ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                        >> 0x1fU) : 
                                    (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                     >> 0x1fU)))) ? 
                         (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_l 
                          + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_l 
                             - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e_l) 
           + (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__p 
              - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
        = ((((IData)(((0x7f800000U == (0x7f800000U 
                                       & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0)) 
                      & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0)))) 
             | (IData)(((0x7f800000U == (0x7f800000U 
                                         & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1)) 
                        & (0U != (0x7fffffU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1))))) 
            | (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_inf) 
                & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__b_inf)) 
               & ((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                   >> 0x1fU) != (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1 
                                 >> 0x1fU)))) ? 0x7fc00000U
            : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__a_inf)
                ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0
                : ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__b_inf)
                    ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1
                    : ((IData)(((0U == (0x7f800000U 
                                        & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0)) 
                                & (0U == (0x7f800000U 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1))))
                        ? (0x80000000U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_0 
                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s2_1))
                        : ((0U == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__res)
                            ? 0U : (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e)
                                     ? ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__s_l) 
                                        << 0x1fU) : 
                                    (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e)
                                      ? (0x7f800000U 
                                         | ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__s_l) 
                                            << 0x1fU))
                                      : (((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__s_l) 
                                          << 0x1fU) 
                                         | ((0x7f800000U 
                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__e 
                                                << 0x17U)) 
                                            | (0x7fffffU 
                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_c0__DOT__mr))))))))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_l 
        = ((0U == (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                            >> 0x17U))) ? 0U : (0x4000000U 
                                                | (0x3fffff8U 
                                                   & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                                                      << 3U))));
    if ((0x1bU <= (0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                            >> 0x17U)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__sticky_s = 0U;
    } else {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s = 0U;
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__sticky_s = 0U;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s 
        = ((0x7fffffeU & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s) 
           | (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s 
                    | (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__sticky_s))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res 
        = (0xfffffffU & ((vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                          >> 0x1fU) ? (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_l 
                                       - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s)
                          : (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_l 
                             + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__m_s)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0U;
    if ((1U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0U;
    }
    if ((2U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 1U;
    }
    if ((4U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 2U;
    }
    if ((8U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 3U;
    }
    if ((0x10U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 4U;
    }
    if ((0x20U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 5U;
    }
    if ((0x40U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 6U;
    }
    if ((0x80U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 7U;
    }
    if ((0x100U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 8U;
    }
    if ((0x200U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 9U;
    }
    if ((0x400U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0xaU;
    }
    if ((0x800U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0xbU;
    }
    if ((0x1000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0xcU;
    }
    if ((0x2000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0xdU;
    }
    if ((0x4000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0xeU;
    }
    if ((0x8000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0xfU;
    }
    if ((0x10000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x10U;
    }
    if ((0x20000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x11U;
    }
    if ((0x40000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x12U;
    }
    if ((0x80000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x13U;
    }
    if ((0x100000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x14U;
    }
    if ((0x200000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x15U;
    }
    if ((0x400000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x16U;
    }
    if ((0x800000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x17U;
    }
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x18U;
    }
    if ((0x2000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x19U;
    }
    if ((0x4000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x1aU;
    }
    if ((0x8000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p = 0x1bU;
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__n 
        = (0x7ffffffU & ((0x1bU == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p)
                          ? ((0x7fffffeU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res 
                                            >> 1U)) 
                             | (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res))))
                          : VL_SHIFTL_III(27,27,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res, 
                                          ((IData)(0x1aU) 
                                           - vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p))));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__e 
        = ((0xffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                     >> 0x17U)) + (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__p 
                                   - (IData)(0x1aU)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mant 
        = (0xffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__n 
                        >> 3U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__g 
        = (1U & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__n 
                 >> 2U));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__st 
        = (IData)((0U != (3U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__n)));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__inc 
        = ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__g) 
           & ((IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__st) 
              | vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mant));
    vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mr 
        = (0x1ffffffU & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mant 
                         + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__inc)));
    if ((0x1000000U & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mr)) {
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mr 
            = (0x1ffffffU & VL_SHIFTR_III(25,25,32, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mr, 1U));
        vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__e 
            = ((IData)(1U) + vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__e);
    }
    vlSelfRef.sparse_rvv_top__DOT__red_tree_out = ((IData)(
                                                           ((0x7f800000U 
                                                             == 
                                                             (0x7f800000U 
                                                              & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3)) 
                                                            & (0U 
                                                               != 
                                                               (0x7fffffU 
                                                                & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3))))
                                                    ? 0x7fc00000U
                                                    : 
                                                   ((IData)(
                                                            (0x7f800000U 
                                                             == 
                                                             (0x7fffffffU 
                                                              & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3)))
                                                     ? vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3
                                                     : 
                                                    ((0U 
                                                      == 
                                                      (0xffU 
                                                       & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3 
                                                          >> 0x17U)))
                                                      ? 0U
                                                      : 
                                                     ((0U 
                                                       == vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__res)
                                                       ? 0U
                                                       : 
                                                      (VL_GTES_III(32, 0U, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__e)
                                                        ? 
                                                       (0x80000000U 
                                                        & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3)
                                                        : 
                                                       (VL_LTES_III(32, 0xffU, vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__e)
                                                         ? 
                                                        (0x7f800000U 
                                                         | (0x80000000U 
                                                            & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3))
                                                         : 
                                                        ((0x80000000U 
                                                          & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__s3) 
                                                         | ((0x7f800000U 
                                                             & (vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__e 
                                                                << 0x17U)) 
                                                            | (0x7fffffU 
                                                               & vlSelfRef.sparse_rvv_top__DOT__u_block6_reduction__DOT__u_d0__DOT__mr)))))))));
}
