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
    vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__i = 8U;
    if ((0U == ((((((((Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U] 
                       ^ vlSelfRef.mat_val_vec_in[0U]) 
                      | (Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U] 
                         ^ vlSelfRef.mat_val_vec_in[1U])) 
                     | (Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U] 
                        ^ vlSelfRef.mat_val_vec_in[2U])) 
                    | (Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U] 
                       ^ vlSelfRef.mat_val_vec_in[3U])) 
                   | (Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U] 
                      ^ vlSelfRef.mat_val_vec_in[4U])) 
                  | (Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U] 
                     ^ vlSelfRef.mat_val_vec_in[5U])) 
                 | (Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U] 
                    ^ vlSelfRef.mat_val_vec_in[6U])) 
                | (Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U] 
                   ^ vlSelfRef.mat_val_vec_in[7U])))) {
        vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[0U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[1U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[2U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[3U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[4U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[5U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[6U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[7U];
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
    vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid 
        = ((IData)(vlSelfRef.step_valid) & (IData)(vlSelfRef.use_bitmap_mode));
    vlSelfRef.all_zero_skipped = ((IData)(vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid) 
                                  & (0U == (IData)(vlSelfRef.bitmap_mask_in)));
    vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt = 0U;
    vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask = 0U;
    vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx = 0U;
    if ((1U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((8U > (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = ((~ ((IData)(0xfU) << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))) 
                   & vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx);
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    }
    if ((2U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((8U > (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt));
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
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    }
    if ((4U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((8U > (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt));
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
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    }
    if ((8U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((8U > (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt));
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
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    }
    if ((0x10U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((8U > (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt));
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
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    }
    if ((0x20U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((8U > (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt));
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
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    }
    if ((0x40U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((8U > (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt));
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
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    }
    if ((0x80U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((8U > (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt));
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
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    }
    if ((0x100U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((8U > (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt));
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
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    }
    if ((0x200U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((8U > (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt));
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
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    }
    if ((0x400U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((8U > (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt));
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
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    }
    if ((0x800U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((8U > (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt));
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
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    }
    if ((0x1000U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((8U > (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt));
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
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    }
    if ((0x2000U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((8U > (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt));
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
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    }
    if ((0x4000U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((8U > (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt));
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
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    }
    if ((0x8000U & (IData)(vlSelfRef.bitmap_mask_in))) {
        if ((8U > (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt))) {
            vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot 
                = (7U & (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt));
            vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask 
                = ((IData)(vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot))));
            vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                = (vlSelfRef.sparse_rvv_top__DOT__bmap_src_idx 
                   | (0xffffffffULL & ((IData)(0xfU) 
                                       << (0x1fU & 
                                           VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__slot), 2U)))));
        }
        vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    }
    if (vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block2_decoder__bitmap_valid) {
        vlSelfRef.sparse_rvv_top__DOT__bmap_nnz_cnt 
            = vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt;
        vlSelfRef.sparse_rvv_top__DOT__bmap_skip_cnt 
            = (0x1fU & ((IData)(0x10U) - (IData)(vlSelfRef.sparse_rvv_top__DOT__u_block2_decoder__DOT__running_cnt)));
    } else {
        vlSelfRef.sparse_rvv_top__DOT__bmap_nnz_cnt = 0U;
        vlSelfRef.sparse_rvv_top__DOT__bmap_skip_cnt = 0U;
    }
    vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block1_vrf__we 
        = ((~ (IData)(vlSelfRef.all_zero_skipped)) 
           & (IData)(vlSelfRef.vrf_we));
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
    if (vlSelfRef.use_bitmap_mode) {
        vlSelfRef.sparse_rvv_top__DOT__effective_mask 
            = vlSelfRef.sparse_rvv_top__DOT__bmap_lane_mask;
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[0U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[0U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[1U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[1U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[2U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[2U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[3U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[3U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[4U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[4U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[5U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[5U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[6U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[6U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[7U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[7U];
    } else {
        vlSelfRef.sparse_rvv_top__DOT__effective_mask 
            = vlSelfRef.explicit_lane_mask;
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[0U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[0U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[1U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[1U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[2U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[2U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[3U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[3U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[4U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[4U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[5U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[5U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[6U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[6U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[7U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[7U];
    }
    vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__raw_cnt = 0U;
    vlSelfRef.sparse_rvv_top__DOT__u_block4_coalescer__DOT__uniq_cnt = 0U;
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
    if (vlSelfRef.step_valid) {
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
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U] 
        = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[0U];
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U] 
        = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[1U];
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U] 
        = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[2U];
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U] 
        = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[3U];
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U] 
        = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[4U];
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U] 
        = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[5U];
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U] 
        = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[6U];
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U] 
        = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[7U];
    if ((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
            = vlSelfRef.sparse_rvv_top__DOT__val_operand[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[0U];
        vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U] 
            = ((4U & (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc
                : ((2U & (IData)(vlSelfRef.alu_op_sel))
                    ? ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           << (0x1fU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                    : ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
                           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                              * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))));
    }
    if ((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
            = vlSelfRef.sparse_rvv_top__DOT__val_operand[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[1U];
        vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U] 
            = ((4U & (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc
                : ((2U & (IData)(vlSelfRef.alu_op_sel))
                    ? ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           << (0x1fU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                    : ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
                           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                              * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))));
    }
    if ((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
            = vlSelfRef.sparse_rvv_top__DOT__val_operand[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[2U];
        vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U] 
            = ((4U & (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc
                : ((2U & (IData)(vlSelfRef.alu_op_sel))
                    ? ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           << (0x1fU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                    : ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
                           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                              * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))));
    }
    if ((8U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
            = vlSelfRef.sparse_rvv_top__DOT__val_operand[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[3U];
        vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U] 
            = ((4U & (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc
                : ((2U & (IData)(vlSelfRef.alu_op_sel))
                    ? ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           << (0x1fU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                    : ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
                           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                              * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))));
    }
    if ((0x10U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
            = vlSelfRef.sparse_rvv_top__DOT__val_operand[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[4U];
        vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U] 
            = ((4U & (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc
                : ((2U & (IData)(vlSelfRef.alu_op_sel))
                    ? ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           << (0x1fU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                    : ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
                           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                              * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))));
    }
    if ((0x20U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
            = vlSelfRef.sparse_rvv_top__DOT__val_operand[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[5U];
        vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U] 
            = ((4U & (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc
                : ((2U & (IData)(vlSelfRef.alu_op_sel))
                    ? ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           << (0x1fU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                    : ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
                           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                              * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))));
    }
    if ((0x40U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
            = vlSelfRef.sparse_rvv_top__DOT__val_operand[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[6U];
        vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U] 
            = ((4U & (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc
                : ((2U & (IData)(vlSelfRef.alu_op_sel))
                    ? ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           << (0x1fU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                    : ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
                           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                              * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))));
    }
    if ((0x80U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
            = vlSelfRef.sparse_rvv_top__DOT__val_operand[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[7U];
        vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U] 
            = ((4U & (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc
                : ((2U & (IData)(vlSelfRef.alu_op_sel))
                    ? ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           << (0x1fU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                    : ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
                           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                              * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))));
    }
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
void Vsparse_rvv_top___024root___nba_sequent__TOP__1(Vsparse_rvv_top___024root* vlSelf);
void Vsparse_rvv_top___024root___nba_sequent__TOP__2(Vsparse_rvv_top___024root* vlSelf);

void Vsparse_rvv_top___024root___eval_nba(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsparse_rvv_top___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsparse_rvv_top___024root___nba_sequent__TOP__1(vlSelf);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsparse_rvv_top___024root___nba_sequent__TOP__2(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
}

VL_INLINE_OPT void Vsparse_rvv_top___024root___nba_sequent__TOP__0(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0 = 0U;
    vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1 = 0U;
    vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2 = 0U;
    vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3 = 0U;
    vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4 = 0U;
    vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5 = 0U;
    vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6 = 0U;
    vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7 = 0U;
    vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v8 = 0U;
    if ((1U & (~ (IData)(vlSelfRef.rst_n)))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__i = 0x20U;
    }
    if (vlSelfRef.rst_n) {
        if (vlSelfRef.sparse_rvv_top__DOT____Vcellinp__u_block1_vrf__we) {
            vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__l = 8U;
            if ((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
                vlSelfRef.__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0 
                    = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U];
                vlSelfRef.__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0 
                    = vlSelfRef.vd_addr;
                vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0 = 1U;
            }
            if ((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
                vlSelfRef.__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1 
                    = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U];
                vlSelfRef.__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1 
                    = vlSelfRef.vd_addr;
                vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1 = 1U;
            }
            if ((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
                vlSelfRef.__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2 
                    = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U];
                vlSelfRef.__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2 
                    = vlSelfRef.vd_addr;
                vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2 = 1U;
            }
            if ((8U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
                vlSelfRef.__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3 
                    = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U];
                vlSelfRef.__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3 
                    = vlSelfRef.vd_addr;
                vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3 = 1U;
            }
            if ((0x10U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
                vlSelfRef.__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4 
                    = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U];
                vlSelfRef.__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4 
                    = vlSelfRef.vd_addr;
                vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4 = 1U;
            }
            if ((0x20U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
                vlSelfRef.__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5 
                    = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U];
                vlSelfRef.__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5 
                    = vlSelfRef.vd_addr;
                vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5 = 1U;
            }
            if ((0x40U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
                vlSelfRef.__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6 
                    = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U];
                vlSelfRef.__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6 
                    = vlSelfRef.vd_addr;
                vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6 = 1U;
            }
            if ((0x80U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
                vlSelfRef.__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7 
                    = vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U];
                vlSelfRef.__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7 
                    = vlSelfRef.vd_addr;
                vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7 = 1U;
            }
        }
        if (vlSelfRef.step_valid) {
            vlSelfRef.perf_saved_l1d_reqs = (vlSelfRef.perf_saved_l1d_reqs 
                                             + (IData)(vlSelfRef.sparse_rvv_top__DOT__saved_reqs));
            vlSelfRef.perf_coalesced_reqs = (vlSelfRef.perf_coalesced_reqs 
                                             + (IData)(vlSelfRef.sparse_rvv_top__DOT__coal_reqs));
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
            vlSelfRef.reduced_row_sum = (((((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                             ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U]
                                             : 0U) 
                                           + ((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                               ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U]
                                               : 0U)) 
                                          + (((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                               ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U]
                                               : 0U) 
                                             + ((8U 
                                                 & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                                 ? 
                                                vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U]
                                                 : 0U))) 
                                         + ((((0x10U 
                                               & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                               ? vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U]
                                               : 0U) 
                                             + ((0x20U 
                                                 & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                                 ? 
                                                vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U]
                                                 : 0U)) 
                                            + (((0x40U 
                                                 & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                                 ? 
                                                vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U]
                                                 : 0U) 
                                               + ((0x80U 
                                                   & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))
                                                   ? 
                                                  vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U]
                                                   : 0U))));
        }
    } else {
        vlSelfRef.perf_saved_l1d_reqs = 0U;
        vlSelfRef.perf_coalesced_reqs = 0U;
        vlSelfRef.perf_skipped_zeros = 0U;
        vlSelfRef.perf_useful_ops = 0U;
        vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v8 = 1U;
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
}

VL_INLINE_OPT void Vsparse_rvv_top___024root___nba_sequent__TOP__1(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___nba_sequent__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sparse_rvv_top__DOT__vd_rdata[0U] = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vd_addr][0U];
    vlSelfRef.sparse_rvv_top__DOT__vd_rdata[1U] = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vd_addr][1U];
    vlSelfRef.sparse_rvv_top__DOT__vd_rdata[2U] = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vd_addr][2U];
    vlSelfRef.sparse_rvv_top__DOT__vd_rdata[3U] = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vd_addr][3U];
    vlSelfRef.sparse_rvv_top__DOT__vd_rdata[4U] = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vd_addr][4U];
    vlSelfRef.sparse_rvv_top__DOT__vd_rdata[5U] = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vd_addr][5U];
    vlSelfRef.sparse_rvv_top__DOT__vd_rdata[6U] = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vd_addr][6U];
    vlSelfRef.sparse_rvv_top__DOT__vd_rdata[7U] = vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vd_addr][7U];
    vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[0U] = 
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vs1_addr][0U];
    vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[1U] = 
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vs1_addr][1U];
    vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[2U] = 
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vs1_addr][2U];
    vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[3U] = 
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vs1_addr][3U];
    vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[4U] = 
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vs1_addr][4U];
    vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[5U] = 
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vs1_addr][5U];
    vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[6U] = 
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vs1_addr][6U];
    vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[7U] = 
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vs1_addr][7U];
    vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[0U] = 
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vs2_addr][0U];
    vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[1U] = 
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vs2_addr][1U];
    vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[2U] = 
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vs2_addr][2U];
    vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[3U] = 
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vs2_addr][3U];
    vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[4U] = 
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vs2_addr][4U];
    vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[5U] = 
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vs2_addr][5U];
    vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[6U] = 
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vs2_addr][6U];
    vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[7U] = 
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem
        [vlSelfRef.vs2_addr][7U];
    if ((0U == ((((((((Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[0U] 
                       ^ vlSelfRef.mat_val_vec_in[0U]) 
                      | (Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[1U] 
                         ^ vlSelfRef.mat_val_vec_in[1U])) 
                     | (Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[2U] 
                        ^ vlSelfRef.mat_val_vec_in[2U])) 
                    | (Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[3U] 
                       ^ vlSelfRef.mat_val_vec_in[3U])) 
                   | (Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[4U] 
                      ^ vlSelfRef.mat_val_vec_in[4U])) 
                  | (Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[5U] 
                     ^ vlSelfRef.mat_val_vec_in[5U])) 
                 | (Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[6U] 
                    ^ vlSelfRef.mat_val_vec_in[6U])) 
                | (Vsparse_rvv_top__ConstPool__CONST_h9e67c271_0[7U] 
                   ^ vlSelfRef.mat_val_vec_in[7U])))) {
        vlSelfRef.sparse_rvv_top__DOT__val_operand[0U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[0U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[1U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[1U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[2U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[2U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[3U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[3U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[4U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[4U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[5U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[5U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[6U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[6U];
        vlSelfRef.sparse_rvv_top__DOT__val_operand[7U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs1_rdata[7U];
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
    if (vlSelfRef.use_bitmap_mode) {
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[0U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[0U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[1U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[1U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[2U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[2U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[3U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[3U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[4U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[4U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[5U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[5U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[6U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[6U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[7U] 
            = vlSelfRef.sparse_rvv_top__DOT__compacted_x_vec[7U];
    } else {
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[0U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[0U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[1U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[1U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[2U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[2U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[3U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[3U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[4U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[4U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[5U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[5U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[6U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[6U];
        vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[7U] 
            = vlSelfRef.sparse_rvv_top__DOT__vs2_rdata[7U];
    }
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U] 
        = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[0U];
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U] 
        = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[1U];
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U] 
        = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[2U];
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U] 
        = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[3U];
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U] 
        = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[4U];
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U] 
        = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[5U];
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U] 
        = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[6U];
    vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U] 
        = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[7U];
    if ((1U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
            = vlSelfRef.sparse_rvv_top__DOT__val_operand[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[0U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[0U];
        vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[0U] 
            = ((4U & (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc
                : ((2U & (IData)(vlSelfRef.alu_op_sel))
                    ? ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           << (0x1fU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                    : ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
                           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                              * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))));
    }
    if ((2U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
            = vlSelfRef.sparse_rvv_top__DOT__val_operand[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[1U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[1U];
        vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[1U] 
            = ((4U & (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc
                : ((2U & (IData)(vlSelfRef.alu_op_sel))
                    ? ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           << (0x1fU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                    : ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
                           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                              * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))));
    }
    if ((4U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
            = vlSelfRef.sparse_rvv_top__DOT__val_operand[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[2U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[2U];
        vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[2U] 
            = ((4U & (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc
                : ((2U & (IData)(vlSelfRef.alu_op_sel))
                    ? ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           << (0x1fU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                    : ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
                           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                              * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))));
    }
    if ((8U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
            = vlSelfRef.sparse_rvv_top__DOT__val_operand[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[3U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[3U];
        vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[3U] 
            = ((4U & (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc
                : ((2U & (IData)(vlSelfRef.alu_op_sel))
                    ? ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           << (0x1fU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                    : ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
                           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                              * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))));
    }
    if ((0x10U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
            = vlSelfRef.sparse_rvv_top__DOT__val_operand[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[4U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[4U];
        vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[4U] 
            = ((4U & (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc
                : ((2U & (IData)(vlSelfRef.alu_op_sel))
                    ? ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           << (0x1fU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                    : ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
                           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                              * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))));
    }
    if ((0x20U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
            = vlSelfRef.sparse_rvv_top__DOT__val_operand[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[5U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[5U];
        vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[5U] 
            = ((4U & (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc
                : ((2U & (IData)(vlSelfRef.alu_op_sel))
                    ? ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           << (0x1fU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                    : ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
                           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                              * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))));
    }
    if ((0x40U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
            = vlSelfRef.sparse_rvv_top__DOT__val_operand[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[6U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[6U];
        vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[6U] 
            = ((4U & (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc
                : ((2U & (IData)(vlSelfRef.alu_op_sel))
                    ? ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           << (0x1fU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                    : ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
                           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                              * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))));
    }
    if ((0x80U & (IData)(vlSelfRef.sparse_rvv_top__DOT__effective_mask))) {
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
            = vlSelfRef.sparse_rvv_top__DOT__val_operand[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b 
            = vlSelfRef.sparse_rvv_top__DOT__x_operand_mux[7U];
        vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
            = vlSelfRef.sparse_rvv_top__DOT__vd_rdata[7U];
        vlSelfRef.sparse_rvv_top__DOT__alu_result_vec[7U] 
            = ((4U & (IData)(vlSelfRef.alu_op_sel))
                ? vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc
                : ((2U & (IData)(vlSelfRef.alu_op_sel))
                    ? ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           << (0x1fU & vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           + vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                    : ((1U & (IData)(vlSelfRef.alu_op_sel))
                        ? (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__acc 
                           + (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                              * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))
                        : (vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__a 
                           * vlSelfRef.sparse_rvv_top__DOT__u_block5_fma__DOT__b))));
    }
}

VL_INLINE_OPT void Vsparse_rvv_top___024root___nba_sequent__TOP__2(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___nba_sequent__TOP__2\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[vlSelfRef.__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0][0U] 
            = vlSelfRef.__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v0;
    }
    if (vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[vlSelfRef.__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1][1U] 
            = vlSelfRef.__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v1;
    }
    if (vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[vlSelfRef.__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2][2U] 
            = vlSelfRef.__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v2;
    }
    if (vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[vlSelfRef.__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3][3U] 
            = vlSelfRef.__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v3;
    }
    if (vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[vlSelfRef.__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4][4U] 
            = vlSelfRef.__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v4;
    }
    if (vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[vlSelfRef.__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5][5U] 
            = vlSelfRef.__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v5;
    }
    if (vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[vlSelfRef.__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6][6U] 
            = vlSelfRef.__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v6;
    }
    if (vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7) {
        vlSelfRef.sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem[vlSelfRef.__VdlyDim0__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7][7U] 
            = vlSelfRef.__VdlyVal__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v7;
    }
    if (vlSelfRef.__VdlySet__sparse_rvv_top__DOT__u_block1_vrf__DOT__vrf_mem__v8) {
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
}

void Vsparse_rvv_top___024root___eval_triggers__act(Vsparse_rvv_top___024root* vlSelf);

bool Vsparse_rvv_top___024root___eval_phase__act(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vsparse_rvv_top___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vsparse_rvv_top___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vsparse_rvv_top___024root___eval_phase__nba(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vsparse_rvv_top___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsparse_rvv_top___024root___dump_triggers__ico(Vsparse_rvv_top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vsparse_rvv_top___024root___dump_triggers__nba(Vsparse_rvv_top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vsparse_rvv_top___024root___dump_triggers__act(Vsparse_rvv_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vsparse_rvv_top___024root___eval(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            Vsparse_rvv_top___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("/home/kudo/riscv-vector/endsem/rtl_submission/07_sparse_rvv_top.sv", 17, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vsparse_rvv_top___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vsparse_rvv_top___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/home/kudo/riscv-vector/endsem/rtl_submission/07_sparse_rvv_top.sv", 17, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vsparse_rvv_top___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/home/kudo/riscv-vector/endsem/rtl_submission/07_sparse_rvv_top.sv", 17, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vsparse_rvv_top___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vsparse_rvv_top___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vsparse_rvv_top___024root___eval_debug_assertions(Vsparse_rvv_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsparse_rvv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsparse_rvv_top___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelfRef.rst_n & 0xfeU))) {
        Verilated::overWidthError("rst_n");}
    if (VL_UNLIKELY((vlSelfRef.step_valid & 0xfeU))) {
        Verilated::overWidthError("step_valid");}
    if (VL_UNLIKELY((vlSelfRef.use_bitmap_mode & 0xfeU))) {
        Verilated::overWidthError("use_bitmap_mode");}
    if (VL_UNLIKELY((vlSelfRef.alu_op_sel & 0xf8U))) {
        Verilated::overWidthError("alu_op_sel");}
    if (VL_UNLIKELY((vlSelfRef.vrf_we & 0xfeU))) {
        Verilated::overWidthError("vrf_we");}
    if (VL_UNLIKELY((vlSelfRef.vs1_addr & 0xe0U))) {
        Verilated::overWidthError("vs1_addr");}
    if (VL_UNLIKELY((vlSelfRef.vs2_addr & 0xe0U))) {
        Verilated::overWidthError("vs2_addr");}
    if (VL_UNLIKELY((vlSelfRef.vd_addr & 0xe0U))) {
        Verilated::overWidthError("vd_addr");}
}
#endif  // VL_DEBUG
