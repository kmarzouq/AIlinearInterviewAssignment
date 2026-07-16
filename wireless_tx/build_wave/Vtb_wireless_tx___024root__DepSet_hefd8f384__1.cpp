// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_wireless_tx.h for the primary calling header

#include "Vtb_wireless_tx__pch.h"
#include "Vtb_wireless_tx__Syms.h"
#include "Vtb_wireless_tx___024root.h"

VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__5(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__5\n"); );
    // Init
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__crc_ok;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__crc_ok = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__575__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__575__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__575__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__575__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__576__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__576__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__577__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__577__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__578__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__578__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__578__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__expect_deliver__580__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__580__pl.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__expect_deliver__580__i;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__580__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__581__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__581__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__583__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__583__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__583__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__583__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__584__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__584__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__584__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__584__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__586__cond;
    __Vtask_tb_wireless_tx__DOT__check__586__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__586__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__587__cond;
    __Vtask_tb_wireless_tx__DOT__check__587__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__587__msg;
    CData/*2:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__588__a;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__588__a = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__588__d;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__588__d = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__590__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__590__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__590__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__590__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__591__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__591__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__591__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__591__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__592__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__592__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__592__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__592__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__594__s;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__594__s = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__594__guard;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__594__guard = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__595__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__595__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__597__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__597__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__597__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__597__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__598__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__598__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__598__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__598__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__600__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__600__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__602__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__602__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__602__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__602__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__603__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__603__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__603__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__603__miso = 0;
    std::string __Vtask_tb_wireless_tx__DOT__verify_air__605__tag;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__605__i;
    __Vtask_tb_wireless_tx__DOT__verify_air__605__i = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__605__jj;
    __Vtask_tb_wireless_tx__DOT__verify_air__605__jj = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__606__cond;
    __Vtask_tb_wireless_tx__DOT__check__606__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__606__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__607__cond;
    __Vtask_tb_wireless_tx__DOT__check__607__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__607__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__608__cond;
    __Vtask_tb_wireless_tx__DOT__check__608__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__608__msg;
    std::string __Vtask_tb_wireless_tx__DOT__test__609__name;
    CData/*0:0*/ __Vfunc_tb_wireless_tx__DOT__tmatch__610__Vfuncout;
    __Vfunc_tb_wireless_tx__DOT__tmatch__610__Vfuncout = 0;
    std::string __Vfunc_tb_wireless_tx__DOT__tmatch__610__nm;
    // Body
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__576__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__576__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__576__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__576__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__576__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__576__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__576__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__576__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__576__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__576__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__576__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__576__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__576__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__576__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__576__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__576__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__576__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__576__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__576__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__576__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i, vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__pl.size())) {
        vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi 
            = vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__577__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__577__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__577__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__577__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__577__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__577__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__577__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__577__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__577__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__577__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__577__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__577__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__577__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__577__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__577__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__577__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__578__mosi = vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__miso)) 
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
    __Vtask_tb_wireless_tx__DOT__expect_deliver__580__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__580__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__expect_deliver__580__i, __Vtask_tb_wireless_tx__DOT__expect_deliver__580__pl.size())) {
        vlSelf->tb_wireless_tx__DOT__g_air_pl[(0xffU 
                                               & vlSelf->tb_wireless_tx__DOT__g_air_count)][(0x1fU 
                                                                                & __Vtask_tb_wireless_tx__DOT__expect_deliver__580__i)] 
            = __Vtask_tb_wireless_tx__DOT__expect_deliver__580__pl.at(__Vtask_tb_wireless_tx__DOT__expect_deliver__580__i);
        __Vtask_tb_wireless_tx__DOT__expect_deliver__580__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__expect_deliver__580__i);
    }
    vlSelf->tb_wireless_tx__DOT__g_air_ln[(0xffU & vlSelf->tb_wireless_tx__DOT__g_air_count)] 
        = __Vtask_tb_wireless_tx__DOT__expect_deliver__580__pl.size();
    vlSelf->tb_wireless_tx__DOT__g_air_count = ((IData)(1U) 
                                                + vlSelf->tb_wireless_tx__DOT__g_air_count);
    vlSelf->tb_wireless_tx__DOT__k = 3U;
    vlSelf->tb_wireless_tx__DOT__pl.renew(1U);
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 0x63U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__crc_ok = 1U;
    vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i, vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__pl.size())) {
        vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__crc 
            = ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__crc) 
               ^ vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i);
    }
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__crc_ok)))) {
        vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__crc 
            = (0xffU & (~ (IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__crc)));
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__575__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__575__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__575__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__575__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__575__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__575__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__575__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__575__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__575__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__575__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__575__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__575__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__575__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__575__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__575__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__575__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__575__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__575__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__575__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__575__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__575__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__575__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__575__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__575__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__575__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__576__mosi 
        = (0xffU & vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__576__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__576__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__576__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__576__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__576__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__576__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__576__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__576__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__576__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__576__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__576__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__576__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__576__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__576__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__576__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__576__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__576__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__576__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__576__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__576__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__576__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__576__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__576__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__576__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i, vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__pl.size())) {
        vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi 
            = vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__577__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__577__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__577__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__577__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__577__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__577__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__577__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__577__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__577__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__577__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__577__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__577__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__577__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__577__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__577__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__577__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__578__mosi = vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__578__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__578__miso)) 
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
    __Vtask_tb_wireless_tx__DOT__expect_deliver__580__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__580__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__expect_deliver__580__i, __Vtask_tb_wireless_tx__DOT__expect_deliver__580__pl.size())) {
        vlSelf->tb_wireless_tx__DOT__g_air_pl[(0xffU 
                                               & vlSelf->tb_wireless_tx__DOT__g_air_count)][(0x1fU 
                                                                                & __Vtask_tb_wireless_tx__DOT__expect_deliver__580__i)] 
            = __Vtask_tb_wireless_tx__DOT__expect_deliver__580__pl.at(__Vtask_tb_wireless_tx__DOT__expect_deliver__580__i);
        __Vtask_tb_wireless_tx__DOT__expect_deliver__580__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__expect_deliver__580__i);
    }
    vlSelf->tb_wireless_tx__DOT__g_air_ln[(0xffU & vlSelf->tb_wireless_tx__DOT__g_air_count)] 
        = __Vtask_tb_wireless_tx__DOT__expect_deliver__580__pl.size();
    vlSelf->tb_wireless_tx__DOT__g_air_count = ((IData)(1U) 
                                                + vlSelf->tb_wireless_tx__DOT__g_air_count);
    vlSelf->tb_wireless_tx__DOT__k = 4U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__583__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__583__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__583__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__583__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__583__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__583__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__583__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__583__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__583__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__583__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__583__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__583__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__583__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__583__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__583__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__583__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__583__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__583__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__583__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__583__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__583__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__583__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__583__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__583__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__583__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__584__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__584__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__584__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__584__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__584__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__584__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__584__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__584__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__584__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__584__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__584__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__584__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__584__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__584__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__584__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__584__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__584__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__584__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__584__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__584__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__584__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__584__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__584__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__584__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__584__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__581__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__584__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__s = __Vtask_tb_wireless_tx__DOT__wtx_status__581__s;
    __Vtask_tb_wireless_tx__DOT__check__586__msg = 
        std::string{"T16 FIFO count == DEPTH"};
    __Vtask_tb_wireless_tx__DOT__check__586__cond = 
        (4U == (0xfU & ((IData)(vlSelf->tb_wireless_tx__DOT__s) 
                        >> 4U)));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__586__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__586__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__check__587__msg = 
        std::string{"T16 exactly-full must NOT set ERR"};
    __Vtask_tb_wireless_tx__DOT__check__587__cond = 
        (1U & (~ ((IData)(vlSelf->tb_wireless_tx__DOT__s) 
                  >> 3U)));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__587__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__587__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__588__d = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__588__a = 0U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__590__mosi = 1U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__590__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__590__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__590__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__590__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__590__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__590__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__590__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__590__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__590__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__590__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__590__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__590__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__590__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__590__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__590__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__590__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__590__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__590__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__590__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__590__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__590__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__590__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__590__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__590__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__591__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__588__a;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__591__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__591__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__591__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__591__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__591__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__591__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__591__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__591__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__591__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__591__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__591__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__591__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__591__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__591__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__591__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__591__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__591__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__591__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__591__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__591__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__591__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__591__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__591__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__591__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__592__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__588__d;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__592__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__592__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__592__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__592__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__592__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__592__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__592__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__592__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__592__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__592__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__592__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__592__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__592__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__592__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__592__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__592__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__592__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__592__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__592__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__592__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__592__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__592__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__592__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__592__miso)) 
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
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__594__s = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__594__guard = 0U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__597__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__597__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__597__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__597__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__597__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__597__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__597__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__597__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__597__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__597__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__597__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__597__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__597__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__597__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__597__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__597__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__597__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__597__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__597__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__597__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__597__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__597__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__597__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__597__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__597__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__598__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__598__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__598__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__598__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__598__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__598__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__598__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__598__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__598__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__598__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__598__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__598__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__598__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__598__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__598__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__598__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__598__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__598__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__598__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__598__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__598__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__598__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__598__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__598__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__598__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__595__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__598__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__594__s 
        = __Vtask_tb_wireless_tx__DOT__wtx_status__595__s;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__594__guard 
        = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__594__guard);
    while (((~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__594__s)) 
            & VL_GTS_III(32, 0x2710U, __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__594__guard))) {
        vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           41);
        __Vtask_tb_wireless_tx__DOT__xfer__602__mosi = 5U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__602__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__602__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__602__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__602__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__602__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__602__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__602__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__602__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__602__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__602__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__602__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__602__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__602__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__602__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__602__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__602__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__602__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__602__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__602__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__602__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__602__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__602__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__602__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__602__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__xfer__603__mosi = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__603__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__603__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__603__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__603__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__603__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__603__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__603__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__603__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__603__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__603__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__603__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__603__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__603__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__603__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__603__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__603__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__603__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__603__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__603__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__603__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__603__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__603__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__603__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__603__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_status__600__s 
            = __Vtask_tb_wireless_tx__DOT__xfer__603__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__594__s 
            = __Vtask_tb_wireless_tx__DOT__wtx_status__600__s;
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__594__guard 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__594__guard);
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__605__tag = 
        std::string{"T16"};
    __Vtask_tb_wireless_tx__DOT__check__606__msg = VL_SFORMATF_NX("%@: air_count exp %0d got %0d",
                                                                  -1,
                                                                  &(__Vtask_tb_wireless_tx__DOT__verify_air__605__tag),
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__g_air_count,
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count) ;
    __Vtask_tb_wireless_tx__DOT__check__606__cond = 
        (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count 
         == vlSelf->tb_wireless_tx__DOT__g_air_count);
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__606__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__606__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__605__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__605__i, vlSelf->tb_wireless_tx__DOT__g_air_count)) {
        __Vtask_tb_wireless_tx__DOT__check__607__msg 
            = VL_SFORMATF_NX("%@: pkt %0d len exp %0d got %0#",
                             -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__605__tag),
                             32,__Vtask_tb_wireless_tx__DOT__verify_air__605__i,
                             32,vlSelf->tb_wireless_tx__DOT__g_air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__605__i)],
                             8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__605__i)]) ;
        __Vtask_tb_wireless_tx__DOT__check__607__cond 
            = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__605__i)] 
               == vlSelf->tb_wireless_tx__DOT__g_air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__605__i)]);
        if (vlSelf->tb_wireless_tx__DOT__TSEL) {
            vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__607__cond))))) {
                vlSelf->tb_wireless_tx__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__607__msg));
            }
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__605__jj = 0U;
        while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__605__jj, 
                          vlSelf->tb_wireless_tx__DOT__g_air_ln
                          [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__605__i)])) {
            __Vtask_tb_wireless_tx__DOT__check__608__msg 
                = VL_SFORMATF_NX("%@: pkt %0d byte %0d exp %02x got %02x",
                                 -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__605__tag),
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__605__i,
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__605__jj,
                                 8,vlSelf->tb_wireless_tx__DOT__g_air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__605__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__605__jj)],
                                 8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__605__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__605__jj)]) ;
            __Vtask_tb_wireless_tx__DOT__check__608__cond 
                = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__605__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__605__jj)] 
                   == vlSelf->tb_wireless_tx__DOT__g_air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__605__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__605__jj)]);
            if (vlSelf->tb_wireless_tx__DOT__TSEL) {
                vlSelf->tb_wireless_tx__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__608__cond))))) {
                    vlSelf->tb_wireless_tx__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__608__msg));
                }
            }
            __Vtask_tb_wireless_tx__DOT__verify_air__605__jj 
                = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__605__jj);
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__605__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__605__i);
    }
    __Vtask_tb_wireless_tx__DOT__test__609__name = 
        std::string{""};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_wireless_tx__DOT__t_name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_wireless_tx__DOT__checks 
                                               - vlSelf->tb_wireless_tx__DOT__t_prev));
    }
    vlSelf->tb_wireless_tx__DOT__t_name = __Vtask_tb_wireless_tx__DOT__test__609__name;
    vlSelf->tb_wireless_tx__DOT__t_prev = vlSelf->tb_wireless_tx__DOT__checks;
    __Vfunc_tb_wireless_tx__DOT__tmatch__610__nm = __Vtask_tb_wireless_tx__DOT__test__609__name;
    {
        if ((std::string{""} == vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__610__Vfuncout = 1U;
            goto __Vlabel7;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_wireless_tx__DOT__tmatch__610__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)))) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__610__Vfuncout = 0U;
            goto __Vlabel7;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__610__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__610__Vfuncout = 0U;
            goto __Vlabel7;
        }
        __Vfunc_tb_wireless_tx__DOT__tmatch__610__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__610__nm,
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)));
        __Vlabel7: ;
    }
    vlSelf->tb_wireless_tx__DOT__TSEL = __Vfunc_tb_wireless_tx__DOT__tmatch__610__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_wireless_tx__DOT__test__609__name))) {
        vlSelf->tb_wireless_tx__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_wireless_tx__DOT__test__609__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_wireless_tx__DOT__test__609__name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_wireless_tx__DOT__test__609__name));
    }
    VL_WRITEF("======================================================\n16 scenarios (T1-T16), each running many assertions:\nchecks run : %0d\nfailures   : %0d\n",
              32,vlSelf->tb_wireless_tx__DOT__checks,
              32,vlSelf->tb_wireless_tx__DOT__errors);
    if ((0U == vlSelf->tb_wireless_tx__DOT__errors)) {
        VL_WRITEF("RESULT: ALL TESTS PASSED\n");
    } else {
        VL_WRITEF("RESULT: FAILED (%0d)\n",32,vlSelf->tb_wireless_tx__DOT__errors);
    }
    VL_WRITEF("======================================================\n");
    if (VL_UNLIKELY((0U != vlSelf->tb_wireless_tx__DOT__errors))) {
        VL_WRITEF("[%0t] %%Fatal: tb_wireless_tx.sv:325: Assertion failed in %Ntb_wireless_tx: wireless_tx tests failed\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 325, "");
    }
    VL_FINISH_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 326, "");
}

