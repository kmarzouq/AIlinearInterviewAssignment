// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_wireless_tx.h for the primary calling header

#include "Vtb_wireless_tx__pch.h"
#include "Vtb_wireless_tx___024root.h"

VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__2(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__2\n"); );
    // Init
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__198__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__198__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__200__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__200__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__202__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__202__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__202__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__202__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__203__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__203__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__203__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__203__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__205__cond;
    __Vtask_tb_wireless_tx__DOT__check__205__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__205__msg;
    std::string __Vtask_tb_wireless_tx__DOT__verify_air__206__tag;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__206__i;
    __Vtask_tb_wireless_tx__DOT__verify_air__206__i = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__206__jj;
    __Vtask_tb_wireless_tx__DOT__verify_air__206__jj = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__207__cond;
    __Vtask_tb_wireless_tx__DOT__check__207__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__207__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__208__cond;
    __Vtask_tb_wireless_tx__DOT__check__208__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__208__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__209__cond;
    __Vtask_tb_wireless_tx__DOT__check__209__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__209__msg;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__210__rc;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__210__rc = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__210__aircnt;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__210__aircnt = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__212__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__212__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__212__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__212__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__213__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__213__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__213__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__213__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__214__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__214__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__214__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__214__miso = 0;
    std::string __Vtask_tb_wireless_tx__DOT__test__216__name;
    CData/*0:0*/ __Vfunc_tb_wireless_tx__DOT__tmatch__217__Vfuncout;
    __Vfunc_tb_wireless_tx__DOT__tmatch__217__Vfuncout = 0;
    std::string __Vfunc_tb_wireless_tx__DOT__tmatch__217__nm;
    CData/*2:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__218__a;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__218__a = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__218__d;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__218__d = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__220__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__220__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__220__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__220__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__221__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__221__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__221__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__221__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__222__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__222__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__222__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__222__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__pl.atDefault() = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__crc_ok;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__crc_ok = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__crc;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__crc = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__i;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__226__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__226__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__226__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__226__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__227__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__227__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__227__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__227__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__228__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__228__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__228__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__228__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__229__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__229__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__229__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__229__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__231__s;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__231__s = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__231__guard;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__231__guard = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__232__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__232__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__234__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__234__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__234__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__234__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__235__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__235__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__235__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__235__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__237__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__237__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__239__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__239__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__239__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__239__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__240__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__240__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__240__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__240__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__242__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__242__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__244__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__244__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__244__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__244__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__245__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__245__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__245__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__245__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__247__cond;
    __Vtask_tb_wireless_tx__DOT__check__247__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__247__msg;
    std::string __Vtask_tb_wireless_tx__DOT__verify_air__248__tag;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__248__i;
    __Vtask_tb_wireless_tx__DOT__verify_air__248__i = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__248__jj;
    __Vtask_tb_wireless_tx__DOT__verify_air__248__jj = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__249__cond;
    __Vtask_tb_wireless_tx__DOT__check__249__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__249__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__250__cond;
    __Vtask_tb_wireless_tx__DOT__check__250__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__250__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__251__cond;
    __Vtask_tb_wireless_tx__DOT__check__251__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__251__msg;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__252__rc;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__252__rc = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__252__aircnt;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__252__aircnt = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__254__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__254__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__254__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__254__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__255__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__255__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__255__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__255__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__256__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__256__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__256__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__256__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__258__cond;
    __Vtask_tb_wireless_tx__DOT__check__258__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__258__msg;
    CData/*2:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__259__a;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__259__a = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__259__d;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__259__d = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__261__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__261__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__261__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__261__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__262__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__262__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__262__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__262__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__263__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__263__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__263__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__263__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__pl.atDefault() = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__crc_ok;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__crc_ok = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__crc;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__crc = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__i;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__267__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__267__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__267__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__267__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__268__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__268__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__268__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__268__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__269__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__269__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__269__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__269__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__270__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__270__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__270__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__270__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__expect_deliver__272__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__272__pl.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__expect_deliver__272__i;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__272__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__273__s;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__273__s = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__273__guard;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__273__guard = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__274__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__274__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__276__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__276__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__276__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__276__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__277__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__277__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__277__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__277__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__279__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__279__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__281__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__281__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__281__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__281__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__282__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__282__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__282__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__282__miso = 0;
    std::string __Vtask_tb_wireless_tx__DOT__verify_air__284__tag;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__284__i;
    __Vtask_tb_wireless_tx__DOT__verify_air__284__i = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__284__jj;
    __Vtask_tb_wireless_tx__DOT__verify_air__284__jj = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__285__cond;
    __Vtask_tb_wireless_tx__DOT__check__285__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__285__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__286__cond;
    __Vtask_tb_wireless_tx__DOT__check__286__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__286__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__287__cond;
    __Vtask_tb_wireless_tx__DOT__check__287__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__287__msg;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__288__rc;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__288__rc = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__288__aircnt;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__288__aircnt = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__290__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__290__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__290__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__290__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__291__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__291__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__291__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__291__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__292__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__292__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__292__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__292__miso = 0;
    std::string __Vtask_tb_wireless_tx__DOT__test__294__name;
    CData/*0:0*/ __Vfunc_tb_wireless_tx__DOT__tmatch__295__Vfuncout;
    __Vfunc_tb_wireless_tx__DOT__tmatch__295__Vfuncout = 0;
    std::string __Vfunc_tb_wireless_tx__DOT__tmatch__295__nm;
    CData/*2:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__296__a;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__296__a = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__296__d;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__296__d = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__298__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__298__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__298__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__298__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__299__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__299__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__299__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__299__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__300__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__300__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__300__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__300__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__pl.atDefault() = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__crc_ok;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__crc_ok = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__crc;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__crc = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__i;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__304__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__304__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__304__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__304__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__305__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__305__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__305__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__305__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__306__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__306__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__306__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__306__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__307__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__307__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__307__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__307__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__expect_deliver__309__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__309__pl.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__expect_deliver__309__i;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__309__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__310__s;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__310__s = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__310__guard;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__310__guard = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__311__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__311__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__313__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__313__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__313__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__313__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__314__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__314__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__314__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__314__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__316__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__316__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__318__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__318__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__318__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__318__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__319__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__319__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__319__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__319__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__321__cond;
    __Vtask_tb_wireless_tx__DOT__check__321__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__321__msg;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__322__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__322__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__324__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__324__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__324__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__324__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__325__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__325__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__325__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__325__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__327__cond;
    __Vtask_tb_wireless_tx__DOT__check__327__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__327__msg;
    std::string __Vtask_tb_wireless_tx__DOT__verify_air__328__tag;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__328__i;
    __Vtask_tb_wireless_tx__DOT__verify_air__328__i = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__328__jj;
    __Vtask_tb_wireless_tx__DOT__verify_air__328__jj = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__329__cond;
    __Vtask_tb_wireless_tx__DOT__check__329__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__329__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__330__cond;
    __Vtask_tb_wireless_tx__DOT__check__330__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__330__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__331__cond;
    __Vtask_tb_wireless_tx__DOT__check__331__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__331__msg;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__334__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__334__miso = 0;
    // Body
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__198__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__198__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__198__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__198__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__198__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__198__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__198__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__198__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__198__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__198__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__198__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__198__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__198__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__198__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__198__miso)) 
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
    __Vtask_tb_wireless_tx__DOT__xfer__202__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__202__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__202__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__202__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__202__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__202__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__202__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__202__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__202__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__202__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__202__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__202__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__202__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__202__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__202__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__202__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__202__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__202__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__202__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__202__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__202__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__202__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__202__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__202__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__202__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__203__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__203__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__203__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__203__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__203__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__203__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__203__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__203__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__203__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__203__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__203__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__203__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__203__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__203__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__203__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__203__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__203__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__203__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__203__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__203__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__203__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__203__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__203__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__203__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__203__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__200__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__203__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__s = __Vtask_tb_wireless_tx__DOT__wtx_status__200__s;
    __Vtask_tb_wireless_tx__DOT__check__205__msg = 
        std::string{"bad CRC did not set ERR"};
    __Vtask_tb_wireless_tx__DOT__check__205__cond = 
        (1U & ((IData)(vlSelf->tb_wireless_tx__DOT__s) 
               >> 3U));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__205__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__205__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__206__tag = 
        std::string{"T8"};
    __Vtask_tb_wireless_tx__DOT__check__207__msg = VL_SFORMATF_NX("%@: air_count exp %0d got %0d",
                                                                  -1,
                                                                  &(__Vtask_tb_wireless_tx__DOT__verify_air__206__tag),
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__g_air_count,
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count) ;
    __Vtask_tb_wireless_tx__DOT__check__207__cond = 
        (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count 
         == vlSelf->tb_wireless_tx__DOT__g_air_count);
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__207__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__207__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__206__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__206__i, vlSelf->tb_wireless_tx__DOT__g_air_count)) {
        __Vtask_tb_wireless_tx__DOT__check__208__msg 
            = VL_SFORMATF_NX("%@: pkt %0d len exp %0d got %0#",
                             -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__206__tag),
                             32,__Vtask_tb_wireless_tx__DOT__verify_air__206__i,
                             32,vlSelf->tb_wireless_tx__DOT__g_air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__206__i)],
                             8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__206__i)]) ;
        __Vtask_tb_wireless_tx__DOT__check__208__cond 
            = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__206__i)] 
               == vlSelf->tb_wireless_tx__DOT__g_air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__206__i)]);
        if (vlSelf->tb_wireless_tx__DOT__TSEL) {
            vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__208__cond))))) {
                vlSelf->tb_wireless_tx__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__208__msg));
            }
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__206__jj = 0U;
        while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__206__jj, 
                          vlSelf->tb_wireless_tx__DOT__g_air_ln
                          [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__206__i)])) {
            __Vtask_tb_wireless_tx__DOT__check__209__msg 
                = VL_SFORMATF_NX("%@: pkt %0d byte %0d exp %02x got %02x",
                                 -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__206__tag),
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__206__i,
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__206__jj,
                                 8,vlSelf->tb_wireless_tx__DOT__g_air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__206__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__206__jj)],
                                 8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__206__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__206__jj)]) ;
            __Vtask_tb_wireless_tx__DOT__check__209__cond 
                = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__206__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__206__jj)] 
                   == vlSelf->tb_wireless_tx__DOT__g_air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__206__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__206__jj)]);
            if (vlSelf->tb_wireless_tx__DOT__TSEL) {
                vlSelf->tb_wireless_tx__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__209__cond))))) {
                    vlSelf->tb_wireless_tx__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__209__msg));
                }
            }
            __Vtask_tb_wireless_tx__DOT__verify_air__206__jj 
                = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__206__jj);
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__206__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__206__i);
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__212__mosi = 0x50U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__212__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__212__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__212__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__212__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__212__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__212__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__212__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__212__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__212__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__212__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__212__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__212__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__212__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__212__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__212__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__212__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__212__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__212__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__212__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__212__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__212__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__212__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__212__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__212__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__213__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__213__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__213__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__213__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__213__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__213__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__213__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__213__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__213__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__213__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__213__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__213__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__213__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__213__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__213__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__213__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__213__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__213__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__213__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__213__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__213__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__213__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__213__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__213__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__213__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__210__rc 
        = __Vtask_tb_wireless_tx__DOT__xfer__213__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__214__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__214__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__214__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__214__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__214__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__214__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__214__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__214__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__214__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__214__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__214__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__214__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__214__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__214__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__214__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__214__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__214__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__214__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__214__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__214__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__214__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__214__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__214__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__214__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__214__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__210__aircnt 
        = __Vtask_tb_wireless_tx__DOT__xfer__214__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__rc = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__210__rc;
    vlSelf->tb_wireless_tx__DOT__aircnt = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__210__aircnt;
    __Vtask_tb_wireless_tx__DOT__test__216__name = 
        std::string{"T9  link-down fault -> NAK/drop, then recovery"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_wireless_tx__DOT__t_name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_wireless_tx__DOT__checks 
                                               - vlSelf->tb_wireless_tx__DOT__t_prev));
    }
    vlSelf->tb_wireless_tx__DOT__t_name = __Vtask_tb_wireless_tx__DOT__test__216__name;
    vlSelf->tb_wireless_tx__DOT__t_prev = vlSelf->tb_wireless_tx__DOT__checks;
    __Vfunc_tb_wireless_tx__DOT__tmatch__217__nm = __Vtask_tb_wireless_tx__DOT__test__216__name;
    {
        if ((std::string{""} == vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__217__Vfuncout = 1U;
            goto __Vlabel10;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_wireless_tx__DOT__tmatch__217__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)))) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__217__Vfuncout = 0U;
            goto __Vlabel10;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__217__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__217__Vfuncout = 0U;
            goto __Vlabel10;
        }
        __Vfunc_tb_wireless_tx__DOT__tmatch__217__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__217__nm,
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)));
        __Vlabel10: ;
    }
    vlSelf->tb_wireless_tx__DOT__TSEL = __Vfunc_tb_wireless_tx__DOT__tmatch__217__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_wireless_tx__DOT__test__216__name))) {
        vlSelf->tb_wireless_tx__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_wireless_tx__DOT__test__216__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_wireless_tx__DOT__test__216__name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_wireless_tx__DOT__test__216__name));
    }
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__218__d = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__218__a = 1U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__220__mosi = 1U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__220__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__220__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__220__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__220__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__220__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__220__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__220__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__220__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__220__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__220__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__220__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__220__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__220__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__220__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__220__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__220__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__220__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__220__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__220__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__220__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__220__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__220__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__220__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__220__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__221__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__218__a;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__221__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__221__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__221__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__221__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__221__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__221__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__221__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__221__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__221__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__221__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__221__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__221__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__221__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__221__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__221__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__221__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__221__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__222__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__218__d;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__222__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__222__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__222__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__222__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__222__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__222__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__222__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__222__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__222__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__222__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__222__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__222__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__222__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__222__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__222__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__222__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__222__miso)) 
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
    vlSelf->tb_wireless_tx__DOT__pl.renew(3U);
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 0x77U;
    vlSelf->tb_wireless_tx__DOT__pl.at(1U) = 0x88U;
    vlSelf->tb_wireless_tx__DOT__pl.at(2U) = 0x99U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__crc_ok = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__i);
    }
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__crc)));
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__226__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__226__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__226__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__226__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__226__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__226__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__226__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__226__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__226__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__226__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__226__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__226__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__226__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__226__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__226__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__226__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__226__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__226__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__226__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__226__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__226__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__226__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__226__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__226__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__226__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__227__mosi = 
        (0xffU & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__227__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__227__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__227__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__227__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__227__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__227__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__227__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__227__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__227__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__227__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__227__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__227__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__227__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__227__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__227__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__227__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__227__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__227__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__227__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__227__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__227__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__227__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__227__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__227__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__228__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__228__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__228__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__228__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__228__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__228__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__228__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__228__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__228__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__228__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__228__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__228__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__228__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__228__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__228__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__228__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__228__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__228__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__228__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__228__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__228__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__228__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__228__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__228__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__228__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__229__mosi = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__224__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__229__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__229__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__229__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__229__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__229__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__229__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__229__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__229__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__229__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__229__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__229__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__229__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__229__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__229__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__229__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__229__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__229__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__229__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__229__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__229__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__229__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__229__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__229__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__229__miso)) 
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
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__231__s = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__231__guard = 0U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__234__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__234__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__234__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__234__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__234__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__234__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__234__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__234__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__234__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__234__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__234__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__234__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__234__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__234__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__234__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__234__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__234__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__234__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__234__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__234__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__234__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__234__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__234__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__234__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__234__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__235__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__235__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__235__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__235__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__235__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__235__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__235__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__235__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__235__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__235__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__235__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__235__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__235__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__235__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__235__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__235__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__235__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__235__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__235__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__235__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__235__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__235__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__235__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__235__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__235__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__232__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__235__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__231__s 
        = __Vtask_tb_wireless_tx__DOT__wtx_status__232__s;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__231__guard 
        = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__231__guard);
    while (((~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__231__s)) 
            & VL_GTS_III(32, 0x2710U, __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__231__guard))) {
        vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           41);
        __Vtask_tb_wireless_tx__DOT__xfer__239__mosi = 5U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__239__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__239__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__239__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__239__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__239__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__239__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__239__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__239__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__239__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__239__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__239__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__239__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__239__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__239__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__239__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__239__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__239__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__239__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__239__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__239__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__239__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__239__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__239__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__239__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__xfer__240__mosi = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__240__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__240__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__240__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__240__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__240__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__240__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__240__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__240__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__240__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__240__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__240__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__240__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__240__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__240__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__240__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__240__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__240__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__240__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__240__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__240__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__240__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__240__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__240__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__240__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_status__237__s 
            = __Vtask_tb_wireless_tx__DOT__xfer__240__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__231__s 
            = __Vtask_tb_wireless_tx__DOT__wtx_status__237__s;
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__231__guard 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__231__guard);
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__244__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__244__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__244__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__244__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__244__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__244__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__244__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__244__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__244__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__244__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__244__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__244__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__244__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__244__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__244__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__244__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__244__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__244__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__244__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__244__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__244__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__244__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__244__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__244__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__244__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__245__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__245__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__245__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__245__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__245__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__245__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__245__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__245__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__245__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__245__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__245__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__245__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__245__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__245__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__245__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__245__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__245__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__245__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__245__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__245__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__245__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__245__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__245__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__245__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__245__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__242__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__245__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__s = __Vtask_tb_wireless_tx__DOT__wtx_status__242__s;
    __Vtask_tb_wireless_tx__DOT__check__247__msg = 
        std::string{"link-down did not raise ERR"};
    __Vtask_tb_wireless_tx__DOT__check__247__cond = 
        (1U & ((IData)(vlSelf->tb_wireless_tx__DOT__s) 
               >> 3U));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__247__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__247__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__248__tag = 
        std::string{"T9-dropped"};
    __Vtask_tb_wireless_tx__DOT__check__249__msg = VL_SFORMATF_NX("%@: air_count exp %0d got %0d",
                                                                  -1,
                                                                  &(__Vtask_tb_wireless_tx__DOT__verify_air__248__tag),
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__g_air_count,
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count) ;
    __Vtask_tb_wireless_tx__DOT__check__249__cond = 
        (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count 
         == vlSelf->tb_wireless_tx__DOT__g_air_count);
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__249__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__249__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__248__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__248__i, vlSelf->tb_wireless_tx__DOT__g_air_count)) {
        __Vtask_tb_wireless_tx__DOT__check__250__msg 
            = VL_SFORMATF_NX("%@: pkt %0d len exp %0d got %0#",
                             -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__248__tag),
                             32,__Vtask_tb_wireless_tx__DOT__verify_air__248__i,
                             32,vlSelf->tb_wireless_tx__DOT__g_air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__248__i)],
                             8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__248__i)]) ;
        __Vtask_tb_wireless_tx__DOT__check__250__cond 
            = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__248__i)] 
               == vlSelf->tb_wireless_tx__DOT__g_air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__248__i)]);
        if (vlSelf->tb_wireless_tx__DOT__TSEL) {
            vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__250__cond))))) {
                vlSelf->tb_wireless_tx__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__250__msg));
            }
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__248__jj = 0U;
        while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__248__jj, 
                          vlSelf->tb_wireless_tx__DOT__g_air_ln
                          [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__248__i)])) {
            __Vtask_tb_wireless_tx__DOT__check__251__msg 
                = VL_SFORMATF_NX("%@: pkt %0d byte %0d exp %02x got %02x",
                                 -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__248__tag),
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__248__i,
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__248__jj,
                                 8,vlSelf->tb_wireless_tx__DOT__g_air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__248__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__248__jj)],
                                 8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__248__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__248__jj)]) ;
            __Vtask_tb_wireless_tx__DOT__check__251__cond 
                = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__248__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__248__jj)] 
                   == vlSelf->tb_wireless_tx__DOT__g_air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__248__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__248__jj)]);
            if (vlSelf->tb_wireless_tx__DOT__TSEL) {
                vlSelf->tb_wireless_tx__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__251__cond))))) {
                    vlSelf->tb_wireless_tx__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__251__msg));
                }
            }
            __Vtask_tb_wireless_tx__DOT__verify_air__248__jj 
                = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__248__jj);
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__248__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__248__i);
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__254__mosi = 0x50U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__254__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__254__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__254__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__254__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__254__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__254__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__254__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__254__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__254__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__254__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__254__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__254__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__254__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__254__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__254__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__254__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__254__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__254__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__254__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__254__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__254__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__254__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__254__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__254__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__255__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__255__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__255__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__255__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__255__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__255__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__255__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__255__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__255__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__255__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__255__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__255__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__255__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__255__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__255__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__255__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__255__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__255__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__255__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__255__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__255__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__255__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__255__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__255__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__255__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__252__rc 
        = __Vtask_tb_wireless_tx__DOT__xfer__255__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__256__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__256__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__256__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__256__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__256__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__256__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__256__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__256__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__256__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__256__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__256__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__256__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__256__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__256__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__256__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__256__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__256__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__256__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__256__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__256__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__256__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__256__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__256__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__256__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__256__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__252__aircnt 
        = __Vtask_tb_wireless_tx__DOT__xfer__256__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__rc = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__252__rc;
    vlSelf->tb_wireless_tx__DOT__aircnt = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__252__aircnt;
    __Vtask_tb_wireless_tx__DOT__check__258__msg = VL_SFORMATF_NX("rescode exp NAK(15) got %02x",
                                                                  8,
                                                                  vlSelf->tb_wireless_tx__DOT__rc) ;
    __Vtask_tb_wireless_tx__DOT__check__258__cond = 
        (0x15U == (IData)(vlSelf->tb_wireless_tx__DOT__rc));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__258__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__258__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__259__d = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__259__a = 1U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__261__mosi = 1U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__261__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__261__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__261__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__261__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__261__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__261__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__261__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__261__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__261__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__261__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__261__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__261__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__261__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__261__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__261__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__261__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__261__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__261__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__261__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__261__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__261__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__261__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__261__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__261__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__262__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__259__a;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__262__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__262__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__262__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__262__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__262__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__262__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__262__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__262__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__262__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__262__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__262__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__262__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__262__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__262__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__262__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__262__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__262__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__262__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__262__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__262__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__262__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__262__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__262__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__262__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__263__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__259__d;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__263__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__263__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__263__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__263__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__263__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__263__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__263__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__263__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__263__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__263__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__263__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__263__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__263__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__263__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__263__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__263__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__263__miso)) 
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
    vlSelf->tb_wireless_tx__DOT__pl.renew(3U);
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 0xaaU;
    vlSelf->tb_wireless_tx__DOT__pl.at(1U) = 0xbbU;
    vlSelf->tb_wireless_tx__DOT__pl.at(2U) = 0xccU;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__crc_ok = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__i);
    }
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__crc)));
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__267__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__267__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__267__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__267__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__267__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__267__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__267__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__267__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__267__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__267__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__267__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__267__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__267__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__267__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__267__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__267__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__267__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__267__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__267__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__267__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__267__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__267__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__267__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__267__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__267__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__268__mosi = 
        (0xffU & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__268__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__268__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__268__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__268__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__268__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__268__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__268__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__268__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__268__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__268__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__268__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__268__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__268__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__268__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__268__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__268__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__268__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__268__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__268__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__268__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__268__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__268__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__268__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__268__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__269__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__269__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__269__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__269__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__269__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__269__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__269__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__269__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__269__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__269__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__269__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__269__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__269__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__269__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__269__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__269__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__269__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__269__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__269__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__269__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__269__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__269__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__269__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__269__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__269__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__270__mosi = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__265__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__270__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__270__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__270__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__270__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__270__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__270__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__270__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__270__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__270__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__270__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__270__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__270__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__270__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__270__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__270__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__270__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__270__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__270__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__270__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__270__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__270__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__270__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__270__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__270__miso)) 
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
    __Vtask_tb_wireless_tx__DOT__expect_deliver__272__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__272__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__expect_deliver__272__i, __Vtask_tb_wireless_tx__DOT__expect_deliver__272__pl.size())) {
        vlSelf->tb_wireless_tx__DOT__g_air_pl[(0xffU 
                                               & vlSelf->tb_wireless_tx__DOT__g_air_count)][(0x1fU 
                                                                                & __Vtask_tb_wireless_tx__DOT__expect_deliver__272__i)] 
            = __Vtask_tb_wireless_tx__DOT__expect_deliver__272__pl.at(__Vtask_tb_wireless_tx__DOT__expect_deliver__272__i);
        __Vtask_tb_wireless_tx__DOT__expect_deliver__272__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__expect_deliver__272__i);
    }
    vlSelf->tb_wireless_tx__DOT__g_air_ln[(0xffU & vlSelf->tb_wireless_tx__DOT__g_air_count)] 
        = __Vtask_tb_wireless_tx__DOT__expect_deliver__272__pl.size();
    vlSelf->tb_wireless_tx__DOT__g_air_count = ((IData)(1U) 
                                                + vlSelf->tb_wireless_tx__DOT__g_air_count);
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__273__s = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__273__guard = 0U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__276__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__276__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__276__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__276__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__276__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__276__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__276__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__276__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__276__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__276__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__276__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__276__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__276__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__276__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__276__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__276__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__276__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__276__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__276__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__276__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__276__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__276__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__276__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__276__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__276__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__277__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__277__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__277__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__277__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__277__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__277__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__277__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__277__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__277__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__277__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__277__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__277__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__277__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__277__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__277__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__277__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__277__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__277__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__277__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__277__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__277__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__277__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__277__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__277__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__277__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__274__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__277__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__273__s 
        = __Vtask_tb_wireless_tx__DOT__wtx_status__274__s;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__273__guard 
        = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__273__guard);
    while (((~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__273__s)) 
            & VL_GTS_III(32, 0x2710U, __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__273__guard))) {
        vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           41);
        __Vtask_tb_wireless_tx__DOT__xfer__281__mosi = 5U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__281__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__281__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__281__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__281__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__281__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__281__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__281__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__281__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__281__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__281__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__281__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__281__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__281__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__281__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__281__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__281__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__281__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__281__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__281__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__281__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__281__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__281__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__281__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__281__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__xfer__282__mosi = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__282__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__282__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__282__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__282__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__282__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__282__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__282__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__282__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__282__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__282__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__282__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__282__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__282__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__282__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__282__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__282__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__282__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__282__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__282__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__282__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__282__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__282__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__282__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__282__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_status__279__s 
            = __Vtask_tb_wireless_tx__DOT__xfer__282__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__273__s 
            = __Vtask_tb_wireless_tx__DOT__wtx_status__279__s;
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__273__guard 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__273__guard);
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__284__tag = 
        std::string{"T9-recovered"};
    __Vtask_tb_wireless_tx__DOT__check__285__msg = VL_SFORMATF_NX("%@: air_count exp %0d got %0d",
                                                                  -1,
                                                                  &(__Vtask_tb_wireless_tx__DOT__verify_air__284__tag),
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__g_air_count,
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count) ;
    __Vtask_tb_wireless_tx__DOT__check__285__cond = 
        (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count 
         == vlSelf->tb_wireless_tx__DOT__g_air_count);
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__285__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__285__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__284__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__284__i, vlSelf->tb_wireless_tx__DOT__g_air_count)) {
        __Vtask_tb_wireless_tx__DOT__check__286__msg 
            = VL_SFORMATF_NX("%@: pkt %0d len exp %0d got %0#",
                             -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__284__tag),
                             32,__Vtask_tb_wireless_tx__DOT__verify_air__284__i,
                             32,vlSelf->tb_wireless_tx__DOT__g_air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__284__i)],
                             8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__284__i)]) ;
        __Vtask_tb_wireless_tx__DOT__check__286__cond 
            = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__284__i)] 
               == vlSelf->tb_wireless_tx__DOT__g_air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__284__i)]);
        if (vlSelf->tb_wireless_tx__DOT__TSEL) {
            vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__286__cond))))) {
                vlSelf->tb_wireless_tx__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__286__msg));
            }
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__284__jj = 0U;
        while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__284__jj, 
                          vlSelf->tb_wireless_tx__DOT__g_air_ln
                          [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__284__i)])) {
            __Vtask_tb_wireless_tx__DOT__check__287__msg 
                = VL_SFORMATF_NX("%@: pkt %0d byte %0d exp %02x got %02x",
                                 -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__284__tag),
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__284__i,
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__284__jj,
                                 8,vlSelf->tb_wireless_tx__DOT__g_air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__284__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__284__jj)],
                                 8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__284__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__284__jj)]) ;
            __Vtask_tb_wireless_tx__DOT__check__287__cond 
                = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__284__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__284__jj)] 
                   == vlSelf->tb_wireless_tx__DOT__g_air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__284__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__284__jj)]);
            if (vlSelf->tb_wireless_tx__DOT__TSEL) {
                vlSelf->tb_wireless_tx__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__287__cond))))) {
                    vlSelf->tb_wireless_tx__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__287__msg));
                }
            }
            __Vtask_tb_wireless_tx__DOT__verify_air__284__jj 
                = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__284__jj);
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__284__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__284__i);
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__290__mosi = 0x50U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__290__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__290__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__290__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__290__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__290__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__290__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__290__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__290__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__290__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__290__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__290__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__290__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__290__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__290__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__290__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__290__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__290__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__290__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__290__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__290__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__290__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__290__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__290__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__290__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__291__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__291__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__291__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__291__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__291__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__291__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__291__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__291__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__291__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__291__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__291__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__291__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__291__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__291__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__291__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__291__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__291__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__291__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__291__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__291__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__291__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__291__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__291__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__291__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__291__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__288__rc 
        = __Vtask_tb_wireless_tx__DOT__xfer__291__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__292__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__292__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__292__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__292__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__292__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__292__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__292__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__292__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__292__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__292__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__292__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__292__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__292__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__292__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__292__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__292__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__292__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__292__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__292__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__292__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__292__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__292__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__292__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__292__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__292__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__288__aircnt 
        = __Vtask_tb_wireless_tx__DOT__xfer__292__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__rc = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__288__rc;
    vlSelf->tb_wireless_tx__DOT__aircnt = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__288__aircnt;
    __Vtask_tb_wireless_tx__DOT__test__294__name = 
        std::string{"T10 IRQ masked (poll mode): DONE set but IRQ line stays low"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_wireless_tx__DOT__t_name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_wireless_tx__DOT__checks 
                                               - vlSelf->tb_wireless_tx__DOT__t_prev));
    }
    vlSelf->tb_wireless_tx__DOT__t_name = __Vtask_tb_wireless_tx__DOT__test__294__name;
    vlSelf->tb_wireless_tx__DOT__t_prev = vlSelf->tb_wireless_tx__DOT__checks;
    __Vfunc_tb_wireless_tx__DOT__tmatch__295__nm = __Vtask_tb_wireless_tx__DOT__test__294__name;
    {
        if ((std::string{""} == vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__295__Vfuncout = 1U;
            goto __Vlabel11;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_wireless_tx__DOT__tmatch__295__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)))) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__295__Vfuncout = 0U;
            goto __Vlabel11;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__295__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__295__Vfuncout = 0U;
            goto __Vlabel11;
        }
        __Vfunc_tb_wireless_tx__DOT__tmatch__295__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__295__nm,
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)));
        __Vlabel11: ;
    }
    vlSelf->tb_wireless_tx__DOT__TSEL = __Vfunc_tb_wireless_tx__DOT__tmatch__295__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_wireless_tx__DOT__test__294__name))) {
        vlSelf->tb_wireless_tx__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_wireless_tx__DOT__test__294__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_wireless_tx__DOT__test__294__name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_wireless_tx__DOT__test__294__name));
    }
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__296__d = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__296__a = 0U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__298__mosi = 1U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__298__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__298__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__298__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__298__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__298__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__298__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__298__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__298__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__298__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__298__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__298__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__298__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__298__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__298__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__298__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__298__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__298__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__298__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__298__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__298__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__298__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__298__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__298__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__298__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__299__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__296__a;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__299__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__299__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__299__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__299__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__299__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__299__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__299__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__299__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__299__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__299__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__299__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__299__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__299__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__299__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__299__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__299__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__299__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__299__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__299__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__299__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__299__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__299__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__299__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__299__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__300__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__296__d;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__300__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__300__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__300__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__300__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__300__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__300__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__300__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__300__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__300__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__300__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__300__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__300__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__300__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__300__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__300__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__300__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__300__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__300__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__300__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__300__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__300__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__300__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__300__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__300__miso)) 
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
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 1U;
    vlSelf->tb_wireless_tx__DOT__pl.at(1U) = 2U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__crc_ok = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__i);
    }
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__crc)));
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__304__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__304__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__304__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__304__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__304__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__304__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__304__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__304__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__304__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__304__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__304__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__304__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__304__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__304__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__304__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__304__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__304__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__304__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__304__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__304__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__304__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__304__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__304__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__304__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__304__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__305__mosi = 
        (0xffU & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__305__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__305__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__305__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__305__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__305__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__305__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__305__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__305__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__305__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__305__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__305__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__305__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__305__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__305__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__305__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__305__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__305__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__305__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__305__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__305__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__305__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__305__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__305__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__305__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__306__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__306__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__306__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__306__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__306__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__306__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__306__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__306__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__306__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__306__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__306__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__306__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__306__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__306__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__306__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__306__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__306__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__306__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__306__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__306__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__306__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__306__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__306__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__306__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__306__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__307__mosi = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__302__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__307__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__307__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__307__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__307__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__307__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__307__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__307__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__307__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__307__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__307__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__307__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__307__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__307__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__307__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__307__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__307__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__307__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__307__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__307__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__307__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__307__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__307__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__307__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__307__miso)) 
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
    __Vtask_tb_wireless_tx__DOT__expect_deliver__309__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__309__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__expect_deliver__309__i, __Vtask_tb_wireless_tx__DOT__expect_deliver__309__pl.size())) {
        vlSelf->tb_wireless_tx__DOT__g_air_pl[(0xffU 
                                               & vlSelf->tb_wireless_tx__DOT__g_air_count)][(0x1fU 
                                                                                & __Vtask_tb_wireless_tx__DOT__expect_deliver__309__i)] 
            = __Vtask_tb_wireless_tx__DOT__expect_deliver__309__pl.at(__Vtask_tb_wireless_tx__DOT__expect_deliver__309__i);
        __Vtask_tb_wireless_tx__DOT__expect_deliver__309__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__expect_deliver__309__i);
    }
    vlSelf->tb_wireless_tx__DOT__g_air_ln[(0xffU & vlSelf->tb_wireless_tx__DOT__g_air_count)] 
        = __Vtask_tb_wireless_tx__DOT__expect_deliver__309__pl.size();
    vlSelf->tb_wireless_tx__DOT__g_air_count = ((IData)(1U) 
                                                + vlSelf->tb_wireless_tx__DOT__g_air_count);
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__310__s = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__310__guard = 0U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__313__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__313__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__313__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__313__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__313__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__313__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__313__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__313__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__313__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__313__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__313__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__313__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__313__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__313__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__313__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__313__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__313__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__313__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__313__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__313__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__313__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__313__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__313__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__313__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__313__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__314__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__314__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__314__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__314__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__314__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__314__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__314__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__314__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__314__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__314__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__314__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__314__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__314__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__314__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__314__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__314__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__314__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__314__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__314__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__314__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__314__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__314__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__314__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__314__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__314__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__311__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__314__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__310__s 
        = __Vtask_tb_wireless_tx__DOT__wtx_status__311__s;
    __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__310__guard 
        = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__310__guard);
    while (((~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__310__s)) 
            & VL_GTS_III(32, 0x2710U, __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__310__guard))) {
        vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           41);
        __Vtask_tb_wireless_tx__DOT__xfer__318__mosi = 5U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__318__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__318__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__318__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__318__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__318__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__318__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__318__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__318__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__318__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__318__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__318__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__318__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__318__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__318__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__318__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__318__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__318__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__318__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__318__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__318__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__318__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__318__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__318__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__318__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__xfer__319__mosi = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__319__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__319__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__319__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__319__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__319__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__319__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__319__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__319__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__319__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__319__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__319__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__319__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__319__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__319__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__319__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__319__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__319__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__319__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__319__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__319__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__319__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__319__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__319__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__319__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_status__316__s 
            = __Vtask_tb_wireless_tx__DOT__xfer__319__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           42);
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__310__s 
            = __Vtask_tb_wireless_tx__DOT__wtx_status__316__s;
        __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__310__guard 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__310__guard);
    }
    __Vtask_tb_wireless_tx__DOT__check__321__msg = 
        std::string{"IRQ asserted despite IRQ_EN=0"};
    __Vtask_tb_wireless_tx__DOT__check__321__cond = 
        (1U & (~ (IData)(vlSelf->tb_wireless_tx__DOT__irq)));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__321__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__321__msg));
        }
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__324__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__324__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__324__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__324__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__324__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__324__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__324__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__324__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__324__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__324__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__324__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__324__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__324__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__324__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__324__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__324__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__324__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__324__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__324__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__324__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__324__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__324__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__324__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__324__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__324__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__325__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__325__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__325__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__325__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__325__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__325__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__325__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__325__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__325__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__325__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__325__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__325__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__325__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__325__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__325__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__325__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__325__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__325__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__325__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__325__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__325__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__325__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__325__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__325__miso = 
        ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__325__miso)) 
         | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__322__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__325__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__s = __Vtask_tb_wireless_tx__DOT__wtx_status__322__s;
    __Vtask_tb_wireless_tx__DOT__check__327__msg = 
        std::string{"DONE not set in poll mode"};
    __Vtask_tb_wireless_tx__DOT__check__327__cond = 
        (1U & ((IData)(vlSelf->tb_wireless_tx__DOT__s) 
               >> 2U));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__327__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__327__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__328__tag = 
        std::string{"T10"};
    __Vtask_tb_wireless_tx__DOT__check__329__msg = VL_SFORMATF_NX("%@: air_count exp %0d got %0d",
                                                                  -1,
                                                                  &(__Vtask_tb_wireless_tx__DOT__verify_air__328__tag),
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__g_air_count,
                                                                  32,
                                                                  vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count) ;
    __Vtask_tb_wireless_tx__DOT__check__329__cond = 
        (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count 
         == vlSelf->tb_wireless_tx__DOT__g_air_count);
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__329__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__329__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__328__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__328__i, vlSelf->tb_wireless_tx__DOT__g_air_count)) {
        __Vtask_tb_wireless_tx__DOT__check__330__msg 
            = VL_SFORMATF_NX("%@: pkt %0d len exp %0d got %0#",
                             -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__328__tag),
                             32,__Vtask_tb_wireless_tx__DOT__verify_air__328__i,
                             32,vlSelf->tb_wireless_tx__DOT__g_air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__328__i)],
                             8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__328__i)]) ;
        __Vtask_tb_wireless_tx__DOT__check__330__cond 
            = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__328__i)] 
               == vlSelf->tb_wireless_tx__DOT__g_air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__328__i)]);
        if (vlSelf->tb_wireless_tx__DOT__TSEL) {
            vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__330__cond))))) {
                vlSelf->tb_wireless_tx__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__330__msg));
            }
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__328__jj = 0U;
        while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__328__jj, 
                          vlSelf->tb_wireless_tx__DOT__g_air_ln
                          [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__328__i)])) {
            __Vtask_tb_wireless_tx__DOT__check__331__msg 
                = VL_SFORMATF_NX("%@: pkt %0d byte %0d exp %02x got %02x",
                                 -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__328__tag),
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__328__i,
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__328__jj,
                                 8,vlSelf->tb_wireless_tx__DOT__g_air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__328__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__328__jj)],
                                 8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__328__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__328__jj)]) ;
            __Vtask_tb_wireless_tx__DOT__check__331__cond 
                = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__328__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__328__jj)] 
                   == vlSelf->tb_wireless_tx__DOT__g_air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__328__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__328__jj)]);
            if (vlSelf->tb_wireless_tx__DOT__TSEL) {
                vlSelf->tb_wireless_tx__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__331__cond))))) {
                    vlSelf->tb_wireless_tx__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__331__msg));
                }
            }
            __Vtask_tb_wireless_tx__DOT__verify_air__328__jj 
                = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__328__jj);
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__328__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__328__i);
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__334__mosi = 0x50U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__334__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__334__miso = 
        ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__334__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__334__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__334__miso = 
        ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__334__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__334__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__334__miso = 
        ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__334__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__334__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__334__miso = 
        ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__334__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__334__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__334__miso = 
        ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__334__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__334__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__334__miso = 
        ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__334__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__334__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__334__miso = 
        ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__334__miso)) 
         | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
             & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
            << 1U));
}
