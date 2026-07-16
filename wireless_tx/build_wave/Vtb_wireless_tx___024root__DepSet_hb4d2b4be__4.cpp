// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_wireless_tx.h for the primary calling header

#include "Vtb_wireless_tx__pch.h"
#include "Vtb_wireless_tx___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__2(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__2\n"); );
    // Body
    while (1U) {
        while ((1U & (~ (((~ (vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg
                              [0U] >> 2U)) & VL_LTS_III(32, 0U, vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count)) 
                         & (~ (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy)))))) {
            co_await vlSelf->__VtrigSched_h35d92c79__0.trigger(1U, 
                                                               nullptr, 
                                                               "@([changed] (((~ (tb_wireless_tx.dut.cfg[3'h0])[2]) & (32'sh0 < tb_wireless_tx.dut.fifo_count)) & (~ tb_wireless_tx.dut.f_busy)))", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/rtl/wireless_tx_spi.sv", 
                                                               222);
        }
        vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy = 1U;
        co_await vlSelf->__VdlySched.delay(0xe4e1c0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/rtl/wireless_tx_spi.sv", 
                                           224);
        if ((1U == vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg
             [1U])) {
            vlSelf->tb_wireless_tx__DOT__dut__DOT__f_err = 1U;
            vlSelf->tb_wireless_tx__DOT__dut__DOT__rescode = 0x15U;
        } else {
            vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk3__DOT__i = 0U;
            while (VL_LTS_III(32, vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk3__DOT__i, 
                              vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_ln
                              [(3U & vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_head)])) {
                vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl[(0xffU 
                                                               & vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count)][(0x1fU 
                                                                                & vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk3__DOT__i)] 
                    = vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_pl
                    [(3U & vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_head)]
                    [(0x1fU & vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk3__DOT__i)];
                vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk3__DOT__i 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk3__DOT__i);
            }
            vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln[(0xffU 
                                                           & vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count)] 
                = vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_ln
                [(3U & vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_head)];
            vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count 
                = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count);
            vlSelf->tb_wireless_tx__DOT__dut__DOT__f_done = 1U;
            vlSelf->tb_wireless_tx__DOT__dut__DOT__rescode = 6U;
        }
        vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_head 
            = VL_MODDIVS_III(32, ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_head), (IData)(4U));
        vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count 
            = (vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count 
               - (IData)(1U));
        vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy = 0U;
        if ((1U & vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg
             [0U])) {
            vlSelf->tb_wireless_tx__DOT__irq = 1U;
        }
    }
}

VL_INLINE_OPT void Vtb_wireless_tx___024root___act_comb__TOP__0(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___act_comb__TOP__0\n"); );
    // Body
    vlSelf->tb_wireless_tx__DOT__so__en0 = ((~ (IData)(vlSelf->tb_wireless_tx__DOT__cs_n)) 
                                            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_oe));
}

VL_INLINE_OPT void Vtb_wireless_tx___024root___act_comb__TOP__1(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___act_comb__TOP__1\n"); );
    // Body
    vlSelf->tb_wireless_tx__DOT__dut__DOT__status = 
        ((0xf0U & (vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count 
                   << 4U)) | (((IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_err) 
                               << 3U) | (((IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_done) 
                                          << 2U) | 
                                         (((IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy) 
                                           << 1U) | 
                                          ((~ (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy)) 
                                           & (0U == vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count))))));
}

