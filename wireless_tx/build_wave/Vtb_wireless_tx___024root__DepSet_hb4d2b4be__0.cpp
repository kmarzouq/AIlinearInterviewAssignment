// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_wireless_tx.h for the primary calling header

#include "Vtb_wireless_tx__pch.h"
#include "Vtb_wireless_tx___024root.h"

VL_ATTR_COLD void Vtb_wireless_tx___024root___eval_initial__TOP(Vtb_wireless_tx___024root* vlSelf);
VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0(Vtb_wireless_tx___024root* vlSelf);
VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__1(Vtb_wireless_tx___024root* vlSelf);
VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__2(Vtb_wireless_tx___024root* vlSelf);

void Vtb_wireless_tx___024root___eval_initial(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_initial\n"); );
    // Body
    Vtb_wireless_tx___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__2(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_wireless_tx__DOT__cs_n__0 
        = vlSelf->tb_wireless_tx__DOT__cs_n;
    vlSelf->__Vtrigprevexpr___TOP__tb_wireless_tx__DOT__sck__0 
        = vlSelf->tb_wireless_tx__DOT__sck;
    vlSelf->__Vtrigprevexpr___TOP__tb_wireless_tx__DOT__dut__DOT__f_busy__0 
        = vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy;
    vlSelf->__Vtrigprevexpr_hb1eef1e7__0 = (((~ (vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg
                                                 [0U] 
                                                 >> 2U)) 
                                             & VL_LTS_III(32, 0U, vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count)) 
                                            & (~ (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy)));
}

VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__0(Vtb_wireless_tx___024root* vlSelf);
VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__1(Vtb_wireless_tx___024root* vlSelf);
VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__2(Vtb_wireless_tx___024root* vlSelf);
VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__3(Vtb_wireless_tx___024root* vlSelf);
VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__4(Vtb_wireless_tx___024root* vlSelf);
VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__5(Vtb_wireless_tx___024root* vlSelf);

VL_INLINE_OPT VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Body
    co_await Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__0(vlSelf);
    co_await Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__1(vlSelf);
    co_await Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__2(vlSelf);
    co_await Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__3(vlSelf);
    co_await Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__4(vlSelf);
    co_await Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__5(vlSelf);
}

VL_INLINE_OPT VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__0____Vfork_1__1(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__0____Vfork_1__1\n"); );
    // Body
    co_await vlSelf->__VtrigSched_he05e994e__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_wireless_tx.dut.f_busy)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                                       161);
    vlSelf->tb_wireless_tx__DOT__t0 = VL_TIME_UNITED_D(1000);
    co_await vlSelf->__VtrigSched_he05e9b0b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_wireless_tx.dut.f_busy)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                                       162);
    vlSelf->tb_wireless_tx__DOT__tdur = (VL_TIME_UNITED_D(1000) 
                                         - vlSelf->tb_wireless_tx__DOT__t0);
    vlSelf->__Vfork_1__sync.done("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                 161);
}

