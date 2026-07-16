// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_wireless_tx.h for the primary calling header

#include "Vtb_wireless_tx__pch.h"
#include "Vtb_wireless_tx___024root.h"

VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__3(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__3\n"); );
    // Init
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__332__rc;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__332__rc = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__332__aircnt;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__332__aircnt = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__334__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__334__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__335__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__335__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__335__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__335__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__336__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__336__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__336__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__336__miso = 0;
    std::string __Vtask_tb_wireless_tx__DOT__test__338__name;
    CData/*0:0*/ __Vfunc_tb_wireless_tx__DOT__tmatch__339__Vfuncout;
    __Vfunc_tb_wireless_tx__DOT__tmatch__339__Vfuncout = 0;
    std::string __Vfunc_tb_wireless_tx__DOT__tmatch__339__nm;
    CData/*2:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__340__a;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__340__a = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__340__d;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__340__d = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__342__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__342__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__342__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__342__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__343__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__343__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__343__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__343__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__344__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__344__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__344__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__344__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__346__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__346__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__348__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__348__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__348__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__348__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__349__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__349__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__349__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__349__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__351__cond;
    __Vtask_tb_wireless_tx__DOT__check__351__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__351__msg;
    std::string __Vtask_tb_wireless_tx__DOT__test__352__name;
    CData/*0:0*/ __Vfunc_tb_wireless_tx__DOT__tmatch__353__Vfuncout;
    __Vfunc_tb_wireless_tx__DOT__tmatch__353__Vfuncout = 0;
    std::string __Vfunc_tb_wireless_tx__DOT__tmatch__353__nm;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__pl.atDefault() = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__crc_ok;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__crc_ok = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__crc;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__crc = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__i;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__356__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__356__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__356__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__356__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__357__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__357__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__357__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__357__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__358__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__358__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__358__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__358__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__359__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__359__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__359__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__359__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__expect_deliver__361__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__361__pl.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__expect_deliver__361__i;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__361__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__362__s;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__362__s = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__362__guard;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__362__guard = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__363__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__363__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__365__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__365__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__365__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__365__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__366__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__366__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__366__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__366__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__368__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__368__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__370__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__370__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__370__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__370__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__371__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__371__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__371__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__371__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__373__rc;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__373__rc = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__373__aircnt;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__373__aircnt = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__375__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__375__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__375__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__375__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__376__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__376__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__376__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__376__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__377__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__377__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__377__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__377__miso = 0;
    std::string __Vtask_tb_wireless_tx__DOT__verify_air__379__tag;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__379__i;
    __Vtask_tb_wireless_tx__DOT__verify_air__379__i = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__379__jj;
    __Vtask_tb_wireless_tx__DOT__verify_air__379__jj = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__380__cond;
    __Vtask_tb_wireless_tx__DOT__check__380__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__380__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__381__cond;
    __Vtask_tb_wireless_tx__DOT__check__381__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__381__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__382__cond;
    __Vtask_tb_wireless_tx__DOT__check__382__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__382__msg;
    std::string __Vtask_tb_wireless_tx__DOT__test__383__name;
    CData/*0:0*/ __Vfunc_tb_wireless_tx__DOT__tmatch__384__Vfuncout;
    __Vfunc_tb_wireless_tx__DOT__tmatch__384__Vfuncout = 0;
    std::string __Vfunc_tb_wireless_tx__DOT__tmatch__384__nm;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__pl.atDefault() = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__crc_ok;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__crc_ok = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__crc;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__crc = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__i;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__387__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__387__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__387__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__387__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__388__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__388__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__388__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__388__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__389__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__389__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__389__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__389__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__390__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__390__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__390__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__390__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__expect_deliver__392__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__392__pl.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__expect_deliver__392__i;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__392__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__393__s;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__393__s = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__393__guard;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__393__guard = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__394__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__394__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__396__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__396__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__396__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__396__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__397__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__397__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__397__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__397__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__399__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__399__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__401__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__401__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__401__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__401__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__402__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__402__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__402__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__402__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__404__rc;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__404__rc = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__404__aircnt;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__404__aircnt = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__406__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__406__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__406__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__406__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__407__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__407__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__407__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__407__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__408__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__408__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__408__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__408__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__410__cond;
    __Vtask_tb_wireless_tx__DOT__check__410__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__410__msg;
    std::string __Vtask_tb_wireless_tx__DOT__verify_air__411__tag;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__411__i;
    __Vtask_tb_wireless_tx__DOT__verify_air__411__i = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__411__jj;
    __Vtask_tb_wireless_tx__DOT__verify_air__411__jj = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__412__cond;
    __Vtask_tb_wireless_tx__DOT__check__412__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__412__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__413__cond;
    __Vtask_tb_wireless_tx__DOT__check__413__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__413__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__414__cond;
    __Vtask_tb_wireless_tx__DOT__check__414__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__414__msg;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__pl.atDefault() = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__crc_ok;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__crc_ok = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__crc;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__crc = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__i;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__417__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__417__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__417__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__417__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__418__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__418__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__418__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__418__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__419__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__419__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__419__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__419__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__420__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__420__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__420__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__420__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__expect_deliver__422__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__422__pl.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__expect_deliver__422__i;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__422__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__423__s;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__423__s = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__423__guard;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__423__guard = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__424__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__424__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__426__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__426__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__426__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__426__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__427__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__427__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__427__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__427__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__429__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__429__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__431__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__431__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__431__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__431__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__432__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__432__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__432__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__432__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__434__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__434__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__436__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__436__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__436__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__436__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__437__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__437__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__437__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__437__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__439__cond;
    __Vtask_tb_wireless_tx__DOT__check__439__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__439__msg;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__440__rc;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__440__rc = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__440__aircnt;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__440__aircnt = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__442__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__442__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__442__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__442__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__443__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__443__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__443__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__443__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__444__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__444__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__444__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__444__miso = 0;
    std::string __Vtask_tb_wireless_tx__DOT__verify_air__446__tag;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__446__i;
    __Vtask_tb_wireless_tx__DOT__verify_air__446__i = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__446__jj;
    __Vtask_tb_wireless_tx__DOT__verify_air__446__jj = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__447__cond;
    __Vtask_tb_wireless_tx__DOT__check__447__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__447__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__448__cond;
    __Vtask_tb_wireless_tx__DOT__check__448__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__448__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__449__cond;
    __Vtask_tb_wireless_tx__DOT__check__449__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__449__msg;
    std::string __Vtask_tb_wireless_tx__DOT__test__450__name;
    CData/*0:0*/ __Vfunc_tb_wireless_tx__DOT__tmatch__451__Vfuncout;
    __Vfunc_tb_wireless_tx__DOT__tmatch__451__Vfuncout = 0;
    std::string __Vfunc_tb_wireless_tx__DOT__tmatch__451__nm;
    CData/*2:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__452__a;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__452__a = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__452__d;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__452__d = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__454__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__454__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__454__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__454__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__455__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__455__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__455__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__455__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__456__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__456__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__456__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__456__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__pl.atDefault() = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__crc_ok;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__crc_ok = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__crc;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__crc = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__i;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__460__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__460__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__460__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__460__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__461__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__461__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__461__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__461__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__462__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__462__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__462__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__462__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__463__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__463__miso = 0;
    // Body
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__334__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__334__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__334__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__335__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__335__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__335__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__335__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__335__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__335__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__335__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__335__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__335__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__335__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__335__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__335__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__335__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__335__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__335__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__335__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__335__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__335__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__335__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__335__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__335__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__335__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__335__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__335__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__335__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__332__rc 
        = __Vtask_tb_wireless_tx__DOT__xfer__335__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__336__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__336__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__336__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__336__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__336__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__336__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__336__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__336__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__336__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__336__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__336__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__336__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__336__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__336__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__336__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__336__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__336__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__336__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__336__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__336__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__336__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__336__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__336__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__336__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__336__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__332__aircnt 
        = __Vtask_tb_wireless_tx__DOT__xfer__336__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__rc = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__332__rc;
    vlSelf->tb_wireless_tx__DOT__aircnt = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__332__aircnt;
    __Vtask_tb_wireless_tx__DOT__test__338__name = 
        std::string{"T11 SOFT_RESET clears flags/FIFO"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_wireless_tx__DOT__t_name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_wireless_tx__DOT__checks 
                                               - vlSelf->tb_wireless_tx__DOT__t_prev));
    }
    vlSelf->tb_wireless_tx__DOT__t_name = __Vtask_tb_wireless_tx__DOT__test__338__name;
    vlSelf->tb_wireless_tx__DOT__t_prev = vlSelf->tb_wireless_tx__DOT__checks;
    __Vfunc_tb_wireless_tx__DOT__tmatch__339__nm = __Vtask_tb_wireless_tx__DOT__test__338__name;
    {
        if ((std::string{""} == vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__339__Vfuncout = 1U;
            goto __Vlabel12;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_wireless_tx__DOT__tmatch__339__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)))) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__339__Vfuncout = 0U;
            goto __Vlabel12;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__339__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__339__Vfuncout = 0U;
            goto __Vlabel12;
        }
        __Vfunc_tb_wireless_tx__DOT__tmatch__339__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__339__nm,
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)));
        __Vlabel12: ;
    }
    vlSelf->tb_wireless_tx__DOT__TSEL = __Vfunc_tb_wireless_tx__DOT__tmatch__339__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_wireless_tx__DOT__test__338__name))) {
        vlSelf->tb_wireless_tx__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_wireless_tx__DOT__test__338__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_wireless_tx__DOT__test__338__name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_wireless_tx__DOT__test__338__name));
    }
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__340__d = 2U;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__340__a = 0U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__342__mosi = 1U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__342__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__342__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__342__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__342__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__342__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__342__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__342__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__342__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__342__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__342__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__342__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__342__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__342__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__342__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__342__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__342__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__342__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__342__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__342__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__342__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__342__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__342__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__342__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__342__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__343__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__340__a;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__343__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__343__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__343__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__343__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__343__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__343__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__343__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__343__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__343__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__343__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__343__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__343__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__343__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__343__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__343__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__343__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__343__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__343__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__343__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__343__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__343__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__343__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__343__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__343__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__344__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__340__d;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__344__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__344__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__344__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__344__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__344__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__344__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__344__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__344__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__344__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__344__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__344__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__344__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__344__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__344__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__344__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__344__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__344__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__344__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__344__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__344__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__344__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__344__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__344__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__344__miso)) 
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
    __Vtask_tb_wireless_tx__DOT__xfer__348__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__348__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__348__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__348__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__348__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__348__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__348__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__348__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__348__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__348__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__348__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__348__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__348__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__348__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__348__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__348__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__348__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__348__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__348__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__348__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__348__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__348__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__348__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__348__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__348__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__349__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__349__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__349__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__349__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__349__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__349__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__349__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__349__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__349__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__349__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__349__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__349__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__349__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__349__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__349__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__349__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__349__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__349__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__349__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__349__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__349__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__349__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__349__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__349__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__349__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__346__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__349__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__s = __Vtask_tb_wireless_tx__DOT__wtx_status__346__s;
    __Vtask_tb_wireless_tx__DOT__check__351__msg = VL_SFORMATF_NX("post-reset status exp 01 got %02x",
                                                                  8,
                                                                  vlSelf->tb_wireless_tx__DOT__s) ;
    __Vtask_tb_wireless_tx__DOT__check__351__cond = 
        (1U == (IData)(vlSelf->tb_wireless_tx__DOT__s));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__351__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__351__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__test__352__name = 
        std::string{"T12 randomized soak (random payloads, scoreboarded)"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_wireless_tx__DOT__t_name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_wireless_tx__DOT__checks 
                                               - vlSelf->tb_wireless_tx__DOT__t_prev));
    }
    vlSelf->tb_wireless_tx__DOT__t_name = __Vtask_tb_wireless_tx__DOT__test__352__name;
    vlSelf->tb_wireless_tx__DOT__t_prev = vlSelf->tb_wireless_tx__DOT__checks;
    __Vfunc_tb_wireless_tx__DOT__tmatch__353__nm = __Vtask_tb_wireless_tx__DOT__test__352__name;
    {
        if ((std::string{""} == vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__353__Vfuncout = 1U;
            goto __Vlabel13;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_wireless_tx__DOT__tmatch__353__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)))) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__353__Vfuncout = 0U;
            goto __Vlabel13;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__353__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__353__Vfuncout = 0U;
            goto __Vlabel13;
        }
        __Vfunc_tb_wireless_tx__DOT__tmatch__353__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__353__nm,
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)));
        __Vlabel13: ;
    }
    vlSelf->tb_wireless_tx__DOT__TSEL = __Vfunc_tb_wireless_tx__DOT__tmatch__353__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_wireless_tx__DOT__test__352__name))) {
        vlSelf->tb_wireless_tx__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_wireless_tx__DOT__test__352__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_wireless_tx__DOT__test__352__name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_wireless_tx__DOT__test__352__name));
    }
    vlSelf->tb_wireless_tx__DOT__k = 0U;
    while (VL_GTS_III(32, 0x1eU, vlSelf->tb_wireless_tx__DOT__k)) {
        vlSelf->tb_wireless_tx__DOT__unnamedblk1__DOT__len 
            = ((IData)(1U) + (IData)((7U & VL_RANDOM_I())));
        vlSelf->tb_wireless_tx__DOT__unnamedblk1__DOT__good 
            = (0U != VL_MODDIV_III(32, (IData)(VL_RANDOM_I()), (IData)(5U)));
        vlSelf->tb_wireless_tx__DOT__pl.renew(vlSelf->tb_wireless_tx__DOT__unnamedblk1__DOT__len);
        vlSelf->tb_wireless_tx__DOT__i = 0U;
        while (VL_LTS_III(32, vlSelf->tb_wireless_tx__DOT__i, vlSelf->tb_wireless_tx__DOT__unnamedblk1__DOT__len)) {
            vlSelf->tb_wireless_tx__DOT__pl.at(vlSelf->tb_wireless_tx__DOT__i) 
                = (0xffU & VL_RANDOM_I());
            vlSelf->tb_wireless_tx__DOT__i = ((IData)(1U) 
                                              + vlSelf->tb_wireless_tx__DOT__i);
        }
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__crc_ok 
            = vlSelf->tb_wireless_tx__DOT__unnamedblk1__DOT__good;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__pl 
            = vlSelf->tb_wireless_tx__DOT__pl;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__crc = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__pl.size())) {
            __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__crc 
                = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__crc) 
                   ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__i));
            __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__i 
                = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__i);
        }
        if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__crc_ok)))) {
            __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__crc 
                = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__crc)));
        }
        vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           41);
        __Vtask_tb_wireless_tx__DOT__xfer__356__mosi = 0x40U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__356__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__356__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__356__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__356__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__356__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__356__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__356__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__356__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__356__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__356__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__356__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__356__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__356__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__356__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__356__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__356__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__356__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__356__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__356__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__356__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__356__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__356__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__356__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__356__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__xfer__357__mosi 
            = (0xffU & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__pl.size());
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__357__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__357__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__357__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__357__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__357__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__357__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__357__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__357__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__357__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__357__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__357__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__357__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__357__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__357__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__357__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__357__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__357__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__357__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__357__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__357__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__357__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__357__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__357__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__357__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__pl.size())) {
            __Vtask_tb_wireless_tx__DOT__xfer__358__mosi 
                = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__i);
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__358__mosi) 
                                                >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__358__miso 
                = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__358__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__358__mosi) 
                                                >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__358__miso 
                = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__358__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__358__mosi) 
                                                >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__358__miso 
                = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__358__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__358__mosi) 
                                                >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__358__miso 
                = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__358__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__358__mosi) 
                                                >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__358__miso 
                = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__358__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__358__mosi) 
                                                >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__358__miso 
                = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__358__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__358__mosi) 
                                                >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__358__miso 
                = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__358__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__358__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__358__miso 
                = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__358__miso)) 
                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__i 
                = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__i);
        }
        __Vtask_tb_wireless_tx__DOT__xfer__359__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__354__crc;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__359__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__359__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__359__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__359__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__359__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__359__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__359__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__359__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__359__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__359__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__359__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__359__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__359__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__359__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__359__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__359__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__359__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__359__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__359__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__359__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__359__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__359__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__359__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__359__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        if (vlSelf->tb_wireless_tx__DOT__unnamedblk1__DOT__good) {
            __Vtask_tb_wireless_tx__DOT__expect_deliver__361__pl 
                = vlSelf->tb_wireless_tx__DOT__pl;
            __Vtask_tb_wireless_tx__DOT__expect_deliver__361__i = 0U;
            while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__expect_deliver__361__i, __Vtask_tb_wireless_tx__DOT__expect_deliver__361__pl.size())) {
                vlSelf->tb_wireless_tx__DOT__g_air_pl[(0xffU 
                                                       & vlSelf->tb_wireless_tx__DOT__g_air_count)][(0x1fU 
                                                                                & __Vtask_tb_wireless_tx__DOT__expect_deliver__361__i)] 
                    = __Vtask_tb_wireless_tx__DOT__expect_deliver__361__pl.at(__Vtask_tb_wireless_tx__DOT__expect_deliver__361__i);
                __Vtask_tb_wireless_tx__DOT__expect_deliver__361__i 
                    = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__expect_deliver__361__i);
            }
            vlSelf->tb_wireless_tx__DOT__g_air_ln[(0xffU 
                                                   & vlSelf->tb_wireless_tx__DOT__g_air_count)] 
                = __Vtask_tb_wireless_tx__DOT__expect_deliver__361__pl.size();
            vlSelf->tb_wireless_tx__DOT__g_air_count 
                = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__g_air_count);
        }
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__362__s = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__362__guard = 0U;
        vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           41);
        __Vtask_tb_wireless_tx__DOT__xfer__365__mosi = 5U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__365__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__365__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__365__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__365__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__365__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__365__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__365__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__365__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__365__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__365__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__365__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__365__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__365__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__365__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__365__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__365__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__365__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__365__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__365__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__365__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__365__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__365__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__365__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__365__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__xfer__366__mosi = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__366__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__366__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__366__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__366__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__366__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__366__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__366__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__366__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__366__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__366__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__366__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__366__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__366__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__366__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__366__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__366__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__366__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__366__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__366__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__366__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__366__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__366__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__366__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__366__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_status__363__s 
            = __Vtask_tb_wireless_tx__DOT__xfer__366__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__362__s 
            = __Vtask_tb_wireless_tx__DOT__wtx_status__363__s;
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__362__guard 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__362__guard);
        while (((~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__362__s)) 
                & VL_GTS_III(32, 0x2710U, __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__362__guard))) {
            vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
            co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               41);
            __Vtask_tb_wireless_tx__DOT__xfer__370__mosi = 5U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__370__mosi) 
                                                >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__370__miso 
                = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__370__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__370__mosi) 
                                                >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__370__miso 
                = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__370__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__370__mosi) 
                                                >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__370__miso 
                = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__370__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__370__mosi) 
                                                >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__370__miso 
                = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__370__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__370__mosi) 
                                                >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__370__miso 
                = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__370__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__370__mosi) 
                                                >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__370__miso 
                = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__370__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__370__mosi) 
                                                >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__370__miso 
                = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__370__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__370__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__370__miso 
                = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__370__miso)) 
                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            __Vtask_tb_wireless_tx__DOT__xfer__371__mosi = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__371__mosi) 
                                                >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__371__miso 
                = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__371__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__371__mosi) 
                                                >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__371__miso 
                = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__371__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__371__mosi) 
                                                >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__371__miso 
                = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__371__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__371__mosi) 
                                                >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__371__miso 
                = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__371__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__371__mosi) 
                                                >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__371__miso 
                = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__371__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__371__mosi) 
                                                >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__371__miso 
                = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__371__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__371__mosi) 
                                                >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__371__miso 
                = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__371__miso)) 
                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__371__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 1U;
            __Vtask_tb_wireless_tx__DOT__xfer__371__miso 
                = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__371__miso)) 
                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               38);
            vlSelf->tb_wireless_tx__DOT__sck = 0U;
            __Vtask_tb_wireless_tx__DOT__wtx_status__368__s 
                = __Vtask_tb_wireless_tx__DOT__xfer__371__miso;
            co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               42);
            vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
            co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                               42);
            __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__362__s 
                = __Vtask_tb_wireless_tx__DOT__wtx_status__368__s;
            __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__362__guard 
                = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__362__guard);
        }
        vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           41);
        __Vtask_tb_wireless_tx__DOT__xfer__375__mosi = 0x50U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__375__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__375__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__375__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__375__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__375__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__375__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__375__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__375__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__375__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__375__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__375__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__375__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__375__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__375__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__375__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__375__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__375__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__375__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__375__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__375__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__375__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__375__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__375__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__375__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__xfer__376__mosi = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__376__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__376__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__376__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__376__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__376__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__376__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__376__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__376__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__376__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__376__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__376__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__376__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__376__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__376__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__376__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__376__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__376__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__376__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__376__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__376__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__376__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__376__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__376__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__376__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_read_ack__373__rc 
            = __Vtask_tb_wireless_tx__DOT__xfer__376__miso;
        __Vtask_tb_wireless_tx__DOT__xfer__377__mosi = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__377__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__377__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__377__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__377__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__377__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__377__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__377__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__377__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__377__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__377__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__377__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__377__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__377__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__377__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__377__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__377__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__377__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__377__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__377__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__377__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__377__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__377__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__377__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__377__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_read_ack__373__aircnt 
            = __Vtask_tb_wireless_tx__DOT__xfer__377__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        vlSelf->tb_wireless_tx__DOT__rc = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__373__rc;
        vlSelf->tb_wireless_tx__DOT__aircnt = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__373__aircnt;
        vlSelf->tb_wireless_tx__DOT__k = ((IData)(1U) 
                                          + vlSelf->tb_wireless_tx__DOT__k);
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__379__tag = 
        std::string{"T12"};
    __Vtask_tb_wireless_tx__DOT__check__380__msg = VL_SFORMATF_NX("%@: air_count exp %0d got %0d",
                                                                  -1,
                                                                  &(__Vtask_tb_wireless_tx__DOT__verify_air__379__tag),
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__g_air_count,
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count) ;
    __Vtask_tb_wireless_tx__DOT__check__380__cond = 
        (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count 
         == vlSelf->tb_wireless_tx__DOT__g_air_count);
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__380__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__380__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__379__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__379__i, vlSelf->tb_wireless_tx__DOT__g_air_count)) {
        __Vtask_tb_wireless_tx__DOT__check__381__msg 
            = VL_SFORMATF_NX("%@: pkt %0d len exp %0d got %0#",
                             -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__379__tag),
                             32,__Vtask_tb_wireless_tx__DOT__verify_air__379__i,
                             32,vlSelf->tb_wireless_tx__DOT__g_air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__379__i)],
                             8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__379__i)]) ;
        __Vtask_tb_wireless_tx__DOT__check__381__cond 
            = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__379__i)] 
               == vlSelf->tb_wireless_tx__DOT__g_air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__379__i)]);
        if (vlSelf->tb_wireless_tx__DOT__TSEL) {
            vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__381__cond))))) {
                vlSelf->tb_wireless_tx__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__381__msg));
            }
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__379__jj = 0U;
        while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__379__jj, 
                          vlSelf->tb_wireless_tx__DOT__g_air_ln
                          [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__379__i)])) {
            __Vtask_tb_wireless_tx__DOT__check__382__msg 
                = VL_SFORMATF_NX("%@: pkt %0d byte %0d exp %02x got %02x",
                                 -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__379__tag),
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__379__i,
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__379__jj,
                                 8,vlSelf->tb_wireless_tx__DOT__g_air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__379__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__379__jj)],
                                 8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__379__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__379__jj)]) ;
            __Vtask_tb_wireless_tx__DOT__check__382__cond 
                = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__379__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__379__jj)] 
                   == vlSelf->tb_wireless_tx__DOT__g_air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__379__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__379__jj)]);
            if (vlSelf->tb_wireless_tx__DOT__TSEL) {
                vlSelf->tb_wireless_tx__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__382__cond))))) {
                    vlSelf->tb_wireless_tx__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__382__msg));
                }
            }
            __Vtask_tb_wireless_tx__DOT__verify_air__379__jj 
                = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__379__jj);
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__379__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__379__i);
    }
    __Vtask_tb_wireless_tx__DOT__test__383__name = 
        std::string{"T13 max-length and zero-length packets"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_wireless_tx__DOT__t_name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_wireless_tx__DOT__checks 
                                               - vlSelf->tb_wireless_tx__DOT__t_prev));
    }
    vlSelf->tb_wireless_tx__DOT__t_name = __Vtask_tb_wireless_tx__DOT__test__383__name;
    vlSelf->tb_wireless_tx__DOT__t_prev = vlSelf->tb_wireless_tx__DOT__checks;
    __Vfunc_tb_wireless_tx__DOT__tmatch__384__nm = __Vtask_tb_wireless_tx__DOT__test__383__name;
    {
        if ((std::string{""} == vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__384__Vfuncout = 1U;
            goto __Vlabel14;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_wireless_tx__DOT__tmatch__384__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)))) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__384__Vfuncout = 0U;
            goto __Vlabel14;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__384__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__384__Vfuncout = 0U;
            goto __Vlabel14;
        }
        __Vfunc_tb_wireless_tx__DOT__tmatch__384__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__384__nm,
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)));
        __Vlabel14: ;
    }
    vlSelf->tb_wireless_tx__DOT__TSEL = __Vfunc_tb_wireless_tx__DOT__tmatch__384__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_wireless_tx__DOT__test__383__name))) {
        vlSelf->tb_wireless_tx__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_wireless_tx__DOT__test__383__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_wireless_tx__DOT__test__383__name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_wireless_tx__DOT__test__383__name));
    }
    vlSelf->tb_wireless_tx__DOT__pl.renew(0x20U);
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 0x20U;
    vlSelf->tb_wireless_tx__DOT__i = 1U;
    vlSelf->tb_wireless_tx__DOT__pl.at(1U) = 0x21U;
    vlSelf->tb_wireless_tx__DOT__i = 2U;
    vlSelf->tb_wireless_tx__DOT__pl.at(2U) = 0x22U;
    vlSelf->tb_wireless_tx__DOT__i = 3U;
    vlSelf->tb_wireless_tx__DOT__pl.at(3U) = 0x23U;
    vlSelf->tb_wireless_tx__DOT__i = 4U;
    vlSelf->tb_wireless_tx__DOT__pl.at(4U) = 0x24U;
    vlSelf->tb_wireless_tx__DOT__i = 5U;
    vlSelf->tb_wireless_tx__DOT__pl.at(5U) = 0x25U;
    vlSelf->tb_wireless_tx__DOT__i = 6U;
    vlSelf->tb_wireless_tx__DOT__pl.at(6U) = 0x26U;
    vlSelf->tb_wireless_tx__DOT__i = 7U;
    vlSelf->tb_wireless_tx__DOT__pl.at(7U) = 0x27U;
    vlSelf->tb_wireless_tx__DOT__i = 8U;
    vlSelf->tb_wireless_tx__DOT__pl.at(8U) = 0x28U;
    vlSelf->tb_wireless_tx__DOT__i = 9U;
    vlSelf->tb_wireless_tx__DOT__pl.at(9U) = 0x29U;
    vlSelf->tb_wireless_tx__DOT__i = 0xaU;
    vlSelf->tb_wireless_tx__DOT__pl.at(0xaU) = 0x2aU;
    vlSelf->tb_wireless_tx__DOT__i = 0xbU;
    vlSelf->tb_wireless_tx__DOT__pl.at(0xbU) = 0x2bU;
    vlSelf->tb_wireless_tx__DOT__i = 0xcU;
    vlSelf->tb_wireless_tx__DOT__pl.at(0xcU) = 0x2cU;
    vlSelf->tb_wireless_tx__DOT__i = 0xdU;
    vlSelf->tb_wireless_tx__DOT__pl.at(0xdU) = 0x2dU;
    vlSelf->tb_wireless_tx__DOT__i = 0xeU;
    vlSelf->tb_wireless_tx__DOT__pl.at(0xeU) = 0x2eU;
    vlSelf->tb_wireless_tx__DOT__i = 0xfU;
    vlSelf->tb_wireless_tx__DOT__pl.at(0xfU) = 0x2fU;
    vlSelf->tb_wireless_tx__DOT__i = 0x10U;
    vlSelf->tb_wireless_tx__DOT__pl.at(0x10U) = 0x30U;
    vlSelf->tb_wireless_tx__DOT__i = 0x11U;
    vlSelf->tb_wireless_tx__DOT__pl.at(0x11U) = 0x31U;
    vlSelf->tb_wireless_tx__DOT__i = 0x12U;
    vlSelf->tb_wireless_tx__DOT__pl.at(0x12U) = 0x32U;
    vlSelf->tb_wireless_tx__DOT__i = 0x13U;
    vlSelf->tb_wireless_tx__DOT__pl.at(0x13U) = 0x33U;
    vlSelf->tb_wireless_tx__DOT__i = 0x14U;
    vlSelf->tb_wireless_tx__DOT__pl.at(0x14U) = 0x34U;
    vlSelf->tb_wireless_tx__DOT__i = 0x15U;
    vlSelf->tb_wireless_tx__DOT__pl.at(0x15U) = 0x35U;
    vlSelf->tb_wireless_tx__DOT__i = 0x16U;
    vlSelf->tb_wireless_tx__DOT__pl.at(0x16U) = 0x36U;
    vlSelf->tb_wireless_tx__DOT__i = 0x17U;
    vlSelf->tb_wireless_tx__DOT__pl.at(0x17U) = 0x37U;
    vlSelf->tb_wireless_tx__DOT__i = 0x18U;
    vlSelf->tb_wireless_tx__DOT__pl.at(0x18U) = 0x38U;
    vlSelf->tb_wireless_tx__DOT__i = 0x19U;
    vlSelf->tb_wireless_tx__DOT__pl.at(0x19U) = 0x39U;
    vlSelf->tb_wireless_tx__DOT__i = 0x1aU;
    vlSelf->tb_wireless_tx__DOT__pl.at(0x1aU) = 0x3aU;
    vlSelf->tb_wireless_tx__DOT__i = 0x1bU;
    vlSelf->tb_wireless_tx__DOT__pl.at(0x1bU) = 0x3bU;
    vlSelf->tb_wireless_tx__DOT__i = 0x1cU;
    vlSelf->tb_wireless_tx__DOT__pl.at(0x1cU) = 0x3cU;
    vlSelf->tb_wireless_tx__DOT__i = 0x1dU;
    vlSelf->tb_wireless_tx__DOT__pl.at(0x1dU) = 0x3dU;
    vlSelf->tb_wireless_tx__DOT__i = 0x1eU;
    vlSelf->tb_wireless_tx__DOT__pl.at(0x1eU) = 0x3eU;
    vlSelf->tb_wireless_tx__DOT__i = 0x1fU;
    vlSelf->tb_wireless_tx__DOT__pl.at(0x1fU) = 0x3fU;
    vlSelf->tb_wireless_tx__DOT__i = 0x20U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__crc_ok = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__i);
    }
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__crc)));
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__387__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__387__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__387__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__387__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__387__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__387__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__387__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__387__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__387__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__387__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__387__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__387__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__387__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__387__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__387__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__387__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__387__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__387__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__387__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__387__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__387__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__387__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__387__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__387__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__387__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__388__mosi = 
        (0xffU & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__388__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__388__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__388__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__388__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__388__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__388__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__388__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__388__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__388__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__388__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__388__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__388__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__388__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__388__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__388__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__388__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__388__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__388__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__388__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__388__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__388__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__388__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__388__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__388__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__389__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__389__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__389__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__389__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__389__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__389__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__389__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__389__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__389__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__389__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__389__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__389__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__389__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__389__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__389__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__389__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__389__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__389__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__389__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__389__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__389__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__389__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__389__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__389__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__389__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__390__mosi = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__385__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__390__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__390__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__390__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__390__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__390__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__390__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__390__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__390__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__390__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__390__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__390__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__390__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__390__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__390__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__390__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__390__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__390__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__390__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__390__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__390__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__390__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__390__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__390__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__390__miso)) 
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
    __Vtask_tb_wireless_tx__DOT__expect_deliver__392__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__392__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__expect_deliver__392__i, __Vtask_tb_wireless_tx__DOT__expect_deliver__392__pl.size())) {
        vlSelf->tb_wireless_tx__DOT__g_air_pl[(0xffU 
                                               & vlSelf->tb_wireless_tx__DOT__g_air_count)][(0x1fU 
                                                                                & __Vtask_tb_wireless_tx__DOT__expect_deliver__392__i)] 
            = __Vtask_tb_wireless_tx__DOT__expect_deliver__392__pl.at(__Vtask_tb_wireless_tx__DOT__expect_deliver__392__i);
        __Vtask_tb_wireless_tx__DOT__expect_deliver__392__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__expect_deliver__392__i);
    }
    vlSelf->tb_wireless_tx__DOT__g_air_ln[(0xffU & vlSelf->tb_wireless_tx__DOT__g_air_count)] 
        = __Vtask_tb_wireless_tx__DOT__expect_deliver__392__pl.size();
    vlSelf->tb_wireless_tx__DOT__g_air_count = ((IData)(1U) 
                                                + vlSelf->tb_wireless_tx__DOT__g_air_count);
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__393__s = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__393__guard = 0U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__396__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__396__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__396__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__396__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__396__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__396__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__396__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__396__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__396__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__396__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__396__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__396__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__396__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__396__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__396__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__396__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__396__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__396__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__396__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__396__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__396__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__396__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__396__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__396__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__396__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__397__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__397__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__397__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__397__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__397__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__397__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__397__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__397__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__397__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__397__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__397__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__397__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__397__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__397__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__397__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__397__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__397__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__397__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__397__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__397__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__397__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__397__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__397__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__397__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__397__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__394__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__397__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__393__s 
        = __Vtask_tb_wireless_tx__DOT__wtx_status__394__s;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__393__guard 
        = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__393__guard);
    while (((~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__393__s)) 
            & VL_GTS_III(32, 0x2710U, __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__393__guard))) {
        vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           41);
        __Vtask_tb_wireless_tx__DOT__xfer__401__mosi = 5U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__401__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__401__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__401__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__401__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__401__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__401__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__401__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__401__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__401__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__401__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__401__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__401__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__401__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__401__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__401__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__401__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__401__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__401__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__401__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__401__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__401__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__401__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__401__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__401__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__xfer__402__mosi = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__402__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__402__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__402__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__402__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__402__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__402__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__402__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__402__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__402__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__402__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__402__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__402__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__402__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__402__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__402__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__402__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__402__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__402__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__402__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__402__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__402__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__402__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__402__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__402__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_status__399__s 
            = __Vtask_tb_wireless_tx__DOT__xfer__402__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__393__s 
            = __Vtask_tb_wireless_tx__DOT__wtx_status__399__s;
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__393__guard 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__393__guard);
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__406__mosi = 0x50U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__406__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__406__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__406__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__406__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__406__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__406__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__406__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__406__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__406__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__406__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__406__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__406__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__406__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__406__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__406__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__406__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__406__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__406__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__406__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__406__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__406__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__406__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__406__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__406__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__407__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__407__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__407__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__407__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__407__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__407__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__407__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__407__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__407__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__407__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__407__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__407__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__407__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__407__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__407__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__407__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__407__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__407__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__407__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__407__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__407__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__407__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__407__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__407__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__407__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__404__rc 
        = __Vtask_tb_wireless_tx__DOT__xfer__407__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__408__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__408__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__408__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__408__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__408__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__408__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__408__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__408__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__408__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__408__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__408__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__408__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__408__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__408__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__408__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__408__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__408__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__408__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__408__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__408__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__408__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__408__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__408__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__408__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__408__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__404__aircnt 
        = __Vtask_tb_wireless_tx__DOT__xfer__408__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__rc = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__404__rc;
    vlSelf->tb_wireless_tx__DOT__aircnt = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__404__aircnt;
    __Vtask_tb_wireless_tx__DOT__check__410__msg = 
        std::string{"T13 max-length ACK"};
    __Vtask_tb_wireless_tx__DOT__check__410__cond = 
        (6U == (IData)(vlSelf->tb_wireless_tx__DOT__rc));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__410__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__410__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__411__tag = 
        std::string{"T13-maxlen"};
    __Vtask_tb_wireless_tx__DOT__check__412__msg = VL_SFORMATF_NX("%@: air_count exp %0d got %0d",
                                                                  -1,
                                                                  &(__Vtask_tb_wireless_tx__DOT__verify_air__411__tag),
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__g_air_count,
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count) ;
    __Vtask_tb_wireless_tx__DOT__check__412__cond = 
        (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count 
         == vlSelf->tb_wireless_tx__DOT__g_air_count);
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__412__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__412__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__411__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__411__i, vlSelf->tb_wireless_tx__DOT__g_air_count)) {
        __Vtask_tb_wireless_tx__DOT__check__413__msg 
            = VL_SFORMATF_NX("%@: pkt %0d len exp %0d got %0#",
                             -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__411__tag),
                             32,__Vtask_tb_wireless_tx__DOT__verify_air__411__i,
                             32,vlSelf->tb_wireless_tx__DOT__g_air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__411__i)],
                             8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__411__i)]) ;
        __Vtask_tb_wireless_tx__DOT__check__413__cond 
            = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__411__i)] 
               == vlSelf->tb_wireless_tx__DOT__g_air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__411__i)]);
        if (vlSelf->tb_wireless_tx__DOT__TSEL) {
            vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__413__cond))))) {
                vlSelf->tb_wireless_tx__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__413__msg));
            }
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__411__jj = 0U;
        while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__411__jj, 
                          vlSelf->tb_wireless_tx__DOT__g_air_ln
                          [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__411__i)])) {
            __Vtask_tb_wireless_tx__DOT__check__414__msg 
                = VL_SFORMATF_NX("%@: pkt %0d byte %0d exp %02x got %02x",
                                 -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__411__tag),
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__411__i,
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__411__jj,
                                 8,vlSelf->tb_wireless_tx__DOT__g_air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__411__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__411__jj)],
                                 8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__411__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__411__jj)]) ;
            __Vtask_tb_wireless_tx__DOT__check__414__cond 
                = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__411__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__411__jj)] 
                   == vlSelf->tb_wireless_tx__DOT__g_air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__411__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__411__jj)]);
            if (vlSelf->tb_wireless_tx__DOT__TSEL) {
                vlSelf->tb_wireless_tx__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__414__cond))))) {
                    vlSelf->tb_wireless_tx__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__414__msg));
                }
            }
            __Vtask_tb_wireless_tx__DOT__verify_air__411__jj 
                = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__411__jj);
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__411__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__411__i);
    }
    vlSelf->tb_wireless_tx__DOT__unnamedblk2__DOT__empty.renew(0U);
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__crc_ok = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__pl 
        = vlSelf->tb_wireless_tx__DOT__unnamedblk2__DOT__empty;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__i);
    }
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__crc)));
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__417__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__417__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__417__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__417__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__417__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__417__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__417__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__417__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__417__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__417__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__417__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__417__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__417__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__417__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__417__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__417__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__417__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__417__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__417__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__417__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__417__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__417__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__417__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__417__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__417__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__418__mosi = 
        (0xffU & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__418__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__418__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__418__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__418__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__418__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__418__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__418__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__418__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__418__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__418__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__418__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__418__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__418__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__418__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__418__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__418__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__418__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__418__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__418__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__418__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__418__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__418__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__418__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__418__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__419__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__419__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__419__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__419__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__419__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__419__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__419__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__419__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__419__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__419__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__419__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__419__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__419__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__419__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__419__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__419__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__419__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__419__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__419__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__419__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__419__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__419__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__419__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__419__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__419__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__420__mosi = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__415__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__420__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__420__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__420__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__420__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__420__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__420__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__420__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__420__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__420__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__420__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__420__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__420__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__420__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__420__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__420__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__420__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__420__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__420__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__420__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__420__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__420__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__420__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__420__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__420__miso)) 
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
    __Vtask_tb_wireless_tx__DOT__expect_deliver__422__pl 
        = vlSelf->tb_wireless_tx__DOT__unnamedblk2__DOT__empty;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__422__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__expect_deliver__422__i, __Vtask_tb_wireless_tx__DOT__expect_deliver__422__pl.size())) {
        vlSelf->tb_wireless_tx__DOT__g_air_pl[(0xffU 
                                               & vlSelf->tb_wireless_tx__DOT__g_air_count)][(0x1fU 
                                                                                & __Vtask_tb_wireless_tx__DOT__expect_deliver__422__i)] 
            = __Vtask_tb_wireless_tx__DOT__expect_deliver__422__pl.at(__Vtask_tb_wireless_tx__DOT__expect_deliver__422__i);
        __Vtask_tb_wireless_tx__DOT__expect_deliver__422__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__expect_deliver__422__i);
    }
    vlSelf->tb_wireless_tx__DOT__g_air_ln[(0xffU & vlSelf->tb_wireless_tx__DOT__g_air_count)] 
        = __Vtask_tb_wireless_tx__DOT__expect_deliver__422__pl.size();
    vlSelf->tb_wireless_tx__DOT__g_air_count = ((IData)(1U) 
                                                + vlSelf->tb_wireless_tx__DOT__g_air_count);
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__423__s = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__423__guard = 0U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__426__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__426__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__426__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__426__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__426__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__426__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__426__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__426__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__426__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__426__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__426__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__426__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__426__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__426__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__426__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__426__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__426__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__426__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__426__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__426__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__426__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__426__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__426__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__426__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__426__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__427__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__427__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__427__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__427__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__427__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__427__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__427__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__427__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__427__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__427__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__427__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__427__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__427__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__427__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__427__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__427__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__427__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__427__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__427__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__427__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__427__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__427__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__427__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__427__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__427__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__424__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__427__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__423__s 
        = __Vtask_tb_wireless_tx__DOT__wtx_status__424__s;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__423__guard 
        = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__423__guard);
    while (((~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__423__s)) 
            & VL_GTS_III(32, 0x2710U, __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__423__guard))) {
        vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           41);
        __Vtask_tb_wireless_tx__DOT__xfer__431__mosi = 5U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__431__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__431__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__431__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__431__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__431__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__431__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__431__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__431__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__431__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__431__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__431__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__431__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__431__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__431__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__431__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__431__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__431__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__431__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__431__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__431__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__431__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__431__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__431__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__431__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__xfer__432__mosi = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__432__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__432__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__432__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__432__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__432__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__432__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__432__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__432__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__432__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__432__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__432__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__432__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__432__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__432__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__432__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__432__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__432__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__432__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__432__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__432__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__432__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__432__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__432__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__432__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_status__429__s 
            = __Vtask_tb_wireless_tx__DOT__xfer__432__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__423__s 
            = __Vtask_tb_wireless_tx__DOT__wtx_status__429__s;
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__423__guard 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__423__guard);
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__436__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__436__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__436__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__436__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__436__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__436__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__436__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__436__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__436__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__436__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__436__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__436__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__436__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__436__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__436__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__436__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__436__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__436__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__436__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__436__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__436__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__436__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__436__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__436__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__436__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__437__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__437__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__437__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__437__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__437__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__437__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__437__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__437__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__437__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__437__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__437__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__437__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__437__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__437__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__437__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__437__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__437__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__437__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__437__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__437__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__437__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__437__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__437__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__437__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__437__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__434__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__437__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__s = __Vtask_tb_wireless_tx__DOT__wtx_status__434__s;
    __Vtask_tb_wireless_tx__DOT__check__439__msg = 
        std::string{"T13 zero-length packet handled gracefully (idle)"};
    __Vtask_tb_wireless_tx__DOT__check__439__cond = 
        (1U & (IData)(vlSelf->tb_wireless_tx__DOT__s));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__439__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__439__msg));
        }
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__442__mosi = 0x50U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__442__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__442__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__442__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__442__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__442__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__442__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__442__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__442__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__442__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__442__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__442__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__442__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__442__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__442__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__442__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__442__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__442__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__442__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__442__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__442__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__442__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__442__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__442__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__442__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__443__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__443__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__443__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__443__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__443__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__443__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__443__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__443__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__443__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__443__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__443__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__443__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__443__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__443__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__443__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__443__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__443__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__443__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__443__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__443__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__443__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__443__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__443__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__443__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__443__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__440__rc 
        = __Vtask_tb_wireless_tx__DOT__xfer__443__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__444__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__444__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__444__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__444__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__444__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__444__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__444__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__444__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__444__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__444__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__444__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__444__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__444__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__444__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__444__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__444__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__444__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__444__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__444__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__444__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__444__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__444__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__444__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__444__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__444__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__440__aircnt 
        = __Vtask_tb_wireless_tx__DOT__xfer__444__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__rc = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__440__rc;
    vlSelf->tb_wireless_tx__DOT__aircnt = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__440__aircnt;
    __Vtask_tb_wireless_tx__DOT__verify_air__446__tag = 
        std::string{"T13-zerolen"};
    __Vtask_tb_wireless_tx__DOT__check__447__msg = VL_SFORMATF_NX("%@: air_count exp %0d got %0d",
                                                                  -1,
                                                                  &(__Vtask_tb_wireless_tx__DOT__verify_air__446__tag),
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__g_air_count,
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count) ;
    __Vtask_tb_wireless_tx__DOT__check__447__cond = 
        (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count 
         == vlSelf->tb_wireless_tx__DOT__g_air_count);
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__447__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__447__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__446__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__446__i, vlSelf->tb_wireless_tx__DOT__g_air_count)) {
        __Vtask_tb_wireless_tx__DOT__check__448__msg 
            = VL_SFORMATF_NX("%@: pkt %0d len exp %0d got %0#",
                             -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__446__tag),
                             32,__Vtask_tb_wireless_tx__DOT__verify_air__446__i,
                             32,vlSelf->tb_wireless_tx__DOT__g_air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__446__i)],
                             8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__446__i)]) ;
        __Vtask_tb_wireless_tx__DOT__check__448__cond 
            = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__446__i)] 
               == vlSelf->tb_wireless_tx__DOT__g_air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__446__i)]);
        if (vlSelf->tb_wireless_tx__DOT__TSEL) {
            vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__448__cond))))) {
                vlSelf->tb_wireless_tx__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__448__msg));
            }
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__446__jj = 0U;
        while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__446__jj, 
                          vlSelf->tb_wireless_tx__DOT__g_air_ln
                          [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__446__i)])) {
            __Vtask_tb_wireless_tx__DOT__check__449__msg 
                = VL_SFORMATF_NX("%@: pkt %0d byte %0d exp %02x got %02x",
                                 -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__446__tag),
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__446__i,
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__446__jj,
                                 8,vlSelf->tb_wireless_tx__DOT__g_air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__446__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__446__jj)],
                                 8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__446__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__446__jj)]) ;
            __Vtask_tb_wireless_tx__DOT__check__449__cond 
                = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__446__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__446__jj)] 
                   == vlSelf->tb_wireless_tx__DOT__g_air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__446__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__446__jj)]);
            if (vlSelf->tb_wireless_tx__DOT__TSEL) {
                vlSelf->tb_wireless_tx__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__449__cond))))) {
                    vlSelf->tb_wireless_tx__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__449__msg));
                }
            }
            __Vtask_tb_wireless_tx__DOT__verify_air__446__jj 
                = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__446__jj);
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__446__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__446__i);
    }
    __Vtask_tb_wireless_tx__DOT__test__450__name = 
        std::string{"T14 IRQ fires on ERR (not just DONE)"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_wireless_tx__DOT__t_name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_wireless_tx__DOT__checks 
                                               - vlSelf->tb_wireless_tx__DOT__t_prev));
    }
    vlSelf->tb_wireless_tx__DOT__t_name = __Vtask_tb_wireless_tx__DOT__test__450__name;
    vlSelf->tb_wireless_tx__DOT__t_prev = vlSelf->tb_wireless_tx__DOT__checks;
    __Vfunc_tb_wireless_tx__DOT__tmatch__451__nm = __Vtask_tb_wireless_tx__DOT__test__450__name;
    {
        if ((std::string{""} == vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__451__Vfuncout = 1U;
            goto __Vlabel15;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_wireless_tx__DOT__tmatch__451__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)))) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__451__Vfuncout = 0U;
            goto __Vlabel15;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__451__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__451__Vfuncout = 0U;
            goto __Vlabel15;
        }
        __Vfunc_tb_wireless_tx__DOT__tmatch__451__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__451__nm,
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)));
        __Vlabel15: ;
    }
    vlSelf->tb_wireless_tx__DOT__TSEL = __Vfunc_tb_wireless_tx__DOT__tmatch__451__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_wireless_tx__DOT__test__450__name))) {
        vlSelf->tb_wireless_tx__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_wireless_tx__DOT__test__450__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_wireless_tx__DOT__test__450__name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_wireless_tx__DOT__test__450__name));
    }
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__452__d = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__452__a = 0U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__454__mosi = 1U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__454__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__454__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__454__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__454__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__454__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__454__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__454__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__454__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__454__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__454__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__454__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__454__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__454__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__454__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__454__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__454__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__454__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__454__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__454__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__454__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__454__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__454__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__454__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__454__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__455__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__452__a;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__455__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__455__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__455__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__455__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__455__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__455__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__455__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__455__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__455__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__455__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__455__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__455__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__455__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__455__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__455__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__455__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__455__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__455__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__455__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__455__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__455__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__455__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__455__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__455__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__456__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__452__d;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__456__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__456__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__456__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__456__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__456__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__456__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__456__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__456__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__456__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__456__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__456__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__456__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__456__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__456__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__456__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__456__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__456__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__456__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__456__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__456__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__456__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__456__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__456__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__456__miso)) 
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
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 0xdeU;
    vlSelf->tb_wireless_tx__DOT__pl.at(1U) = 0xadU;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__crc_ok = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__i);
    }
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__crc)));
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__460__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__460__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__460__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__460__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__460__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__460__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__460__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__460__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__460__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__460__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__460__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__460__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__460__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__460__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__460__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__460__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__460__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__460__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__460__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__460__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__460__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__460__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__460__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__460__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__460__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__461__mosi = 
        (0xffU & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__461__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__461__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__461__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__461__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__461__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__461__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__461__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__461__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__461__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__461__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__461__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__461__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__461__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__461__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__461__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__461__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__461__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__461__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__461__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__461__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__461__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__461__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__461__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__461__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__462__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__462__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__462__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__462__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__462__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__462__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__462__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__462__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__462__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__462__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__462__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__462__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__462__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__462__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__462__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__462__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__462__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__462__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__462__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__462__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__462__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__462__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__462__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__462__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__462__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__i);
    }
    vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__463__mosi 
        = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__458__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__463__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__463__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__463__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__463__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__463__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__463__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__463__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__463__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__463__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__463__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__463__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__463__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__463__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__463__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__463__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__463__mosi) 
                                             >> 2U));
}