void Vtb_wireless_tx___024root___eval_act(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_act\n"); );
    // Body
    if ((0x70ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_wireless_tx___024root___act_comb__TOP__0(vlSelf);
    }
    if ((0x90ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_wireless_tx___024root___act_comb__TOP__1(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_wireless_tx___024root___nba_sequent__TOP__0(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___nba_sequent__TOP__0\n"); );
    // Body
    vlSelf->tb_wireless_tx__DOT__dut__DOT__phase = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__bit_cnt = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__tx_cnt = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__so_oe = 0U;
}

VL_INLINE_OPT void Vtb_wireless_tx___024root___nba_sequent__TOP__1(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___nba_sequent__TOP__1\n"); );
    // Body
    vlSelf->tb_wireless_tx__DOT__dut__DOT__bit_cnt = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__phase = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__so_oe = 0U;
    if ((0x40U == (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__cmd))) {
        vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__nbytes 
            = (vlSelf->tb_wireless_tx__DOT__dut__DOT__pcount 
               - (IData)(1U));
        vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__crc_rx 
            = (VL_LTES_III(32, 1U, vlSelf->tb_wireless_tx__DOT__dut__DOT__pcount)
                ? ((0x20U >= (0x3fU & (vlSelf->tb_wireless_tx__DOT__dut__DOT__pcount 
                                       - (IData)(1U))))
                    ? vlSelf->tb_wireless_tx__DOT__dut__DOT__pbuf
                   [(0x3fU & (vlSelf->tb_wireless_tx__DOT__dut__DOT__pcount 
                              - (IData)(1U)))] : 0U)
                : 0U);
        vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__crc_calc = 0U;
        vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i, vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__nbytes)) {
            vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__crc_calc 
                = ((IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__crc_calc) 
                   ^ ((0x20U >= (0x3fU & vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i))
                       ? vlSelf->tb_wireless_tx__DOT__dut__DOT__pbuf
                      [(0x3fU & vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i)]
                       : 0U));
            vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i 
                = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i);
        }
        if (((VL_GTS_III(32, 1U, vlSelf->tb_wireless_tx__DOT__dut__DOT__pcount) 
              | (vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__nbytes 
                 != (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__wp_len))) 
             | ((IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__crc_calc) 
                != (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__crc_rx)))) {
            vlSelf->tb_wireless_tx__DOT__dut__DOT__f_err = 1U;
            vlSelf->tb_wireless_tx__DOT__dut__DOT__rescode = 0x15U;
            if ((1U & vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg
                 [0U])) {
                vlSelf->tb_wireless_tx__DOT__irq = 1U;
            }
        } else if (VL_LTES_III(32, 4U, vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count)) {
            vlSelf->tb_wireless_tx__DOT__dut__DOT__f_err = 1U;
            vlSelf->tb_wireless_tx__DOT__dut__DOT__rescode = 0x15U;
            if ((1U & vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg
                 [0U])) {
                vlSelf->tb_wireless_tx__DOT__irq = 1U;
            }
        } else {
            vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__slot 
                = VL_MODDIVS_III(32, (vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_head 
                                      + vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count), (IData)(4U));
            vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i = 0U;
            while (VL_LTS_III(32, vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i, vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__nbytes)) {
                vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_pl[(3U 
                                                                & vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__slot)][(0x1fU 
                                                                                & vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i)] 
                    = ((0x20U >= (0x3fU & vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i))
                        ? vlSelf->tb_wireless_tx__DOT__dut__DOT__pbuf
                       [(0x3fU & vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i)]
                        : 0U);
                vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i);
            }
            vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_ln[(3U 
                                                            & vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__slot)] 
                = (0xffU & vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__nbytes);
            vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count 
                = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count);
        }
    } else if ((0x50U == (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__cmd))) {
        vlSelf->tb_wireless_tx__DOT__dut__DOT__f_done = 0U;
        vlSelf->tb_wireless_tx__DOT__dut__DOT__f_err = 0U;
        vlSelf->tb_wireless_tx__DOT__irq = 0U;
    }
    vlSelf->tb_wireless_tx__DOT__dut__DOT__cmd = 0U;
}

VL_INLINE_OPT void Vtb_wireless_tx___024root___nba_sequent__TOP__2(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___nba_sequent__TOP__2\n"); );
    // Body
    if (((~ (IData)(vlSelf->tb_wireless_tx__DOT__cs_n)) 
         & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_oe))) {
        vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit 
            = (1U & ((IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__tx) 
                     >> 7U));
        vlSelf->tb_wireless_tx__DOT__dut__DOT__tx = 
            (0xfeU & ((IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__tx) 
                      << 1U));
        if ((7U == (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__tx_cnt))) {
            vlSelf->tb_wireless_tx__DOT__dut__DOT__tx_cnt = 0U;
            if ((7U == (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__phase))) {
                vlSelf->tb_wireless_tx__DOT__dut__DOT__tx 
                    = vlSelf->tb_wireless_tx__DOT__dut__DOT__status;
            } else {
                vlSelf->tb_wireless_tx__DOT__dut__DOT__oidx 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__oidx)));
                vlSelf->tb_wireless_tx__DOT__dut__DOT__tx 
                    = (((IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__oidx) 
                        < (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__olen))
                        ? vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf
                       [vlSelf->tb_wireless_tx__DOT__dut__DOT__oidx]
                        : 0U);
            }
        } else {
            vlSelf->tb_wireless_tx__DOT__dut__DOT__tx_cnt 
                = (7U & ((IData)(1U) + (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__tx_cnt)));
        }
    }
}