VL_INLINE_OPT VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__0____Vfork_1__0(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__0____Vfork_1__0\n"); );
    // Init
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__pl.atDefault() = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__crc_ok;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__crc_ok = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__crc;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__crc = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__i;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__57__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__57__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__57__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__57__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__58__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__58__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__58__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__58__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__59__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__59__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__59__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__59__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__60__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__60__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__60__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__60__miso = 0;
    // Body
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__crc_ok = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__i);
    }
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__crc)));
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__57__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__57__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__57__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__57__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__57__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__57__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__57__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__57__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__57__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__57__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__57__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__57__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__57__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__57__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__57__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__57__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__57__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__57__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__57__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__57__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__57__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__57__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__57__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__57__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__57__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__58__mosi = (0xffU 
                                                   & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__58__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__58__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__58__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__58__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__58__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__58__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__58__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__58__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__58__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__58__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__58__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__58__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__58__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__58__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__58__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__58__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__58__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__58__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__58__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__58__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__58__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__58__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__58__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__58__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__59__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__59__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__59__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__59__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__59__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__59__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__59__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__59__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__59__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__59__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__59__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__59__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__59__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__59__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__59__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__59__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__59__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__59__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__59__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__59__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__59__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__59__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__59__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__59__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__59__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__60__mosi = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__55__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__60__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__60__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__60__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__60__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__60__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__60__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__60__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__60__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__60__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__60__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__60__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__60__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__60__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__60__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__60__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__60__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__60__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__60__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__60__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__60__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__60__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__60__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__60__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__60__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->__Vfork_1__sync.done("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                 160);
}

VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__1(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__1\n"); );
    // Init
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__102__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__102__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__104__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__104__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__105__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__105__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__105__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__105__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__107__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__107__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__109__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__109__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__109__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__109__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__110__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__110__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__110__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__110__miso = 0;
    std::string __Vtask_tb_wireless_tx__DOT__verify_air__112__tag;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__112__i;
    __Vtask_tb_wireless_tx__DOT__verify_air__112__i = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__112__jj;
    __Vtask_tb_wireless_tx__DOT__verify_air__112__jj = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__113__cond;
    __Vtask_tb_wireless_tx__DOT__check__113__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__113__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__114__cond;
    __Vtask_tb_wireless_tx__DOT__check__114__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__114__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__115__cond;
    __Vtask_tb_wireless_tx__DOT__check__115__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__115__msg;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__116__rc;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__116__rc = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__116__aircnt;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__116__aircnt = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__118__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__118__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__118__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__118__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__119__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__119__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__119__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__119__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__120__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__120__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__120__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__120__miso = 0;
    std::string __Vtask_tb_wireless_tx__DOT__test__122__name;
    CData/*0:0*/ __Vfunc_tb_wireless_tx__DOT__tmatch__123__Vfuncout;
    __Vfunc_tb_wireless_tx__DOT__tmatch__123__Vfuncout = 0;
    std::string __Vfunc_tb_wireless_tx__DOT__tmatch__123__nm;
    CData/*2:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__124__a;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__124__a = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__124__d;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__124__d = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__126__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__126__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__126__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__126__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__127__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__127__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__127__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__127__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__128__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__128__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__128__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__128__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.atDefault() = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc_ok;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc_ok = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__132__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__132__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__132__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__133__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__133__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__133__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__134__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__134__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__134__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__134__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__135__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__135__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__135__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__138__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__138__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__140__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__140__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__140__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__140__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__141__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__141__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__141__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__141__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__143__cond;
    __Vtask_tb_wireless_tx__DOT__check__143__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__143__msg;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__pl.atDefault() = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__crc_ok;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__crc_ok = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__crc;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__crc = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__i;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__146__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__146__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__146__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__146__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__147__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__147__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__147__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__147__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__148__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__148__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__148__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__148__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__149__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__149__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__149__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__149__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__151__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__151__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__153__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__153__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__153__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__153__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__154__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__154__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__154__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__154__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__156__cond;
    __Vtask_tb_wireless_tx__DOT__check__156__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__156__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__157__cond;
    __Vtask_tb_wireless_tx__DOT__check__157__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__157__msg;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__158__rc;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__158__rc = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__158__aircnt;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__158__aircnt = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__160__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__160__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__160__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__160__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__161__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__161__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__161__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__161__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__162__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__162__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__162__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__162__miso = 0;
    CData/*2:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__164__a;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__164__a = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__164__d;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__164__d = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__166__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__166__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__166__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__166__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__167__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__167__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__167__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__167__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__168__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__168__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__168__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__168__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__170__s;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__170__s = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__170__guard;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__170__guard = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__171__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__171__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__173__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__173__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__173__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__173__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__174__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__174__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__174__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__174__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__176__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__176__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__178__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__178__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__178__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__178__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__179__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__179__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__179__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__179__miso = 0;
    std::string __Vtask_tb_wireless_tx__DOT__verify_air__181__tag;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__181__i;
    __Vtask_tb_wireless_tx__DOT__verify_air__181__i = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__181__jj;
    __Vtask_tb_wireless_tx__DOT__verify_air__181__jj = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__182__cond;
    __Vtask_tb_wireless_tx__DOT__check__182__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__182__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__183__cond;
    __Vtask_tb_wireless_tx__DOT__check__183__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__183__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__184__cond;
    __Vtask_tb_wireless_tx__DOT__check__184__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__184__msg;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__185__rc;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__185__rc = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__185__aircnt;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__185__aircnt = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__187__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__187__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__187__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__187__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__188__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__188__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__188__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__188__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__189__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__189__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__189__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__189__miso = 0;
    std::string __Vtask_tb_wireless_tx__DOT__test__191__name;
    CData/*0:0*/ __Vfunc_tb_wireless_tx__DOT__tmatch__192__Vfuncout;
    __Vfunc_tb_wireless_tx__DOT__tmatch__192__Vfuncout = 0;
    std::string __Vfunc_tb_wireless_tx__DOT__tmatch__192__nm;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__pl.atDefault() = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__crc_ok;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__crc_ok = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__crc;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__crc = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__i;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__195__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__195__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__195__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__195__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__196__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__196__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__196__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__196__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__197__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__197__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__197__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__197__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__198__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__198__miso = 0;
    // Body
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__104__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__104__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__104__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__104__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__104__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__104__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__104__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__104__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__104__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__104__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__104__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__104__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__104__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__104__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__104__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__104__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__104__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__104__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__104__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__104__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__104__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__104__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__104__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__104__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__105__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__105__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__105__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__105__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__105__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__105__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__105__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__105__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__105__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__105__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__105__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__105__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__105__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__105__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__105__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__105__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__105__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__105__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__105__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__105__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__105__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__105__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__105__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__105__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__105__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__102__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__105__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__101__s 
        = __Vtask_tb_wireless_tx__DOT__wtx_status__102__s;
    vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__101__guard 
        = ((IData)(1U) + vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__101__guard);
    while (((~ (IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__101__s)) 
            & VL_GTS_III(32, 0x2710U, vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__101__guard))) {
        vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           41);
        __Vtask_tb_wireless_tx__DOT__xfer__109__mosi = 5U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__109__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__109__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__109__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__109__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__109__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__109__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__109__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__109__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__109__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__109__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__109__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__109__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__109__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__109__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__109__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__109__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__109__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__109__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__109__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__109__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__109__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__109__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__109__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__109__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__xfer__110__mosi = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__110__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__110__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__110__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__110__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__110__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__110__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__110__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__110__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__110__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__110__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__110__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__110__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__110__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__110__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__110__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__110__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__110__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__110__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__110__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__110__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__110__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__110__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__110__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__110__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_status__107__s 
            = __Vtask_tb_wireless_tx__DOT__xfer__110__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__101__s 
            = __Vtask_tb_wireless_tx__DOT__wtx_status__107__s;
        vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__101__guard 
            = ((IData)(1U) + vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__101__guard);
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__112__tag = 
        std::string{"T6"};
    __Vtask_tb_wireless_tx__DOT__check__113__msg = VL_SFORMATF_NX("%@: air_count exp %0d got %0d",
                                                                  -1,
                                                                  &(__Vtask_tb_wireless_tx__DOT__verify_air__112__tag),
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__g_air_count,
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count) ;
    __Vtask_tb_wireless_tx__DOT__check__113__cond = 
        (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count 
         == vlSelf->tb_wireless_tx__DOT__g_air_count);
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__113__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__113__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__112__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__112__i, vlSelf->tb_wireless_tx__DOT__g_air_count)) {
        __Vtask_tb_wireless_tx__DOT__check__114__msg 
            = VL_SFORMATF_NX("%@: pkt %0d len exp %0d got %0#",
                             -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__112__tag),
                             32,__Vtask_tb_wireless_tx__DOT__verify_air__112__i,
                             32,vlSelf->tb_wireless_tx__DOT__g_air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__112__i)],
                             8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__112__i)]) ;
        __Vtask_tb_wireless_tx__DOT__check__114__cond 
            = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__112__i)] 
               == vlSelf->tb_wireless_tx__DOT__g_air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__112__i)]);
        if (vlSelf->tb_wireless_tx__DOT__TSEL) {
            vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__114__cond))))) {
                vlSelf->tb_wireless_tx__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__114__msg));
            }
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__112__jj = 0U;
        while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__112__jj, 
                          vlSelf->tb_wireless_tx__DOT__g_air_ln
                          [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__112__i)])) {
            __Vtask_tb_wireless_tx__DOT__check__115__msg 
                = VL_SFORMATF_NX("%@: pkt %0d byte %0d exp %02x got %02x",
                                 -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__112__tag),
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__112__i,
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__112__jj,
                                 8,vlSelf->tb_wireless_tx__DOT__g_air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__112__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__112__jj)],
                                 8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__112__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__112__jj)]) ;
            __Vtask_tb_wireless_tx__DOT__check__115__cond 
                = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__112__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__112__jj)] 
                   == vlSelf->tb_wireless_tx__DOT__g_air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__112__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__112__jj)]);
            if (vlSelf->tb_wireless_tx__DOT__TSEL) {
                vlSelf->tb_wireless_tx__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__115__cond))))) {
                    vlSelf->tb_wireless_tx__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__115__msg));
                }
            }
            __Vtask_tb_wireless_tx__DOT__verify_air__112__jj 
                = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__112__jj);
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__112__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__112__i);
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__118__mosi = 0x50U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__118__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__118__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__118__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__118__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__118__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__118__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__118__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__118__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__118__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__118__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__118__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__118__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__118__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__118__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__118__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__118__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__118__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__118__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__118__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__118__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__118__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__118__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__118__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__118__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__119__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__119__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__119__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__119__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__119__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__119__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__119__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__119__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__119__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__119__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__119__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__119__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__119__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__119__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__119__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__119__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__119__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__119__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__119__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__119__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__119__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__119__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__119__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__119__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__119__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__116__rc 
        = __Vtask_tb_wireless_tx__DOT__xfer__119__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__120__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__120__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__120__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__120__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__120__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__120__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__120__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__120__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__120__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__120__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__120__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__120__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__120__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__120__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__120__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__120__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__120__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__120__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__120__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__120__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__120__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__120__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__120__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__120__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__120__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__116__aircnt 
        = __Vtask_tb_wireless_tx__DOT__xfer__120__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__rc = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__116__rc;
    vlSelf->tb_wireless_tx__DOT__aircnt = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__116__aircnt;
    __Vtask_tb_wireless_tx__DOT__test__122__name = 
        std::string{"T7  FIFO overflow (TX_HOLD, push DEPTH+1)"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_wireless_tx__DOT__t_name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_wireless_tx__DOT__checks 
                                               - vlSelf->tb_wireless_tx__DOT__t_prev));
    }
    vlSelf->tb_wireless_tx__DOT__t_name = __Vtask_tb_wireless_tx__DOT__test__122__name;
    vlSelf->tb_wireless_tx__DOT__t_prev = vlSelf->tb_wireless_tx__DOT__checks;
    __Vfunc_tb_wireless_tx__DOT__tmatch__123__nm = __Vtask_tb_wireless_tx__DOT__test__122__name;
    {
        if ((std::string{""} == vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__123__Vfuncout = 1U;
            goto __Vlabel8;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_wireless_tx__DOT__tmatch__123__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)))) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__123__Vfuncout = 0U;
            goto __Vlabel8;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__123__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__123__Vfuncout = 0U;
            goto __Vlabel8;
        }
        __Vfunc_tb_wireless_tx__DOT__tmatch__123__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__123__nm,
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)));
        __Vlabel8: ;
    }
    vlSelf->tb_wireless_tx__DOT__TSEL = __Vfunc_tb_wireless_tx__DOT__tmatch__123__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_wireless_tx__DOT__test__122__name))) {
        vlSelf->tb_wireless_tx__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_wireless_tx__DOT__test__122__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_wireless_tx__DOT__test__122__name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_wireless_tx__DOT__test__122__name));
    }
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__124__d = 4U;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__124__a = 0U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__126__mosi = 1U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__126__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__126__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__126__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__126__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__126__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__126__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__126__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__126__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__126__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__126__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__126__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__126__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__126__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__126__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__126__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__126__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__126__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__126__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__126__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__126__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__126__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__126__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__126__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__126__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__127__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__124__a;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__127__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__127__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__127__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__127__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__127__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__127__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__127__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__127__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__127__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__127__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__127__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__127__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__127__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__127__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__127__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__127__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__127__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__127__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__127__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__127__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__127__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__127__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__127__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__127__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__128__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__124__d;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__128__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__128__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__128__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__128__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__128__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__128__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__128__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__128__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__128__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__128__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__128__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__128__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__128__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__128__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__128__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__128__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__128__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__128__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__128__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__128__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__128__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__128__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__128__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__128__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__pl.renew(2U);
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 0xa0U;
    vlSelf->tb_wireless_tx__DOT__pl.at(1U) = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc_ok = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i);
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc)));
    }
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__132__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__mosi = 
        (0xffU & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__134__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__135__mosi = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i, __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl.size())) {
        vlSelf->tb_wireless_tx__DOT__g_air_pl[(0xffU 
                                               & vlSelf->tb_wireless_tx__DOT__g_air_count)][(0x1fU 
                                                                                & __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i)] 
            = __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl.at(__Vtask_tb_wireless_tx__DOT__expect_deliver__137__i);
        __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i);
    }
    vlSelf->tb_wireless_tx__DOT__g_air_ln[(0xffU & vlSelf->tb_wireless_tx__DOT__g_air_count)] 
        = __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl.size();
    vlSelf->tb_wireless_tx__DOT__g_air_count = ((IData)(1U) 
                                                + vlSelf->tb_wireless_tx__DOT__g_air_count);
    vlSelf->tb_wireless_tx__DOT__k = 1U;
    vlSelf->tb_wireless_tx__DOT__pl.renew(2U);
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 0xa1U;
    vlSelf->tb_wireless_tx__DOT__pl.at(1U) = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc_ok = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i);
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc)));
    }
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__132__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__mosi = 
        (0xffU & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__134__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__135__mosi = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i, __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl.size())) {
        vlSelf->tb_wireless_tx__DOT__g_air_pl[(0xffU 
                                               & vlSelf->tb_wireless_tx__DOT__g_air_count)][(0x1fU 
                                                                                & __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i)] 
            = __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl.at(__Vtask_tb_wireless_tx__DOT__expect_deliver__137__i);
        __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i);
    }
    vlSelf->tb_wireless_tx__DOT__g_air_ln[(0xffU & vlSelf->tb_wireless_tx__DOT__g_air_count)] 
        = __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl.size();
    vlSelf->tb_wireless_tx__DOT__g_air_count = ((IData)(1U) 
                                                + vlSelf->tb_wireless_tx__DOT__g_air_count);
    vlSelf->tb_wireless_tx__DOT__k = 2U;
    vlSelf->tb_wireless_tx__DOT__pl.renew(2U);
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 0xa2U;
    vlSelf->tb_wireless_tx__DOT__pl.at(1U) = 2U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc_ok = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i);
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc)));
    }
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__132__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__mosi = 
        (0xffU & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__134__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__135__mosi = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i, __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl.size())) {
        vlSelf->tb_wireless_tx__DOT__g_air_pl[(0xffU 
                                               & vlSelf->tb_wireless_tx__DOT__g_air_count)][(0x1fU 
                                                                                & __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i)] 
            = __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl.at(__Vtask_tb_wireless_tx__DOT__expect_deliver__137__i);
        __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i);
    }
    vlSelf->tb_wireless_tx__DOT__g_air_ln[(0xffU & vlSelf->tb_wireless_tx__DOT__g_air_count)] 
        = __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl.size();
    vlSelf->tb_wireless_tx__DOT__g_air_count = ((IData)(1U) 
                                                + vlSelf->tb_wireless_tx__DOT__g_air_count);
    vlSelf->tb_wireless_tx__DOT__k = 3U;
    vlSelf->tb_wireless_tx__DOT__pl.renew(2U);
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 0xa3U;
    vlSelf->tb_wireless_tx__DOT__pl.at(1U) = 3U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc_ok = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i);
    }
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc)));
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__132__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__132__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__132__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__mosi = 
        (0xffU & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__133__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__133__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__134__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__134__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__134__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__135__mosi = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__130__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__135__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__135__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i, __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl.size())) {
        vlSelf->tb_wireless_tx__DOT__g_air_pl[(0xffU 
                                               & vlSelf->tb_wireless_tx__DOT__g_air_count)][(0x1fU 
                                                                                & __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i)] 
            = __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl.at(__Vtask_tb_wireless_tx__DOT__expect_deliver__137__i);
        __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__expect_deliver__137__i);
    }
    vlSelf->tb_wireless_tx__DOT__g_air_ln[(0xffU & vlSelf->tb_wireless_tx__DOT__g_air_count)] 
        = __Vtask_tb_wireless_tx__DOT__expect_deliver__137__pl.size();
    vlSelf->tb_wireless_tx__DOT__g_air_count = ((IData)(1U) 
                                                + vlSelf->tb_wireless_tx__DOT__g_air_count);
    vlSelf->tb_wireless_tx__DOT__k = 4U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__140__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__140__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__140__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__140__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__140__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__140__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__140__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__140__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__140__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__140__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__140__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__140__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__140__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__140__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__140__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__140__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__140__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__140__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__140__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__140__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__140__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__140__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__140__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__140__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__140__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__141__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__141__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__141__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__141__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__141__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__141__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__141__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__141__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__141__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__141__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__141__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__141__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__141__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__141__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__141__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__141__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__141__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__141__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__141__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__141__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__141__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__141__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__141__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__141__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__141__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__138__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__141__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__s = __Vtask_tb_wireless_tx__DOT__wtx_status__138__s;
    __Vtask_tb_wireless_tx__DOT__check__143__msg = VL_SFORMATF_NX("FIFO count exp 4 got %0#",
                                                                  4,
                                                                  (0xfU 
                                                                   & ((IData)(vlSelf->tb_wireless_tx__DOT__s) 
                                                                      >> 4U))) ;
    __Vtask_tb_wireless_tx__DOT__check__143__cond = 
        (4U == (0xfU & ((IData)(vlSelf->tb_wireless_tx__DOT__s) 
                        >> 4U)));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__143__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__143__msg));
        }
    }
    vlSelf->tb_wireless_tx__DOT__pl.renew(2U);
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 0xeeU;
    vlSelf->tb_wireless_tx__DOT__pl.at(1U) = 0xffU;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__crc_ok = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__i);
    }
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__crc)));
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__146__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__146__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__146__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__146__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__146__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__146__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__146__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__146__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__146__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__146__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__146__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__146__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__146__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__146__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__146__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__146__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__146__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__146__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__146__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__146__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__146__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__146__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__146__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__146__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__146__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__147__mosi = 
        (0xffU & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__147__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__147__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__147__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__147__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__147__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__147__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__147__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__147__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__147__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__147__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__147__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__147__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__147__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__147__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__147__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__147__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__147__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__147__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__147__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__147__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__147__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__147__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__147__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__147__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__148__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__148__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__148__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__148__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__148__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__148__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__148__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__148__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__148__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__148__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__148__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__148__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__148__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__148__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__148__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__148__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__148__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__148__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__148__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__148__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__148__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__148__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__148__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__148__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__148__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__149__mosi = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__144__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__149__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__149__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__149__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__149__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__149__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__149__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__149__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__149__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__149__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__149__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__149__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__149__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__149__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__149__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__149__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__149__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__149__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__149__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__149__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__149__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__149__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__149__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__149__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__149__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__153__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__153__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__153__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__153__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__153__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__153__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__153__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__153__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__153__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__153__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__153__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__153__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__153__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__153__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__153__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__153__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__153__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__153__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__153__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__153__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__153__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__153__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__153__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__153__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__153__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__154__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__154__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__154__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__154__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__154__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__154__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__154__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__154__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__154__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__154__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__154__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__154__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__154__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__154__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__154__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__154__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__154__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__154__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__154__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__154__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__154__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__154__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__154__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__154__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__154__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__151__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__154__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__s = __Vtask_tb_wireless_tx__DOT__wtx_status__151__s;
    __Vtask_tb_wireless_tx__DOT__check__156__msg = 
        std::string{"overflow did not set ERR"};
    __Vtask_tb_wireless_tx__DOT__check__156__cond = 
        (1U & ((IData)(vlSelf->tb_wireless_tx__DOT__s) 
               >> 3U));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__156__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__156__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__check__157__msg = 
        std::string{"FIFO grew past DEPTH"};
    __Vtask_tb_wireless_tx__DOT__check__157__cond = 
        (4U == (0xfU & ((IData)(vlSelf->tb_wireless_tx__DOT__s) 
                        >> 4U)));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__157__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__157__msg));
        }
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__160__mosi = 0x50U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__160__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__160__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__160__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__160__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__160__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__160__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__160__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__160__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__160__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__160__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__160__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__160__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__160__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__160__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__160__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__160__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__160__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__160__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__160__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__160__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__160__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__160__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__160__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__160__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__161__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__161__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__161__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__161__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__161__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__161__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__161__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__161__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__161__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__161__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__161__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__161__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__161__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__161__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__161__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__161__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__161__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__161__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__161__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__161__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__161__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__161__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__161__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__161__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__161__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__158__rc 
        = __Vtask_tb_wireless_tx__DOT__xfer__161__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__162__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__162__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__162__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__162__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__162__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__162__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__162__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__162__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__162__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__162__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__162__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__162__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__162__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__162__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__162__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__162__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__162__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__162__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__162__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__162__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__162__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__162__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__162__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__162__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__162__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__158__aircnt 
        = __Vtask_tb_wireless_tx__DOT__xfer__162__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__rc = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__158__rc;
    vlSelf->tb_wireless_tx__DOT__aircnt = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__158__aircnt;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__164__d = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__164__a = 0U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__166__mosi = 1U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__166__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__166__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__166__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__166__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__166__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__166__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__166__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__166__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__166__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__166__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__166__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__166__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__166__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__166__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__166__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__166__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__166__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__166__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__166__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__166__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__166__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__166__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__166__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__166__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__167__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__164__a;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__167__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__167__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__167__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__167__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__167__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__167__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__167__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__167__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__167__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__167__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__167__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__167__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__167__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__167__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__167__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__167__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__167__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__167__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__167__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__167__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__167__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__167__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__167__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__167__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__168__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__164__d;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__168__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__168__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__168__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__168__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__168__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__168__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__168__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__168__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__168__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__168__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__168__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__168__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__168__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__168__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__168__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__168__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__168__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__168__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__168__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__168__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__168__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__168__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__168__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__168__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__170__s = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__170__guard = 0U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__173__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__173__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__173__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__173__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__173__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__173__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__173__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__173__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__173__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__173__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__173__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__173__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__173__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__173__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__173__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__173__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__173__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__173__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__173__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__173__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__173__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__173__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__173__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__173__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__173__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__174__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__174__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__174__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__174__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__174__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__174__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__174__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__174__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__174__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__174__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__174__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__174__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__174__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__174__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__174__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__174__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__174__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__174__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__174__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__174__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__174__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__174__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__174__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__174__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__174__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__171__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__174__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__170__s 
        = __Vtask_tb_wireless_tx__DOT__wtx_status__171__s;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__170__guard 
        = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__170__guard);
    while (((~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__170__s)) 
            & VL_GTS_III(32, 0x2710U, __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__170__guard))) {
        vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           41);
        __Vtask_tb_wireless_tx__DOT__xfer__178__mosi = 5U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__178__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__178__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__178__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__178__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__178__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__178__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__178__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__178__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__178__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__178__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__178__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__178__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__178__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__178__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__178__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__178__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__178__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__178__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__178__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__178__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__178__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__178__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__178__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__178__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__xfer__179__mosi = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__179__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__179__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__179__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__179__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__179__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__179__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__179__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__179__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__179__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__179__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__179__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__179__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__179__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__179__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__179__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__179__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__179__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__179__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__179__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__179__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__179__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__179__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__179__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__179__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_status__176__s 
            = __Vtask_tb_wireless_tx__DOT__xfer__179__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__170__s 
            = __Vtask_tb_wireless_tx__DOT__wtx_status__176__s;
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__170__guard 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__170__guard);
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__181__tag = 
        std::string{"T7-drain"};
    __Vtask_tb_wireless_tx__DOT__check__182__msg = VL_SFORMATF_NX("%@: air_count exp %0d got %0d",
                                                                  -1,
                                                                  &(__Vtask_tb_wireless_tx__DOT__verify_air__181__tag),
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__g_air_count,
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count) ;
    __Vtask_tb_wireless_tx__DOT__check__182__cond = 
        (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count 
         == vlSelf->tb_wireless_tx__DOT__g_air_count);
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__182__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__182__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__181__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__181__i, vlSelf->tb_wireless_tx__DOT__g_air_count)) {
        __Vtask_tb_wireless_tx__DOT__check__183__msg 
            = VL_SFORMATF_NX("%@: pkt %0d len exp %0d got %0#",
                             -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__181__tag),
                             32,__Vtask_tb_wireless_tx__DOT__verify_air__181__i,
                             32,vlSelf->tb_wireless_tx__DOT__g_air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__181__i)],
                             8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__181__i)]) ;
        __Vtask_tb_wireless_tx__DOT__check__183__cond 
            = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__181__i)] 
               == vlSelf->tb_wireless_tx__DOT__g_air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__181__i)]);
        if (vlSelf->tb_wireless_tx__DOT__TSEL) {
            vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__183__cond))))) {
                vlSelf->tb_wireless_tx__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__183__msg));
            }
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__181__jj = 0U;
        while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__181__jj, 
                          vlSelf->tb_wireless_tx__DOT__g_air_ln
                          [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__181__i)])) {
            __Vtask_tb_wireless_tx__DOT__check__184__msg 
                = VL_SFORMATF_NX("%@: pkt %0d byte %0d exp %02x got %02x",
                                 -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__181__tag),
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__181__i,
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__181__jj,
                                 8,vlSelf->tb_wireless_tx__DOT__g_air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__181__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__181__jj)],
                                 8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__181__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__181__jj)]) ;
            __Vtask_tb_wireless_tx__DOT__check__184__cond 
                = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__181__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__181__jj)] 
                   == vlSelf->tb_wireless_tx__DOT__g_air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__181__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__181__jj)]);
            if (vlSelf->tb_wireless_tx__DOT__TSEL) {
                vlSelf->tb_wireless_tx__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__184__cond))))) {
                    vlSelf->tb_wireless_tx__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__184__msg));
                }
            }
            __Vtask_tb_wireless_tx__DOT__verify_air__181__jj 
                = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__181__jj);
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__181__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__181__i);
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__187__mosi = 0x50U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__187__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__187__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__187__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__187__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__187__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__187__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__187__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__187__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__187__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__187__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__187__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__187__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__187__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__187__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__187__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__187__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__187__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__187__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__187__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__187__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__187__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__187__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__187__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__187__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__188__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__188__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__188__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__188__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__188__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__188__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__188__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__188__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__188__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__188__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__188__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__188__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__188__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__188__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__188__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__188__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__188__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__188__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__188__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__188__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__188__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__188__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__188__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__188__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__188__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__185__rc 
        = __Vtask_tb_wireless_tx__DOT__xfer__188__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__189__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__189__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__189__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__189__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__189__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__189__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__189__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__189__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__189__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__189__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__189__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__189__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__189__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__189__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__189__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__189__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__189__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__189__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__189__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__189__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__189__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__189__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__189__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__189__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__189__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__185__aircnt 
        = __Vtask_tb_wireless_tx__DOT__xfer__189__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__rc = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__185__rc;
    vlSelf->tb_wireless_tx__DOT__aircnt = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__185__aircnt;
    __Vtask_tb_wireless_tx__DOT__test__191__name = 
        std::string{"T8  bad CRC -> ERR, not delivered"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_wireless_tx__DOT__t_name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_wireless_tx__DOT__checks 
                                               - vlSelf->tb_wireless_tx__DOT__t_prev));
    }
    vlSelf->tb_wireless_tx__DOT__t_name = __Vtask_tb_wireless_tx__DOT__test__191__name;
    vlSelf->tb_wireless_tx__DOT__t_prev = vlSelf->tb_wireless_tx__DOT__checks;
    __Vfunc_tb_wireless_tx__DOT__tmatch__192__nm = __Vtask_tb_wireless_tx__DOT__test__191__name;
    {
        if ((std::string{""} == vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__192__Vfuncout = 1U;
            goto __Vlabel9;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_wireless_tx__DOT__tmatch__192__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)))) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__192__Vfuncout = 0U;
            goto __Vlabel9;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__192__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__192__Vfuncout = 0U;
            goto __Vlabel9;
        }
        __Vfunc_tb_wireless_tx__DOT__tmatch__192__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__192__nm,
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)));
        __Vlabel9: ;
    }
    vlSelf->tb_wireless_tx__DOT__TSEL = __Vfunc_tb_wireless_tx__DOT__tmatch__192__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_wireless_tx__DOT__test__191__name))) {
        vlSelf->tb_wireless_tx__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_wireless_tx__DOT__test__191__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_wireless_tx__DOT__test__191__name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_wireless_tx__DOT__test__191__name));
    }
    vlSelf->tb_wireless_tx__DOT__pl.renew(3U);
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 0x11U;
    vlSelf->tb_wireless_tx__DOT__pl.at(1U) = 0x22U;
    vlSelf->tb_wireless_tx__DOT__pl.at(2U) = 0x33U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__crc_ok = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__i);
    }
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__crc)));
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__195__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__195__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__195__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__195__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__195__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__195__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__195__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__195__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__195__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__195__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__195__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__195__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__195__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__195__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__195__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__195__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__195__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__195__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__195__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__195__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__195__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__195__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__195__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__195__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__195__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__196__mosi = 
        (0xffU & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__196__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__196__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__196__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__196__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__196__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__196__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__196__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__196__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__196__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__196__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__196__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__196__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__196__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__196__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__196__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__196__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__196__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__196__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__196__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__196__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__196__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__196__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__196__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__196__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__197__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__197__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__197__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__197__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__197__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__197__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__197__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__197__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__197__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__197__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__197__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__197__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__197__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__197__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__197__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__197__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__197__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__197__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__197__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__197__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__197__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__197__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__197__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__197__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__197__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__i);
    }
    vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__198__mosi 
        = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__193__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__198__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__198__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__198__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__198__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__198__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__198__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__198__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__198__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__198__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
}