VL_INLINE_OPT VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__1(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    co_await vlSelf->__VdlySched.delay(0xe8d4a51000ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       329);
    VL_WRITEF("RESULT: FAILED (timeout)\n[%0t] %%Fatal: tb_wireless_tx.sv:330: Assertion failed in %Ntb_wireless_tx: watchdog\n",
              64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
    VL_STOP_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 330, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_wireless_tx___024root___dump_triggers__act(Vtb_wireless_tx___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_wireless_tx___024root___eval_triggers__act(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_triggers__act\n"); );
    // Body
    CData/*0:0*/ __Vtrigcurrexpr_hb1eef1e7__0;
    __Vtrigcurrexpr_hb1eef1e7__0 = 0;
    __Vtrigcurrexpr_hb1eef1e7__0 = (((~ (vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg
                                         [0U] >> 2U)) 
                                     & VL_LTS_III(32, 0U, vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count)) 
                                    & (~ (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy)));
    vlSelf->__VactTriggered.set(0U, ((~ (IData)(vlSelf->tb_wireless_tx__DOT__cs_n)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_wireless_tx__DOT__cs_n__0)));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSelf->tb_wireless_tx__DOT__sck) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_wireless_tx__DOT__sck__0))));
    vlSelf->__VactTriggered.set(2U, ((~ (IData)(vlSelf->tb_wireless_tx__DOT__sck)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_wireless_tx__DOT__sck__0)));
    vlSelf->__VactTriggered.set(3U, ((IData)(vlSelf->tb_wireless_tx__DOT__cs_n) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_wireless_tx__DOT__cs_n__0))));
    vlSelf->__VactTriggered.set(4U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(5U, ((IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_wireless_tx__DOT__dut__DOT__f_busy__0))));
    vlSelf->__VactTriggered.set(6U, ((~ (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_wireless_tx__DOT__dut__DOT__f_busy__0)));
    vlSelf->__VactTriggered.set(7U, ((IData)(__Vtrigcurrexpr_hb1eef1e7__0) 
                                     != (IData)(vlSelf->__Vtrigprevexpr_hb1eef1e7__0)));
    vlSelf->__Vtrigprevexpr___TOP__tb_wireless_tx__DOT__cs_n__0 
        = vlSelf->tb_wireless_tx__DOT__cs_n;
    vlSelf->__Vtrigprevexpr___TOP__tb_wireless_tx__DOT__sck__0 
        = vlSelf->tb_wireless_tx__DOT__sck;
    vlSelf->__Vtrigprevexpr___TOP__tb_wireless_tx__DOT__dut__DOT__f_busy__0 
        = vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy;
    vlSelf->__Vtrigprevexpr_hb1eef1e7__0 = __Vtrigcurrexpr_hb1eef1e7__0;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.set(7U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_wireless_tx___024root___dump_triggers__act(vlSelf);
    }
#endif
}