VL_INLINE_OPT void Vtb_wireless_tx___024root___nba_sequent__TOP__3(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___nba_sequent__TOP__3\n"); );
    // Init
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b;
    __Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b = 0;
    CData/*2:0*/ __Vtask_tb_wireless_tx__DOT__dut__DOT__apply_cfg__612__a;
    __Vtask_tb_wireless_tx__DOT__dut__DOT__apply_cfg__612__a = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__dut__DOT__apply_cfg__612__d;
    __Vtask_tb_wireless_tx__DOT__dut__DOT__apply_cfg__612__d = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__dut__DOT__load_out__615__b0;
    __Vtask_tb_wireless_tx__DOT__dut__DOT__load_out__615__b0 = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__dut__DOT__load_out__615__b1;
    __Vtask_tb_wireless_tx__DOT__dut__DOT__load_out__615__b1 = 0;
    // Body
    if ((1U & (~ (IData)(vlSelf->tb_wireless_tx__DOT__cs_n)))) {
        if ((7U == (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__bit_cnt))) {
            __Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b 
                = ((0xfeU & ((IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__rx) 
                             << 1U)) | (IData)(vlSelf->tb_wireless_tx__DOT__si));
            if ((1U & (~ ((IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__phase) 
                          >> 3U)))) {
                if ((4U & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__phase))) {
                    if ((1U & (~ ((IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__phase) 
                                  >> 1U)))) {
                        if ((1U & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__phase))) {
                            if (VL_GTES_III(32, 0x20U, vlSelf->tb_wireless_tx__DOT__dut__DOT__pcount)) {
                                vlSelf->tb_wireless_tx__DOT__dut__DOT____Vlvbound_h322bb610__0 
                                    = __Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b;
                                if ((0x20U >= (0x3fU 
                                               & vlSelf->tb_wireless_tx__DOT__dut__DOT__pcount))) {
                                    vlSelf->tb_wireless_tx__DOT__dut__DOT__pbuf[(0x3fU 
                                                                                & vlSelf->tb_wireless_tx__DOT__dut__DOT__pcount)] 
                                        = vlSelf->tb_wireless_tx__DOT__dut__DOT____Vlvbound_h322bb610__0;
                                }
                            }
                            vlSelf->tb_wireless_tx__DOT__dut__DOT__pcount 
                                = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__dut__DOT__pcount);
                        } else {
                            vlSelf->tb_wireless_tx__DOT__dut__DOT__wp_len 
                                = __Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b;
                            vlSelf->tb_wireless_tx__DOT__dut__DOT__phase = 5U;
                        }
                    }
                } else if ((2U & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__phase))) {
                    if ((1U & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__phase))) {
                        __Vtask_tb_wireless_tx__DOT__dut__DOT__apply_cfg__612__d 
                            = __Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__phase = 8U;
                        __Vtask_tb_wireless_tx__DOT__dut__DOT__apply_cfg__612__a 
                            = vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg_addr;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[__Vtask_tb_wireless_tx__DOT__dut__DOT__apply_cfg__612__a] 
                            = __Vtask_tb_wireless_tx__DOT__dut__DOT__apply_cfg__612__d;
                        if ((0U == (IData)(__Vtask_tb_wireless_tx__DOT__dut__DOT__apply_cfg__612__a))) {
                            if ((2U & (IData)(__Vtask_tb_wireless_tx__DOT__dut__DOT__apply_cfg__612__d))) {
                                vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_head = 0U;
                                vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count = 0U;
                                vlSelf->tb_wireless_tx__DOT__dut__DOT__f_done = 0U;
                                vlSelf->tb_wireless_tx__DOT__dut__DOT__f_err = 0U;
                                vlSelf->tb_wireless_tx__DOT__dut__DOT__rescode = 0U;
                                vlSelf->tb_wireless_tx__DOT__irq = 0U;
                            }
                            vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[0U] 
                                = (0xfdU & vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg
                                   [0U]);
                            if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__dut__DOT__apply_cfg__612__d)))) {
                                vlSelf->tb_wireless_tx__DOT__irq = 0U;
                            }
                        }
                    } else {
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg_addr 
                            = (7U & (IData)(__Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b));
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__phase = 3U;
                    }
                } else if ((1U & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__phase))) {
                    vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg_addr 
                        = (7U & (IData)(__Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b));
                    vlSelf->tb_wireless_tx__DOT__dut__DOT__olen = 1U;
                    vlSelf->tb_wireless_tx__DOT__dut__DOT__oidx = 0U;
                    vlSelf->tb_wireless_tx__DOT__dut__DOT__tx_cnt = 0U;
                    vlSelf->tb_wireless_tx__DOT__dut__DOT__so_oe = 1U;
                    vlSelf->tb_wireless_tx__DOT__dut__DOT__phase = 6U;
                    vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[0U] 
                        = vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg
                        [(7U & (IData)(__Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b))];
                    vlSelf->tb_wireless_tx__DOT__dut__DOT__tx 
                        = vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg
                        [(7U & (IData)(__Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b))];
                } else {
                    vlSelf->tb_wireless_tx__DOT__dut__DOT__cmd 
                        = __Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b;
                    if ((0x9fU == (IData)(__Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b))) {
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[0U] = 0x57U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__olen = 4U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__oidx = 0U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__tx = 0x57U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__tx_cnt = 0U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__so_oe = 1U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__phase = 6U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[1U] = 0x13U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[2U] = 0U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[3U] = 1U;
                    } else if ((0x50U == (IData)(__Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b))) {
                        __Vtask_tb_wireless_tx__DOT__dut__DOT__load_out__615__b1 
                            = (0xffU & vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count);
                        __Vtask_tb_wireless_tx__DOT__dut__DOT__load_out__615__b0 
                            = vlSelf->tb_wireless_tx__DOT__dut__DOT__rescode;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__olen = 2U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__oidx = 0U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__tx_cnt = 0U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__so_oe = 1U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__phase = 6U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[0U] 
                            = __Vtask_tb_wireless_tx__DOT__dut__DOT__load_out__615__b0;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[1U] 
                            = __Vtask_tb_wireless_tx__DOT__dut__DOT__load_out__615__b1;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[2U] = 0U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[3U] = 0U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__tx 
                            = __Vtask_tb_wireless_tx__DOT__dut__DOT__load_out__615__b0;
                    } else if ((5U == (IData)(__Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b))) {
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__so_oe = 1U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__tx 
                            = vlSelf->tb_wireless_tx__DOT__dut__DOT__status;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__tx_cnt = 0U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__phase = 7U;
                    } else if ((2U == (IData)(__Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b))) {
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__phase = 1U;
                    } else if ((1U == (IData)(__Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b))) {
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__phase = 2U;
                    } else if ((0x40U == (IData)(__Vtask_tb_wireless_tx__DOT__dut__DOT__handle_byte__611__b))) {
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__phase = 4U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__pcount = 0U;
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__wp_len = 0U;
                    } else {
                        vlSelf->tb_wireless_tx__DOT__dut__DOT__phase = 8U;
                    }
                }
            }
            vlSelf->tb_wireless_tx__DOT__dut__DOT__bit_cnt = 0U;
        } else {
            vlSelf->tb_wireless_tx__DOT__dut__DOT__rx 
                = ((0xfeU & ((IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__rx) 
                             << 1U)) | (IData)(vlSelf->tb_wireless_tx__DOT__si));
            vlSelf->tb_wireless_tx__DOT__dut__DOT__bit_cnt 
                = (7U & ((IData)(1U) + (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__bit_cnt)));
        }
    }
}

