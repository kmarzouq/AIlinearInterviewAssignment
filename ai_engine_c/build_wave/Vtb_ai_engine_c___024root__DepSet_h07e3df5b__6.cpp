// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_ai_engine_c.h for the primary calling header

#include "Vtb_ai_engine_c__pch.h"
#include "Vtb_ai_engine_c___024root.h"

VlCoroutine Vtb_ai_engine_c___024root___eval_initial__TOP__Vtiming__0__7(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_initial__TOP__Vtiming__0__7\n"); );
    // Init
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_push__628__s;
    __Vtask_tb_ai_engine_c__DOT__ai_push__628__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__630__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__630__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__631__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__631__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__wait_anom__633__s;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__633__s = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__wait_anom__633__guard;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__633__guard = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_status__634__s;
    __Vtask_tb_ai_engine_c__DOT__ai_status__634__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__636__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__636__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__636__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__636__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__637__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__637__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__637__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__637__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_status__639__s;
    __Vtask_tb_ai_engine_c__DOT__ai_status__639__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__641__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__641__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__641__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__641__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__642__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__642__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__642__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__642__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__644__cond;
    __Vtask_tb_ai_engine_c__DOT__check__644__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__644__msg;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__code;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__code = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__samp;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__samp = 0;
    SData/*15:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__idx;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__idx = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__hi;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__hi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__lo;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__lo = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__647__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__647__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__647__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__647__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__648__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__648__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__648__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__648__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__649__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__649__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__649__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__649__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__650__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__650__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__650__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__650__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__651__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__651__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__651__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__651__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__653__cond;
    __Vtask_tb_ai_engine_c__DOT__check__653__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__653__msg;
    std::string __Vtask_tb_ai_engine_c__DOT__test__654__name;
    CData/*0:0*/ __Vfunc_tb_ai_engine_c__DOT__tmatch__655__Vfuncout;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__655__Vfuncout = 0;
    std::string __Vfunc_tb_ai_engine_c__DOT__tmatch__655__nm;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__656__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__656__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__656__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__656__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__658__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__658__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__658__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__658__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__659__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__659__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__659__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__659__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__660__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__660__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__660__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__660__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__code;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__code = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__samp;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__samp = 0;
    SData/*15:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__idx;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__idx = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__hi;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__hi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__lo;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__lo = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__664__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__664__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__664__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__664__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__665__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__665__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__665__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__665__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__666__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__666__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__666__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__666__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__667__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__667__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__667__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__667__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__668__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__668__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__668__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__668__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__670__cond;
    __Vtask_tb_ai_engine_c__DOT__check__670__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__670__msg;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__671__cond;
    __Vtask_tb_ai_engine_c__DOT__check__671__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__671__msg;
    std::string __Vtask_tb_ai_engine_c__DOT__test__672__name;
    CData/*0:0*/ __Vfunc_tb_ai_engine_c__DOT__tmatch__673__Vfuncout;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__673__Vfuncout = 0;
    std::string __Vfunc_tb_ai_engine_c__DOT__tmatch__673__nm;
    VlUnpacked<IData/*31:0*/, 16> __Vtask_tb_ai_engine_c__DOT__predict__674__win;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__predict__674__score;
    __Vtask_tb_ai_engine_c__DOT__predict__674__score = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__predict__674__scaled;
    __Vtask_tb_ai_engine_c__DOT__predict__674__scaled = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__predict__674__n;
    __Vtask_tb_ai_engine_c__DOT__predict__674__n = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__675__cond;
    __Vtask_tb_ai_engine_c__DOT__check__675__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__675__msg;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__load_weights__676__mode;
    __Vtask_tb_ai_engine_c__DOT__load_weights__676__mode = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__677__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__677__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__677__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__677__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__679__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__679__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__679__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__679__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__680__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__680__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__680__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__680__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__681__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__681__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__681__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__681__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__w;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__w.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__mode;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__mode = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__ck;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__ck = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__i;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__i = 0;
    SData/*15:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__declared;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__declared = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__685__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__685__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__685__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__685__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__686__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__686__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__686__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__686__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__687__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__687__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__687__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__687__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__688__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__688__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__688__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__688__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__689__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__689__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__689__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__689__miso = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__691__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__691__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__691__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__691__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__693__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__693__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__693__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__693__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__694__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__694__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__694__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__694__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__695__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__695__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__695__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__695__miso = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__697__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__697__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__697__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__697__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__699__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__699__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__699__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__699__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__700__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__700__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__700__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__700__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__701__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__701__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__701__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__701__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__705__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__705__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__706__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__706__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 0;
    // Body
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 5U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__628__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(5U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__628__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 6U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__628__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(6U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__628__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 7U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__628__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(7U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__628__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 8U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__628__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(8U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__628__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 9U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__628__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(9U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__628__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 0xaU;
    __Vtask_tb_ai_engine_c__DOT__ai_push__628__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(0xaU);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__628__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 0xbU;
    __Vtask_tb_ai_engine_c__DOT__ai_push__628__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(0xbU);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__630__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__630__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__628__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__631__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__631__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 0xcU;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__633__guard = 0U;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__633__s = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__636__mosi = 5U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__636__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__636__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__636__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__636__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__636__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__636__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__636__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__636__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__636__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__636__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__636__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__636__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__636__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__636__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__636__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__636__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__636__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__636__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__636__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__636__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__636__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__636__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__636__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__636__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__637__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__637__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__637__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__637__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__637__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__637__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__637__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__637__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__637__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__637__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__637__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__637__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__637__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__637__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__637__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__637__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__637__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__637__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__637__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__637__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__637__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__637__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__637__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__637__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__637__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_status__634__s 
        = __Vtask_tb_ai_engine_c__DOT__xfer__637__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__633__s 
        = __Vtask_tb_ai_engine_c__DOT__ai_status__634__s;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__633__guard 
        = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__wait_anom__633__guard);
    while (((~ ((IData)(__Vtask_tb_ai_engine_c__DOT__wait_anom__633__s) 
                >> 4U)) & VL_GTS_III(32, 0x28U, __Vtask_tb_ai_engine_c__DOT__wait_anom__633__guard))) {
        vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           36);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__641__mosi = 5U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__641__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__641__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__641__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__641__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__641__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__641__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__641__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__641__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__641__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__641__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__641__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__641__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__641__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__641__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__641__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__641__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__641__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__641__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__641__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__641__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__641__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__641__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__641__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__641__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__xfer__642__mosi = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__642__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__642__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__642__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__642__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__642__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__642__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__642__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__642__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__642__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__642__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__642__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__642__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__642__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__642__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__642__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__642__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__642__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__642__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__642__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__642__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__642__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__642__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__642__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__642__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__ai_status__639__s 
            = __Vtask_tb_ai_engine_c__DOT__xfer__642__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           37);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           37);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        __Vtask_tb_ai_engine_c__DOT__wait_anom__633__s 
            = __Vtask_tb_ai_engine_c__DOT__ai_status__639__s;
        __Vtask_tb_ai_engine_c__DOT__wait_anom__633__guard 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__wait_anom__633__guard);
    }
    vlSelf->tb_ai_engine_c__DOT__s = __Vtask_tb_ai_engine_c__DOT__wait_anom__633__s;
    __Vtask_tb_ai_engine_c__DOT__check__644__msg = 
        std::string{"T16 re-latched after clear"};
    __Vtask_tb_ai_engine_c__DOT__check__644__cond = 
        (1U & ((IData)(vlSelf->tb_ai_engine_c__DOT__s) 
               >> 4U));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__644__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__644__msg));
        }
    }
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__647__mosi = 0x30U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__647__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__647__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__647__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__647__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__647__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__647__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__647__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__647__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__647__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__647__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__647__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__647__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__647__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__647__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__647__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__647__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__647__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__647__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__647__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__647__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__647__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__647__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__647__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__647__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__648__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__648__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__648__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__648__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__648__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__648__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__648__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__648__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__648__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__648__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__648__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__648__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__648__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__648__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__648__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__648__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__648__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__648__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__648__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__648__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__648__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__648__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__648__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__648__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__648__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__code 
        = __Vtask_tb_ai_engine_c__DOT__xfer__648__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__649__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__649__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__649__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__649__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__649__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__649__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__649__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__649__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__649__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__649__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__649__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__649__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__649__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__649__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__649__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__649__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__649__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__649__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__649__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__649__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__649__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__649__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__649__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__649__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__649__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__samp 
        = __Vtask_tb_ai_engine_c__DOT__xfer__649__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__650__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__650__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__650__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__650__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__650__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__650__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__650__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__650__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__650__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__650__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__650__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__650__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__650__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__650__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__650__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__650__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__650__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__650__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__650__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__650__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__650__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__650__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__650__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__650__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__650__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__hi 
        = __Vtask_tb_ai_engine_c__DOT__xfer__650__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__651__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__651__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__651__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__651__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__651__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__651__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__651__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__651__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__651__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__651__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__651__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__651__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__651__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__651__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__651__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__651__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__651__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__651__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__651__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__651__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__651__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__651__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__651__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__651__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__651__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__lo 
        = __Vtask_tb_ai_engine_c__DOT__xfer__651__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__idx 
        = (((IData)(__Vtask_tb_ai_engine_c__DOT__ai_read_result__645__hi) 
            << 8U) | (IData)(__Vtask_tb_ai_engine_c__DOT__ai_read_result__645__lo));
    vlSelf->tb_ai_engine_c__DOT__code = __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__code;
    vlSelf->tb_ai_engine_c__DOT__samp = __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__samp;
    vlSelf->tb_ai_engine_c__DOT__idx = __Vtask_tb_ai_engine_c__DOT__ai_read_result__645__idx;
    __Vtask_tb_ai_engine_c__DOT__check__653__msg = 
        std::string{"T16 second fault D0@9"};
    __Vtask_tb_ai_engine_c__DOT__check__653__cond = 
        ((0xd0U == (IData)(vlSelf->tb_ai_engine_c__DOT__samp)) 
         & (9U == (IData)(vlSelf->tb_ai_engine_c__DOT__idx)));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__653__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__653__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__test__654__name = 
        std::string{"T17 READ_RESULT before any anomaly -> default record"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_ai_engine_c__DOT__t_name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_ai_engine_c__DOT__checks 
                                               - vlSelf->tb_ai_engine_c__DOT__t_prev));
    }
    vlSelf->tb_ai_engine_c__DOT__t_name = __Vtask_tb_ai_engine_c__DOT__test__654__name;
    vlSelf->tb_ai_engine_c__DOT__t_prev = vlSelf->tb_ai_engine_c__DOT__checks;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__655__nm = __Vtask_tb_ai_engine_c__DOT__test__654__name;
    {
        if ((std::string{""} == vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__655__Vfuncout = 1U;
            goto __Vlabel17;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_ai_engine_c__DOT__tmatch__655__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)))) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__655__Vfuncout = 0U;
            goto __Vlabel17;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__655__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__655__Vfuncout = 0U;
            goto __Vlabel17;
        }
        __Vfunc_tb_ai_engine_c__DOT__tmatch__655__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__655__nm,
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)));
        __Vlabel17: ;
    }
    vlSelf->tb_ai_engine_c__DOT__TSEL = __Vfunc_tb_ai_engine_c__DOT__tmatch__655__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_ai_engine_c__DOT__test__654__name))) {
        vlSelf->tb_ai_engine_c__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_ai_engine_c__DOT__test__654__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_ai_engine_c__DOT__test__654__name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__test__654__name));
    }
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__656__d = 4U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__656__a = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__658__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__658__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__658__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__658__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__658__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__658__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__658__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__658__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__658__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__658__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__658__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__658__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__658__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__658__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__658__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__658__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__658__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__658__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__658__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__658__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__658__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__658__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__658__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__658__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__658__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__659__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__656__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__659__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__659__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__659__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__659__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__659__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__659__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__659__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__659__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__659__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__659__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__659__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__659__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__659__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__659__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__659__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__659__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__659__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__659__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__659__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__659__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__659__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__659__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__659__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__659__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__660__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__656__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__660__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__660__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__660__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__660__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__660__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__660__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__660__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__660__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__660__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__660__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__660__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__660__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__660__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__660__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__660__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__660__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__660__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__660__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__660__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__660__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__660__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__660__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__660__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__660__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__664__mosi = 0x30U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__664__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__664__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__664__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__664__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__664__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__664__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__664__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__664__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__664__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__664__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__664__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__664__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__664__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__664__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__664__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__664__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__664__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__664__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__664__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__664__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__664__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__664__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__664__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__664__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__665__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__665__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__665__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__665__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__665__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__665__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__665__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__665__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__665__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__665__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__665__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__665__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__665__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__665__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__665__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__665__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__665__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__665__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__665__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__665__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__665__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__665__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__665__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__665__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__665__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__code 
        = __Vtask_tb_ai_engine_c__DOT__xfer__665__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__666__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__666__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__666__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__666__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__666__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__666__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__666__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__666__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__666__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__666__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__666__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__666__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__666__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__666__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__666__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__666__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__666__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__666__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__666__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__666__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__666__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__666__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__666__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__666__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__666__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__samp 
        = __Vtask_tb_ai_engine_c__DOT__xfer__666__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__667__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__667__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__667__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__667__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__667__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__667__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__667__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__667__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__667__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__667__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__667__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__667__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__667__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__667__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__667__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__667__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__667__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__667__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__667__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__667__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__667__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__667__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__667__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__667__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__667__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__hi 
        = __Vtask_tb_ai_engine_c__DOT__xfer__667__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__668__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__668__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__668__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__668__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__668__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__668__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__668__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__668__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__668__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__668__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__668__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__668__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__668__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__668__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__668__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__668__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__668__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__668__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__668__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__668__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__668__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__668__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__668__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__668__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__668__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__lo 
        = __Vtask_tb_ai_engine_c__DOT__xfer__668__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__idx 
        = (((IData)(__Vtask_tb_ai_engine_c__DOT__ai_read_result__662__hi) 
            << 8U) | (IData)(__Vtask_tb_ai_engine_c__DOT__ai_read_result__662__lo));
    vlSelf->tb_ai_engine_c__DOT__code = __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__code;
    vlSelf->tb_ai_engine_c__DOT__samp = __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__samp;
    vlSelf->tb_ai_engine_c__DOT__idx = __Vtask_tb_ai_engine_c__DOT__ai_read_result__662__idx;
    __Vtask_tb_ai_engine_c__DOT__check__670__msg = 
        std::string{"T17 code always A1"};
    __Vtask_tb_ai_engine_c__DOT__check__670__cond = 
        (0xa1U == (IData)(vlSelf->tb_ai_engine_c__DOT__code));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__670__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__670__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__check__671__msg = 
        std::string{"T17 default record (0/0)"};
    __Vtask_tb_ai_engine_c__DOT__check__671__cond = 
        ((0U == (IData)(vlSelf->tb_ai_engine_c__DOT__samp)) 
         & (0U == (IData)(vlSelf->tb_ai_engine_c__DOT__idx)));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__671__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__671__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__test__672__name = 
        std::string{"T18 detection is weight-dependent (reload changes result)"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_ai_engine_c__DOT__t_name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_ai_engine_c__DOT__checks 
                                               - vlSelf->tb_ai_engine_c__DOT__t_prev));
    }
    vlSelf->tb_ai_engine_c__DOT__t_name = __Vtask_tb_ai_engine_c__DOT__test__672__name;
    vlSelf->tb_ai_engine_c__DOT__t_prev = vlSelf->tb_ai_engine_c__DOT__checks;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__673__nm = __Vtask_tb_ai_engine_c__DOT__test__672__name;
    {
        if ((std::string{""} == vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__673__Vfuncout = 1U;
            goto __Vlabel18;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_ai_engine_c__DOT__tmatch__673__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)))) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__673__Vfuncout = 0U;
            goto __Vlabel18;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__673__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__673__Vfuncout = 0U;
            goto __Vlabel18;
        }
        __Vfunc_tb_ai_engine_c__DOT__tmatch__673__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__673__nm,
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)));
        __Vlabel18: ;
    }
    vlSelf->tb_ai_engine_c__DOT__TSEL = __Vfunc_tb_ai_engine_c__DOT__tmatch__673__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_ai_engine_c__DOT__test__672__name))) {
        vlSelf->tb_ai_engine_c__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_ai_engine_c__DOT__test__672__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_ai_engine_c__DOT__test__672__name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__test__672__name));
    }
    vlSelf->tb_ai_engine_c__DOT__g_strm.renew(8U);
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(0U) = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__n = 1U;
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(1U) = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__n = 2U;
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(2U) = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__n = 3U;
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(3U) = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__n = 4U;
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(4U) = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__n = 5U;
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(5U) = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__n = 6U;
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(6U) = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__n = 7U;
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(7U) = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__n = 8U;
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(5U) = 0xc8U;
    vlSelf->tb_ai_engine_c__DOT__g_slen = 8U;
    vlSelf->tb_ai_engine_c__DOT__g_th = 0x80U;
    vlSelf->tb_ai_engine_c__DOT__g_w[0U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 1U;
    vlSelf->tb_ai_engine_c__DOT__g_w[1U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 2U;
    vlSelf->tb_ai_engine_c__DOT__g_w[2U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 3U;
    vlSelf->tb_ai_engine_c__DOT__g_w[3U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 4U;
    vlSelf->tb_ai_engine_c__DOT__g_w[4U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 5U;
    vlSelf->tb_ai_engine_c__DOT__g_w[5U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 6U;
    vlSelf->tb_ai_engine_c__DOT__g_w[6U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 7U;
    vlSelf->tb_ai_engine_c__DOT__g_w[7U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 8U;
    vlSelf->tb_ai_engine_c__DOT__g_w[8U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 9U;
    vlSelf->tb_ai_engine_c__DOT__g_w[9U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xaU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xaU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xbU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xbU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xcU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xcU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xdU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xdU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xeU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xeU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xfU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xfU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0x10U;
    vlSelf->tb_ai_engine_c__DOT__g_w[0U] = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__g_w[1U] = 0x14U;
    vlSelf->tb_ai_engine_c__DOT__g_w[2U] = 8U;
    vlSelf->tb_ai_engine_c__DOT__g_w[3U] = 3U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__win[0U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__win[1U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__win[2U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__win[3U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__win[4U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__win[5U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__win[6U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__win[7U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__win[8U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__win[9U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__win[0xaU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__win[0xbU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__win[0xcU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__win[0xdU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__win[0xeU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__win[0xfU] = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__g_found = 0U;
    vlSelf->tb_ai_engine_c__DOT__g_osamp = 0U;
    vlSelf->tb_ai_engine_c__DOT__g_oidx = 0U;
    __Vtask_tb_ai_engine_c__DOT__predict__674__n = 0U;
    while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__predict__674__n, vlSelf->tb_ai_engine_c__DOT__g_slen)) {
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[0xfU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__674__win
            [0xeU];
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[0xeU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__674__win
            [0xdU];
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[0xdU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__674__win
            [0xcU];
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[0xcU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__674__win
            [0xbU];
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[0xbU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__674__win
            [0xaU];
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[0xaU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__674__win
            [9U];
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[9U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__674__win
            [8U];
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[8U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__674__win
            [7U];
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[7U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__674__win
            [6U];
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[6U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__674__win
            [5U];
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[5U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__674__win
            [4U];
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[4U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__674__win
            [3U];
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[3U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__674__win
            [2U];
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[2U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__674__win
            [1U];
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[1U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__674__win
            [0U];
        __Vtask_tb_ai_engine_c__DOT__predict__674__win[0U] 
            = vlSelf->tb_ai_engine_c__DOT__g_strm.at(__Vtask_tb_ai_engine_c__DOT__predict__674__n);
        __Vtask_tb_ai_engine_c__DOT__predict__674__score = 0U;
        __Vtask_tb_ai_engine_c__DOT__predict__674__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__674__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__674__win
                              [0U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__674__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__674__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [1U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__674__win
                              [1U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__674__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__674__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [2U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__674__win
                              [2U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__674__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__674__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [3U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__674__win
                              [3U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__674__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__674__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [4U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__674__win
                              [4U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__674__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__674__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [5U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__674__win
                              [5U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__674__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__674__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [6U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__674__win
                              [6U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__674__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__674__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [7U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__674__win
                              [7U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__674__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__674__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [8U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__674__win
                              [8U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__674__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__674__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [9U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__674__win
                              [9U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__674__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__674__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xaU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__674__win
                              [0xaU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__674__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__674__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xbU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__674__win
                              [0xbU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__674__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__674__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xcU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__674__win
                              [0xcU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__674__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__674__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xdU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__674__win
                              [0xdU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__674__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__674__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xeU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__674__win
                              [0xeU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__674__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__674__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xfU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__674__win
                              [0xfU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__674__scaled 
            = VL_SHIFTRS_III(32,32,32, __Vtask_tb_ai_engine_c__DOT__predict__674__score, 5U);
        if (((~ (IData)(vlSelf->tb_ai_engine_c__DOT__g_found)) 
             & VL_GTES_III(32, __Vtask_tb_ai_engine_c__DOT__predict__674__scaled, (IData)(vlSelf->tb_ai_engine_c__DOT__g_th)))) {
            vlSelf->tb_ai_engine_c__DOT__g_found = 1U;
            vlSelf->tb_ai_engine_c__DOT__g_osamp = vlSelf->tb_ai_engine_c__DOT__g_strm.at(__Vtask_tb_ai_engine_c__DOT__predict__674__n);
            vlSelf->tb_ai_engine_c__DOT__g_oidx = (0xffffU 
                                                   & ((IData)(1U) 
                                                      + __Vtask_tb_ai_engine_c__DOT__predict__674__n));
        }
        __Vtask_tb_ai_engine_c__DOT__predict__674__n 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__predict__674__n);
    }
    __Vtask_tb_ai_engine_c__DOT__check__675__msg = 
        std::string{"T18 golden: impact weights detect"};
    __Vtask_tb_ai_engine_c__DOT__check__675__cond = vlSelf->tb_ai_engine_c__DOT__g_found;
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__675__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__675__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__load_weights__676__mode = 0U;
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [0U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(1U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [1U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(2U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [2U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(3U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [3U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(4U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [4U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(5U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [5U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(6U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [6U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(7U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [7U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(8U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [8U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(9U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [9U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xaU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xaU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xbU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xbU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xcU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xcU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xdU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xdU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xeU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xeU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xfU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xfU];
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__677__d = 4U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__677__a = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__679__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__679__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__679__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__679__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__679__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__679__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__679__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__679__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__679__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__679__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__679__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__679__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__679__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__679__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__679__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__679__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__679__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__679__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__679__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__679__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__679__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__679__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__679__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__679__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__679__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__680__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__677__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__680__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__680__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__680__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__680__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__680__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__680__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__680__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__680__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__680__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__680__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__680__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__680__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__680__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__680__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__680__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__680__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__680__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__680__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__680__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__680__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__680__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__680__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__680__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__680__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__681__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__677__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__681__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__681__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__681__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__681__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__681__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__681__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__681__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__681__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__681__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__681__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__681__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__681__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__681__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__681__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__681__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__681__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__681__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__681__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__681__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__681__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__681__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__681__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__681__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__681__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__mode 
        = __Vtask_tb_ai_engine_c__DOT__load_weights__676__mode;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__w 
        = vlSelf->tb_ai_engine_c__DOT__wbytes;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__ck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__i, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__w.size())) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__ck 
            = (0xffU & ((IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__ck) 
                        + (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__w.at(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__i))));
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__i 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__i);
    }
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__declared 
        = (0xffffU & __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__w.size());
    if ((2U == __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__mode)) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__declared 
            = (0xffffU & ((IData)(1U) + (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__declared)));
    }
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__685__mosi = 0x10U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__685__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__685__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__685__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__685__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__685__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__685__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__685__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__685__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__685__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__685__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__685__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__685__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__685__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__685__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__685__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__685__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__685__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__685__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__685__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__685__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__685__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__685__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__685__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__685__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__686__mosi = 
        (0xffU & ((IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__declared) 
                  >> 8U));
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__686__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__686__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__686__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__686__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__686__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__686__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__686__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__686__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__686__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__686__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__686__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__686__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__686__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__686__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__686__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__686__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__686__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__686__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__686__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__686__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__686__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__686__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__686__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__686__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__687__mosi = 
        (0xffU & (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__declared));
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__687__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__687__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__687__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__687__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__687__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__687__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__687__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__687__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__687__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__687__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__687__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__687__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__687__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__687__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__687__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__687__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__687__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__687__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__687__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__687__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__687__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__687__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__687__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__687__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__i, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__w.size())) {
        __Vtask_tb_ai_engine_c__DOT__xfer__688__mosi 
            = __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__w.at(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__i);
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__688__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__688__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__688__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__688__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__688__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__688__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__688__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__688__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__688__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__688__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__688__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__688__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__688__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__688__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__688__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__688__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__688__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__688__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__688__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__688__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__688__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__688__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__688__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__688__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__i 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__i);
    }
    if ((1U == __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__mode)) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__ck 
            = (0xffU & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__ck)));
    }
    __Vtask_tb_ai_engine_c__DOT__xfer__689__mosi = __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__683__ck;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__689__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__689__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__689__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__689__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__689__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__689__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__689__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__689__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__689__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__689__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__689__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__689__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__689__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__689__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__689__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__689__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__689__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__689__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__689__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__689__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__689__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__689__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__689__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__689__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__691__d = 0x80U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__691__a = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__693__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__693__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__693__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__693__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__693__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__693__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__693__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__693__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__693__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__693__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__693__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__693__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__693__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__693__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__693__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__693__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__693__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__693__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__693__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__693__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__693__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__693__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__693__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__693__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__693__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__694__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__691__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__694__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__694__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__694__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__694__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__694__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__694__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__694__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__694__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__694__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__694__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__694__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__694__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__694__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__694__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__694__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__694__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__694__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__694__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__694__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__694__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__694__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__694__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__694__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__694__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__695__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__691__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__695__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__695__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__695__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__695__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__695__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__695__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__695__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__695__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__695__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__695__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__695__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__695__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__695__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__695__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__695__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__695__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__695__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__695__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__695__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__695__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__695__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__695__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__695__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__695__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__697__d = 3U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__697__a = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__699__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__699__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__699__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__699__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__699__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__699__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__699__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__699__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__699__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__699__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__699__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__699__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__699__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__699__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__699__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__699__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__699__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__699__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__699__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__699__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__699__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__699__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__699__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__699__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__699__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__700__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__697__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__700__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__700__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__700__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__700__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__700__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__700__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__700__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__700__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__700__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__700__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__700__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__700__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__700__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__700__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__700__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__700__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__700__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__700__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__700__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__700__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__700__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__700__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__700__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__700__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__701__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__697__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__701__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__701__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__701__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__701__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__701__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__701__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__701__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__701__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__701__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__701__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__701__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__701__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__701__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__701__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__701__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__701__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__701__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__701__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__701__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__701__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__701__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__701__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__701__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__701__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s 
        = vlSelf->tb_ai_engine_c__DOT__g_strm.at(0U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__mosi = vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 1U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s 
        = vlSelf->tb_ai_engine_c__DOT__g_strm.at(1U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__mosi = vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 2U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s 
        = vlSelf->tb_ai_engine_c__DOT__g_strm.at(2U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
}