void Vtb_wireless_tx___024root___eval_nba(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_wireless_tx___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_wireless_tx___024root___nba_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_wireless_tx___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_wireless_tx___024root___nba_sequent__TOP__3(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
    }
    if ((0x7bULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_wireless_tx___024root___act_comb__TOP__0(vlSelf);
    }
    if ((0x9aULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_wireless_tx___024root___act_comb__TOP__1(vlSelf);
    }
}

void Vtb_wireless_tx___024root___timing_resume(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___timing_resume\n"); );
    // Body
    if ((0x20ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_he05e994e__0.resume("@(posedge tb_wireless_tx.dut.f_busy)");
    }
    if ((0x40ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_he05e9b0b__0.resume("@(negedge tb_wireless_tx.dut.f_busy)");
    }
    if ((0x80ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h35d92c79__0.resume("@([changed] (((~ (tb_wireless_tx.dut.cfg[3'h0])[2]) & (32'sh0 < tb_wireless_tx.dut.fifo_count)) & (~ tb_wireless_tx.dut.f_busy)))");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_wireless_tx___024root___timing_commit(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___timing_commit\n"); );
    // Body
    if ((! (0x20ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_he05e994e__0.commit("@(posedge tb_wireless_tx.dut.f_busy)");
    }
    if ((! (0x40ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_he05e9b0b__0.commit("@(negedge tb_wireless_tx.dut.f_busy)");
    }
    if ((! (0x80ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h35d92c79__0.commit("@([changed] (((~ (tb_wireless_tx.dut.cfg[3'h0])[2]) & (32'sh0 < tb_wireless_tx.dut.fifo_count)) & (~ tb_wireless_tx.dut.f_busy)))");
    }
}

void Vtb_wireless_tx___024root___eval_triggers__act(Vtb_wireless_tx___024root* vlSelf);

bool Vtb_wireless_tx___024root___eval_phase__act(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<8> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_wireless_tx___024root___eval_triggers__act(vlSelf);
    Vtb_wireless_tx___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_wireless_tx___024root___timing_resume(vlSelf);
        Vtb_wireless_tx___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_wireless_tx___024root___eval_phase__nba(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_wireless_tx___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_wireless_tx___024root___dump_triggers__nba(Vtb_wireless_tx___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_wireless_tx___024root___dump_triggers__act(Vtb_wireless_tx___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_wireless_tx___024root___eval(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_wireless_tx___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 10, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_wireless_tx___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 10, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_wireless_tx___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_wireless_tx___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_wireless_tx___024root___eval_debug_assertions(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
