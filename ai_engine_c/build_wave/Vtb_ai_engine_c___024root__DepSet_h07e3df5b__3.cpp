// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_ai_engine_c.h for the primary calling header

#include "Vtb_ai_engine_c__pch.h"
#include "Vtb_ai_engine_c___024root.h"

VlCoroutine Vtb_ai_engine_c___024root___eval_initial__TOP__Vtiming__0__4(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_initial__TOP__Vtiming__0__4\n"); );
    // Init
    VlUnpacked<IData/*31:0*/, 16> __Vtask_tb_ai_engine_c__DOT__predict__369__win;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__predict__369__score;
    __Vtask_tb_ai_engine_c__DOT__predict__369__score = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__predict__369__scaled;
    __Vtask_tb_ai_engine_c__DOT__predict__369__scaled = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__predict__369__n;
    __Vtask_tb_ai_engine_c__DOT__predict__369__n = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__load_weights__370__mode;
    __Vtask_tb_ai_engine_c__DOT__load_weights__370__mode = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__371__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__371__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__371__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__371__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__373__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__373__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__373__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__373__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__374__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__374__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__374__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__374__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__375__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__375__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__375__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__375__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__w;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__w.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__mode;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__mode = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__ck;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__ck = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__i;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__i = 0;
    SData/*15:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__declared;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__declared = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__379__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__379__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__379__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__379__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__380__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__380__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__380__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__380__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__381__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__381__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__381__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__381__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__382__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__382__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__382__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__382__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__383__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__383__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__383__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__383__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_status__385__s;
    __Vtask_tb_ai_engine_c__DOT__ai_status__385__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__387__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__387__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__387__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__387__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__388__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__388__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__388__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__388__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__390__cond;
    __Vtask_tb_ai_engine_c__DOT__check__390__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__390__msg;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__391__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__391__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__391__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__391__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__393__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__393__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__393__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__393__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__394__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__394__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__394__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__394__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__395__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__395__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__395__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__395__miso = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__397__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__397__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__397__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__397__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__399__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__399__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__399__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__399__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__400__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__400__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__400__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__400__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__401__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__401__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__401__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__401__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_push__403__s;
    __Vtask_tb_ai_engine_c__DOT__ai_push__403__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__405__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__405__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__405__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__405__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__406__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__406__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__406__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__406__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__wait_anom__408__s;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__408__s = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__wait_anom__408__guard;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__408__guard = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_status__409__s;
    __Vtask_tb_ai_engine_c__DOT__ai_status__409__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__411__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__411__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__411__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__411__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__412__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__412__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__412__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__412__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_status__414__s;
    __Vtask_tb_ai_engine_c__DOT__ai_status__414__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__416__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__416__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__416__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__416__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__417__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__417__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__417__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__417__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__419__cond;
    __Vtask_tb_ai_engine_c__DOT__check__419__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__419__msg;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__code;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__code = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__samp;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__samp = 0;
    SData/*15:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__idx;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__idx = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__hi;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__hi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__lo;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__lo = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__422__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__422__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__422__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__422__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__423__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__423__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__423__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__423__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__424__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__424__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__424__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__424__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__425__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__425__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__425__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__425__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__426__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__426__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__426__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__426__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__428__cond;
    __Vtask_tb_ai_engine_c__DOT__check__428__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__428__msg;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__429__cond;
    __Vtask_tb_ai_engine_c__DOT__check__429__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__429__msg;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__430__cond;
    __Vtask_tb_ai_engine_c__DOT__check__430__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__430__msg;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_status__431__s;
    __Vtask_tb_ai_engine_c__DOT__ai_status__431__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__433__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__433__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__433__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__433__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__434__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__434__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__434__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__434__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__436__cond;
    __Vtask_tb_ai_engine_c__DOT__check__436__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__436__msg;
    std::string __Vtask_tb_ai_engine_c__DOT__test__437__name;
    CData/*0:0*/ __Vfunc_tb_ai_engine_c__DOT__tmatch__438__Vfuncout;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__438__Vfuncout = 0;
    std::string __Vfunc_tb_ai_engine_c__DOT__tmatch__438__nm;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__load_weights__439__mode;
    __Vtask_tb_ai_engine_c__DOT__load_weights__439__mode = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__440__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__440__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__440__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__440__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__442__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__442__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__442__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__442__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__443__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__443__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__443__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__443__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__444__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__444__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__444__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__444__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__w;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__w.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__mode;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__mode = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__ck;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__ck = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__i;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__i = 0;
    SData/*15:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__declared;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__declared = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__448__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__448__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__448__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__448__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__449__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__449__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__449__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__449__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__450__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__450__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__450__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__450__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__451__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__451__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__451__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__451__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__452__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__452__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__452__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__452__miso = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__454__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__454__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__454__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__454__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__456__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__456__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__456__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__456__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__457__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__457__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__457__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__457__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__458__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__458__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__458__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__458__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_push__460__s;
    __Vtask_tb_ai_engine_c__DOT__ai_push__460__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__462__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__462__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__462__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__462__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__463__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__463__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__463__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__463__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_push__465__s;
    __Vtask_tb_ai_engine_c__DOT__ai_push__465__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__467__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__467__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__467__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__467__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__468__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__468__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__468__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__468__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_status__470__s;
    __Vtask_tb_ai_engine_c__DOT__ai_status__470__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__472__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__472__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__472__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__472__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__473__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__473__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__473__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__473__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__475__cond;
    __Vtask_tb_ai_engine_c__DOT__check__475__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__475__msg;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__476__cond;
    __Vtask_tb_ai_engine_c__DOT__check__476__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__476__msg;
    std::string __Vtask_tb_ai_engine_c__DOT__test__477__name;
    CData/*0:0*/ __Vfunc_tb_ai_engine_c__DOT__tmatch__478__Vfuncout;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__478__Vfuncout = 0;
    std::string __Vfunc_tb_ai_engine_c__DOT__tmatch__478__nm;
    VlUnpacked<IData/*31:0*/, 16> __Vtask_tb_ai_engine_c__DOT__predict__479__win;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__predict__479__score;
    __Vtask_tb_ai_engine_c__DOT__predict__479__score = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__predict__479__scaled;
    __Vtask_tb_ai_engine_c__DOT__predict__479__scaled = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__predict__479__n;
    __Vtask_tb_ai_engine_c__DOT__predict__479__n = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__480__cond;
    __Vtask_tb_ai_engine_c__DOT__check__480__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__480__msg;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__484__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__484__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__484__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__484__miso = 0;
    // Body
    while (VL_GTS_III(32, 0x50U, vlSelf->tb_ai_engine_c__DOT__iter)) {
        vlSelf->tb_ai_engine_c__DOT__g_w[0U] = (0xffU 
                                                & ((IData)(
                                                           VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x50U))) 
                                                   - (IData)(0x28U)));
        vlSelf->tb_ai_engine_c__DOT__k = 1U;
        vlSelf->tb_ai_engine_c__DOT__g_w[1U] = (0xffU 
                                                & ((IData)(
                                                           VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x50U))) 
                                                   - (IData)(0x28U)));
        vlSelf->tb_ai_engine_c__DOT__k = 2U;
        vlSelf->tb_ai_engine_c__DOT__g_w[2U] = (0xffU 
                                                & ((IData)(
                                                           VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x50U))) 
                                                   - (IData)(0x28U)));
        vlSelf->tb_ai_engine_c__DOT__k = 3U;
        vlSelf->tb_ai_engine_c__DOT__g_w[3U] = (0xffU 
                                                & ((IData)(
                                                           VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x50U))) 
                                                   - (IData)(0x28U)));
        vlSelf->tb_ai_engine_c__DOT__k = 4U;
        vlSelf->tb_ai_engine_c__DOT__g_w[4U] = (0xffU 
                                                & ((IData)(
                                                           VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x50U))) 
                                                   - (IData)(0x28U)));
        vlSelf->tb_ai_engine_c__DOT__k = 5U;
        vlSelf->tb_ai_engine_c__DOT__g_w[5U] = (0xffU 
                                                & ((IData)(
                                                           VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x50U))) 
                                                   - (IData)(0x28U)));
        vlSelf->tb_ai_engine_c__DOT__k = 6U;
        vlSelf->tb_ai_engine_c__DOT__g_w[6U] = (0xffU 
                                                & ((IData)(
                                                           VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x50U))) 
                                                   - (IData)(0x28U)));
        vlSelf->tb_ai_engine_c__DOT__k = 7U;
        vlSelf->tb_ai_engine_c__DOT__g_w[7U] = (0xffU 
                                                & ((IData)(
                                                           VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x50U))) 
                                                   - (IData)(0x28U)));
        vlSelf->tb_ai_engine_c__DOT__k = 8U;
        vlSelf->tb_ai_engine_c__DOT__g_w[8U] = (0xffU 
                                                & ((IData)(
                                                           VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x50U))) 
                                                   - (IData)(0x28U)));
        vlSelf->tb_ai_engine_c__DOT__k = 9U;
        vlSelf->tb_ai_engine_c__DOT__g_w[9U] = (0xffU 
                                                & ((IData)(
                                                           VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x50U))) 
                                                   - (IData)(0x28U)));
        vlSelf->tb_ai_engine_c__DOT__k = 0xaU;
        vlSelf->tb_ai_engine_c__DOT__g_w[0xaU] = (0xffU 
                                                  & ((IData)(
                                                             VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x50U))) 
                                                     - (IData)(0x28U)));
        vlSelf->tb_ai_engine_c__DOT__k = 0xbU;
        vlSelf->tb_ai_engine_c__DOT__g_w[0xbU] = (0xffU 
                                                  & ((IData)(
                                                             VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x50U))) 
                                                     - (IData)(0x28U)));
        vlSelf->tb_ai_engine_c__DOT__k = 0xcU;
        vlSelf->tb_ai_engine_c__DOT__g_w[0xcU] = (0xffU 
                                                  & ((IData)(
                                                             VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x50U))) 
                                                     - (IData)(0x28U)));
        vlSelf->tb_ai_engine_c__DOT__k = 0xdU;
        vlSelf->tb_ai_engine_c__DOT__g_w[0xdU] = (0xffU 
                                                  & ((IData)(
                                                             VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x50U))) 
                                                     - (IData)(0x28U)));
        vlSelf->tb_ai_engine_c__DOT__k = 0xeU;
        vlSelf->tb_ai_engine_c__DOT__g_w[0xeU] = (0xffU 
                                                  & ((IData)(
                                                             VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x50U))) 
                                                     - (IData)(0x28U)));
        vlSelf->tb_ai_engine_c__DOT__k = 0xfU;
        vlSelf->tb_ai_engine_c__DOT__g_w[0xfU] = (0xffU 
                                                  & ((IData)(
                                                             VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x50U))) 
                                                     - (IData)(0x28U)));
        vlSelf->tb_ai_engine_c__DOT__k = 0x10U;
        vlSelf->tb_ai_engine_c__DOT__g_th = (0xffU 
                                             & ((IData)(0x14U) 
                                                + (IData)(
                                                          VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0xc8U)))));
        vlSelf->tb_ai_engine_c__DOT__g_slen = ((IData)(0x14U) 
                                               + (IData)(
                                                         VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x1eU))));
        vlSelf->tb_ai_engine_c__DOT__g_strm.renew(vlSelf->tb_ai_engine_c__DOT__g_slen);
        vlSelf->tb_ai_engine_c__DOT__n = 0U;
        while (VL_LTS_III(32, vlSelf->tb_ai_engine_c__DOT__n, vlSelf->tb_ai_engine_c__DOT__g_slen)) {
            if ((0U == VL_MODDIV_III(32, (IData)(VL_RANDOM_I()), (IData)(5U)))) {
                vlSelf->tb_ai_engine_c__DOT__g_strm.at(vlSelf->tb_ai_engine_c__DOT__n) 
                    = (0xffU & ((IData)(0x80U) + (IData)(
                                                         (0x7fU 
                                                          & VL_RANDOM_I()))));
            } else {
                vlSelf->tb_ai_engine_c__DOT__g_strm.at(vlSelf->tb_ai_engine_c__DOT__n) 
                    = (0xffU & ((IData)(0x28U) + (IData)(
                                                         VL_MODDIV_III(32, (IData)(
                                                                                VL_RANDOM_I()), (IData)(0x32U)))));
            }
            vlSelf->tb_ai_engine_c__DOT__n = ((IData)(1U) 
                                              + vlSelf->tb_ai_engine_c__DOT__n);
        }
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[0U] = 0x40U;
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[1U] = 0x40U;
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[2U] = 0x40U;
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[3U] = 0x40U;
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[4U] = 0x40U;
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[5U] = 0x40U;
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[6U] = 0x40U;
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[7U] = 0x40U;
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[8U] = 0x40U;
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[9U] = 0x40U;
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[0xaU] = 0x40U;
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[0xbU] = 0x40U;
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[0xcU] = 0x40U;
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[0xdU] = 0x40U;
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[0xeU] = 0x40U;
        __Vtask_tb_ai_engine_c__DOT__predict__369__win[0xfU] = 0x40U;
        vlSelf->tb_ai_engine_c__DOT__g_found = 0U;
        vlSelf->tb_ai_engine_c__DOT__g_osamp = 0U;
        vlSelf->tb_ai_engine_c__DOT__g_oidx = 0U;
        __Vtask_tb_ai_engine_c__DOT__predict__369__n = 0U;
        while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__predict__369__n, vlSelf->tb_ai_engine_c__DOT__g_slen)) {
            __Vtask_tb_ai_engine_c__DOT__predict__369__win[0xfU] 
                = __Vtask_tb_ai_engine_c__DOT__predict__369__win
                [0xeU];
            __Vtask_tb_ai_engine_c__DOT__predict__369__win[0xeU] 
                = __Vtask_tb_ai_engine_c__DOT__predict__369__win
                [0xdU];
            __Vtask_tb_ai_engine_c__DOT__predict__369__win[0xdU] 
                = __Vtask_tb_ai_engine_c__DOT__predict__369__win
                [0xcU];
            __Vtask_tb_ai_engine_c__DOT__predict__369__win[0xcU] 
                = __Vtask_tb_ai_engine_c__DOT__predict__369__win
                [0xbU];
            __Vtask_tb_ai_engine_c__DOT__predict__369__win[0xbU] 
                = __Vtask_tb_ai_engine_c__DOT__predict__369__win
                [0xaU];
            __Vtask_tb_ai_engine_c__DOT__predict__369__win[0xaU] 
                = __Vtask_tb_ai_engine_c__DOT__predict__369__win
                [9U];
            __Vtask_tb_ai_engine_c__DOT__predict__369__win[9U] 
                = __Vtask_tb_ai_engine_c__DOT__predict__369__win
                [8U];
            __Vtask_tb_ai_engine_c__DOT__predict__369__win[8U] 
                = __Vtask_tb_ai_engine_c__DOT__predict__369__win
                [7U];
            __Vtask_tb_ai_engine_c__DOT__predict__369__win[7U] 
                = __Vtask_tb_ai_engine_c__DOT__predict__369__win
                [6U];
            __Vtask_tb_ai_engine_c__DOT__predict__369__win[6U] 
                = __Vtask_tb_ai_engine_c__DOT__predict__369__win
                [5U];
            __Vtask_tb_ai_engine_c__DOT__predict__369__win[5U] 
                = __Vtask_tb_ai_engine_c__DOT__predict__369__win
                [4U];
            __Vtask_tb_ai_engine_c__DOT__predict__369__win[4U] 
                = __Vtask_tb_ai_engine_c__DOT__predict__369__win
                [3U];
            __Vtask_tb_ai_engine_c__DOT__predict__369__win[3U] 
                = __Vtask_tb_ai_engine_c__DOT__predict__369__win
                [2U];
            __Vtask_tb_ai_engine_c__DOT__predict__369__win[2U] 
                = __Vtask_tb_ai_engine_c__DOT__predict__369__win
                [1U];
            __Vtask_tb_ai_engine_c__DOT__predict__369__win[1U] 
                = __Vtask_tb_ai_engine_c__DOT__predict__369__win
                [0U];
            __Vtask_tb_ai_engine_c__DOT__predict__369__win[0U] 
                = vlSelf->tb_ai_engine_c__DOT__g_strm.at(__Vtask_tb_ai_engine_c__DOT__predict__369__n);
            __Vtask_tb_ai_engine_c__DOT__predict__369__score = 0U;
            __Vtask_tb_ai_engine_c__DOT__predict__369__score 
                = (__Vtask_tb_ai_engine_c__DOT__predict__369__score 
                   + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                   vlSelf->tb_ai_engine_c__DOT__g_w
                                                   [0U]), 
                                 (__Vtask_tb_ai_engine_c__DOT__predict__369__win
                                  [0U] - (IData)(0x40U))));
            __Vtask_tb_ai_engine_c__DOT__predict__369__score 
                = (__Vtask_tb_ai_engine_c__DOT__predict__369__score 
                   + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                   vlSelf->tb_ai_engine_c__DOT__g_w
                                                   [1U]), 
                                 (__Vtask_tb_ai_engine_c__DOT__predict__369__win
                                  [1U] - (IData)(0x40U))));
            __Vtask_tb_ai_engine_c__DOT__predict__369__score 
                = (__Vtask_tb_ai_engine_c__DOT__predict__369__score 
                   + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                   vlSelf->tb_ai_engine_c__DOT__g_w
                                                   [2U]), 
                                 (__Vtask_tb_ai_engine_c__DOT__predict__369__win
                                  [2U] - (IData)(0x40U))));
            __Vtask_tb_ai_engine_c__DOT__predict__369__score 
                = (__Vtask_tb_ai_engine_c__DOT__predict__369__score 
                   + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                   vlSelf->tb_ai_engine_c__DOT__g_w
                                                   [3U]), 
                                 (__Vtask_tb_ai_engine_c__DOT__predict__369__win
                                  [3U] - (IData)(0x40U))));
            __Vtask_tb_ai_engine_c__DOT__predict__369__score 
                = (__Vtask_tb_ai_engine_c__DOT__predict__369__score 
                   + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                   vlSelf->tb_ai_engine_c__DOT__g_w
                                                   [4U]), 
                                 (__Vtask_tb_ai_engine_c__DOT__predict__369__win
                                  [4U] - (IData)(0x40U))));
            __Vtask_tb_ai_engine_c__DOT__predict__369__score 
                = (__Vtask_tb_ai_engine_c__DOT__predict__369__score 
                   + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                   vlSelf->tb_ai_engine_c__DOT__g_w
                                                   [5U]), 
                                 (__Vtask_tb_ai_engine_c__DOT__predict__369__win
                                  [5U] - (IData)(0x40U))));
            __Vtask_tb_ai_engine_c__DOT__predict__369__score 
                = (__Vtask_tb_ai_engine_c__DOT__predict__369__score 
                   + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                   vlSelf->tb_ai_engine_c__DOT__g_w
                                                   [6U]), 
                                 (__Vtask_tb_ai_engine_c__DOT__predict__369__win
                                  [6U] - (IData)(0x40U))));
            __Vtask_tb_ai_engine_c__DOT__predict__369__score 
                = (__Vtask_tb_ai_engine_c__DOT__predict__369__score 
                   + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                   vlSelf->tb_ai_engine_c__DOT__g_w
                                                   [7U]), 
                                 (__Vtask_tb_ai_engine_c__DOT__predict__369__win
                                  [7U] - (IData)(0x40U))));
            __Vtask_tb_ai_engine_c__DOT__predict__369__score 
                = (__Vtask_tb_ai_engine_c__DOT__predict__369__score 
                   + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                   vlSelf->tb_ai_engine_c__DOT__g_w
                                                   [8U]), 
                                 (__Vtask_tb_ai_engine_c__DOT__predict__369__win
                                  [8U] - (IData)(0x40U))));
            __Vtask_tb_ai_engine_c__DOT__predict__369__score 
                = (__Vtask_tb_ai_engine_c__DOT__predict__369__score 
                   + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                   vlSelf->tb_ai_engine_c__DOT__g_w
                                                   [9U]), 
                                 (__Vtask_tb_ai_engine_c__DOT__predict__369__win
                                  [9U] - (IData)(0x40U))));
            __Vtask_tb_ai_engine_c__DOT__predict__369__score 
                = (__Vtask_tb_ai_engine_c__DOT__predict__369__score 
                   + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                   vlSelf->tb_ai_engine_c__DOT__g_w
                                                   [0xaU]), 
                                 (__Vtask_tb_ai_engine_c__DOT__predict__369__win
                                  [0xaU] - (IData)(0x40U))));
            __Vtask_tb_ai_engine_c__DOT__predict__369__score 
                = (__Vtask_tb_ai_engine_c__DOT__predict__369__score 
                   + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                   vlSelf->tb_ai_engine_c__DOT__g_w
                                                   [0xbU]), 
                                 (__Vtask_tb_ai_engine_c__DOT__predict__369__win
                                  [0xbU] - (IData)(0x40U))));
            __Vtask_tb_ai_engine_c__DOT__predict__369__score 
                = (__Vtask_tb_ai_engine_c__DOT__predict__369__score 
                   + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                   vlSelf->tb_ai_engine_c__DOT__g_w
                                                   [0xcU]), 
                                 (__Vtask_tb_ai_engine_c__DOT__predict__369__win
                                  [0xcU] - (IData)(0x40U))));
            __Vtask_tb_ai_engine_c__DOT__predict__369__score 
                = (__Vtask_tb_ai_engine_c__DOT__predict__369__score 
                   + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                   vlSelf->tb_ai_engine_c__DOT__g_w
                                                   [0xdU]), 
                                 (__Vtask_tb_ai_engine_c__DOT__predict__369__win
                                  [0xdU] - (IData)(0x40U))));
            __Vtask_tb_ai_engine_c__DOT__predict__369__score 
                = (__Vtask_tb_ai_engine_c__DOT__predict__369__score 
                   + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                   vlSelf->tb_ai_engine_c__DOT__g_w
                                                   [0xeU]), 
                                 (__Vtask_tb_ai_engine_c__DOT__predict__369__win
                                  [0xeU] - (IData)(0x40U))));
            __Vtask_tb_ai_engine_c__DOT__predict__369__score 
                = (__Vtask_tb_ai_engine_c__DOT__predict__369__score 
                   + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                   vlSelf->tb_ai_engine_c__DOT__g_w
                                                   [0xfU]), 
                                 (__Vtask_tb_ai_engine_c__DOT__predict__369__win
                                  [0xfU] - (IData)(0x40U))));
            __Vtask_tb_ai_engine_c__DOT__predict__369__scaled 
                = VL_SHIFTRS_III(32,32,32, __Vtask_tb_ai_engine_c__DOT__predict__369__score, 5U);
            if (((~ (IData)(vlSelf->tb_ai_engine_c__DOT__g_found)) 
                 & VL_GTES_III(32, __Vtask_tb_ai_engine_c__DOT__predict__369__scaled, (IData)(vlSelf->tb_ai_engine_c__DOT__g_th)))) {
                vlSelf->tb_ai_engine_c__DOT__g_found = 1U;
                vlSelf->tb_ai_engine_c__DOT__g_osamp 
                    = vlSelf->tb_ai_engine_c__DOT__g_strm.at(__Vtask_tb_ai_engine_c__DOT__predict__369__n);
                vlSelf->tb_ai_engine_c__DOT__g_oidx 
                    = (0xffffU & ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__predict__369__n));
            }
            __Vtask_tb_ai_engine_c__DOT__predict__369__n 
                = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__predict__369__n);
        }
        __Vtask_tb_ai_engine_c__DOT__load_weights__370__mode = 0U;
        vlSelf->tb_ai_engine_c__DOT__wbytes.at(0U) 
            = vlSelf->tb_ai_engine_c__DOT__g_w[0U];
        vlSelf->tb_ai_engine_c__DOT__wbytes.at(1U) 
            = vlSelf->tb_ai_engine_c__DOT__g_w[1U];
        vlSelf->tb_ai_engine_c__DOT__wbytes.at(2U) 
            = vlSelf->tb_ai_engine_c__DOT__g_w[2U];
        vlSelf->tb_ai_engine_c__DOT__wbytes.at(3U) 
            = vlSelf->tb_ai_engine_c__DOT__g_w[3U];
        vlSelf->tb_ai_engine_c__DOT__wbytes.at(4U) 
            = vlSelf->tb_ai_engine_c__DOT__g_w[4U];
        vlSelf->tb_ai_engine_c__DOT__wbytes.at(5U) 
            = vlSelf->tb_ai_engine_c__DOT__g_w[5U];
        vlSelf->tb_ai_engine_c__DOT__wbytes.at(6U) 
            = vlSelf->tb_ai_engine_c__DOT__g_w[6U];
        vlSelf->tb_ai_engine_c__DOT__wbytes.at(7U) 
            = vlSelf->tb_ai_engine_c__DOT__g_w[7U];
        vlSelf->tb_ai_engine_c__DOT__wbytes.at(8U) 
            = vlSelf->tb_ai_engine_c__DOT__g_w[8U];
        vlSelf->tb_ai_engine_c__DOT__wbytes.at(9U) 
            = vlSelf->tb_ai_engine_c__DOT__g_w[9U];
        vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xaU) 
            = vlSelf->tb_ai_engine_c__DOT__g_w[0xaU];
        vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xbU) 
            = vlSelf->tb_ai_engine_c__DOT__g_w[0xbU];
        vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xcU) 
            = vlSelf->tb_ai_engine_c__DOT__g_w[0xcU];
        vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xdU) 
            = vlSelf->tb_ai_engine_c__DOT__g_w[0xdU];
        vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xeU) 
            = vlSelf->tb_ai_engine_c__DOT__g_w[0xeU];
        vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xfU) 
            = vlSelf->tb_ai_engine_c__DOT__g_w[0xfU];
        __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__371__d = 4U;
        __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__371__a = 0U;
        vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           36);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__373__mosi = 1U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__373__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__373__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__373__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__373__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__373__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__373__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__373__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__373__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__373__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__373__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__373__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__373__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__373__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__373__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__373__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__373__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__373__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__373__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__373__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__373__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__373__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__373__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__373__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__373__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__xfer__374__mosi 
            = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__371__a;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__374__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__374__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__374__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__374__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__374__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__374__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__374__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__374__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__374__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__374__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__374__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__374__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__374__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__374__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__374__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__374__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__374__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__374__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__374__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__374__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__374__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__374__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__374__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__374__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__xfer__375__mosi 
            = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__371__d;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__375__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__375__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__375__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__375__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__375__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__375__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__375__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__375__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__375__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__375__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__375__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__375__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__375__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__375__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__375__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__375__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__375__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__375__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__375__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__375__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__375__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__375__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__375__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__375__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           37);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           37);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__mode 
            = __Vtask_tb_ai_engine_c__DOT__load_weights__370__mode;
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__w 
            = vlSelf->tb_ai_engine_c__DOT__wbytes;
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__ck = 0U;
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__i, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__w.size())) {
            __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__ck 
                = (0xffU & ((IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__ck) 
                            + (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__w.at(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__i))));
            __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__i 
                = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__i);
        }
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__declared 
            = (0xffffU & __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__w.size());
        if ((2U == __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__mode)) {
            __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__declared 
                = (0xffffU & ((IData)(1U) + (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__declared)));
        }
        vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           36);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__379__mosi = 0x10U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__379__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__379__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__379__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__379__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__379__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__379__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__379__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__379__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__379__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__379__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__379__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__379__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__379__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__379__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__379__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__379__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__379__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__379__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__379__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__379__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__379__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__379__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__379__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__379__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__xfer__380__mosi 
            = (0xffU & ((IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__declared) 
                        >> 8U));
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__380__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__380__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__380__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__380__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__380__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__380__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__380__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__380__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__380__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__380__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__380__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__380__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__380__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__380__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__380__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__380__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__380__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__380__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__380__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__380__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__380__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__380__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__380__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__380__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__xfer__381__mosi 
            = (0xffU & (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__declared));
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__381__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__381__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__381__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__381__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__381__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__381__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__381__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__381__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__381__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__381__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__381__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__381__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__381__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__381__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__381__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__381__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__381__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__381__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__381__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__381__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__381__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__381__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__381__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__381__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__i, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__w.size())) {
            __Vtask_tb_ai_engine_c__DOT__xfer__382__mosi 
                = __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__w.at(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__i);
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__382__mosi) 
                                                >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__382__miso 
                = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__382__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__382__mosi) 
                                                >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__382__miso 
                = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__382__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__382__mosi) 
                                                >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__382__miso 
                = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__382__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__382__mosi) 
                                                >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__382__miso 
                = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__382__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__382__mosi) 
                                                >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__382__miso 
                = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__382__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__382__mosi) 
                                                >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__382__miso 
                = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__382__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__382__mosi) 
                                                >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__382__miso 
                = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__382__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__382__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__382__miso 
                = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__382__miso)) 
                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__i 
                = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__i);
        }
        if ((1U == __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__mode)) {
            __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__ck 
                = (0xffU & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__ck)));
        }
        __Vtask_tb_ai_engine_c__DOT__xfer__383__mosi 
            = __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__377__ck;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__383__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__383__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__383__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__383__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__383__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__383__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__383__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__383__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__383__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__383__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__383__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__383__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__383__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__383__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__383__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__383__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__383__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__383__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__383__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__383__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__383__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__383__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__383__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__383__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           37);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           37);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           36);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__387__mosi = 5U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__387__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__387__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__387__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__387__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__387__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__387__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__387__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__387__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__387__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__387__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__387__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__387__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__387__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__387__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__387__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__387__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__387__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__387__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__387__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__387__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__387__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__387__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__387__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__387__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__xfer__388__mosi = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__388__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__388__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__388__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__388__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__388__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__388__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__388__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__388__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__388__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__388__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__388__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__388__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__388__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__388__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__388__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__388__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__388__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__388__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__388__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__388__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__388__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__388__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__388__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__388__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__ai_status__385__s 
            = __Vtask_tb_ai_engine_c__DOT__xfer__388__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           37);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           37);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__s = __Vtask_tb_ai_engine_c__DOT__ai_status__385__s;
        __Vtask_tb_ai_engine_c__DOT__check__390__msg 
            = VL_SFORMATF_NX("soak %0d: coeff loaded",
                             32,vlSelf->tb_ai_engine_c__DOT__iter) ;
        __Vtask_tb_ai_engine_c__DOT__check__390__cond 
            = (1U & ((IData)(vlSelf->tb_ai_engine_c__DOT__s) 
                     >> 2U));
        if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
            vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__390__cond))))) {
                vlSelf->tb_ai_engine_c__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_ai_engine_c__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__390__msg));
            }
        }
        __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__391__d 
            = vlSelf->tb_ai_engine_c__DOT__g_th;
        __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__391__a = 1U;
        vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           36);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__393__mosi = 1U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__393__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__393__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__393__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__393__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__393__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__393__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__393__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__393__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__393__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__393__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__393__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__393__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__393__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__393__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__393__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__393__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__393__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__393__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__393__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__393__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__393__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__393__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__393__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__393__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__xfer__394__mosi 
            = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__391__a;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__394__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__394__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__394__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__394__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__394__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__394__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__394__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__394__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__394__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__394__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__394__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__394__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__394__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__394__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__394__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__394__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__394__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__394__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__394__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__394__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__394__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__394__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__394__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__394__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__xfer__395__mosi 
            = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__391__d;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__395__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__395__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__395__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__395__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__395__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__395__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__395__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__395__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__395__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__395__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__395__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__395__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__395__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__395__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__395__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__395__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__395__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__395__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__395__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__395__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__395__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__395__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__395__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__395__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           37);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           37);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__397__d = 3U;
        __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__397__a = 0U;
        vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           36);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__399__mosi = 1U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__399__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__399__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__399__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__399__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__399__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__399__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__399__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__399__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__399__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__399__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__399__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__399__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__399__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__399__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__399__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__399__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__399__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__399__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__399__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__399__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__399__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__399__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__399__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__399__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__xfer__400__mosi 
            = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__397__a;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__400__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__400__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__400__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__400__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__400__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__400__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__400__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__400__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__400__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__400__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__400__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__400__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__400__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__400__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__400__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__400__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__400__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__400__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__400__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__400__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__400__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__400__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__400__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__400__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__xfer__401__mosi 
            = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__397__d;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__401__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__401__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__401__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__401__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__401__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__401__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__401__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__401__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__401__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__401__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__401__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__401__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__401__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__401__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__401__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__401__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__401__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__401__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__401__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__401__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__401__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__401__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__401__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__401__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           37);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           37);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__n = 0U;
        while (VL_LTS_III(32, vlSelf->tb_ai_engine_c__DOT__n, vlSelf->tb_ai_engine_c__DOT__g_slen)) {
            __Vtask_tb_ai_engine_c__DOT__ai_push__403__s 
                = vlSelf->tb_ai_engine_c__DOT__g_strm.at(vlSelf->tb_ai_engine_c__DOT__n);
            vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
            co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               36);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__405__mosi = 0x20U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__405__mosi) 
                                                >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__405__miso 
                = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__405__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__405__mosi) 
                                                >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__405__miso 
                = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__405__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__405__mosi) 
                                                >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__405__miso 
                = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__405__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__405__mosi) 
                                                >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__405__miso 
                = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__405__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__405__mosi) 
                                                >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__405__miso 
                = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__405__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__405__mosi) 
                                                >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__405__miso 
                = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__405__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__405__mosi) 
                                                >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__405__miso 
                = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__405__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__405__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__405__miso 
                = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__405__miso)) 
                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            __Vtask_tb_ai_engine_c__DOT__xfer__406__mosi 
                = __Vtask_tb_ai_engine_c__DOT__ai_push__403__s;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__406__mosi) 
                                                >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__406__miso 
                = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__406__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__406__mosi) 
                                                >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__406__miso 
                = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__406__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__406__mosi) 
                                                >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__406__miso 
                = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__406__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__406__mosi) 
                                                >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__406__miso 
                = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__406__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__406__mosi) 
                                                >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__406__miso 
                = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__406__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__406__mosi) 
                                                >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__406__miso 
                = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__406__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__406__mosi) 
                                                >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__406__miso 
                = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__406__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__406__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__406__miso 
                = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__406__miso)) 
                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               37);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
            co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               37);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__n = ((IData)(1U) 
                                              + vlSelf->tb_ai_engine_c__DOT__n);
        }
        if (vlSelf->tb_ai_engine_c__DOT__g_found) {
            __Vtask_tb_ai_engine_c__DOT__wait_anom__408__guard = 0U;
            __Vtask_tb_ai_engine_c__DOT__wait_anom__408__s = 0U;
            vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
            co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               36);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__411__mosi = 5U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__411__mosi) 
                                                >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__411__miso 
                = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__411__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__411__mosi) 
                                                >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__411__miso 
                = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__411__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__411__mosi) 
                                                >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__411__miso 
                = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__411__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__411__mosi) 
                                                >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__411__miso 
                = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__411__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__411__mosi) 
                                                >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__411__miso 
                = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__411__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__411__mosi) 
                                                >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__411__miso 
                = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__411__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__411__mosi) 
                                                >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__411__miso 
                = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__411__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__411__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__411__miso 
                = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__411__miso)) 
                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            __Vtask_tb_ai_engine_c__DOT__xfer__412__mosi = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__412__mosi) 
                                                >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__412__miso 
                = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__412__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__412__mosi) 
                                                >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__412__miso 
                = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__412__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__412__mosi) 
                                                >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__412__miso 
                = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__412__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__412__mosi) 
                                                >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__412__miso 
                = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__412__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__412__mosi) 
                                                >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__412__miso 
                = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__412__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__412__mosi) 
                                                >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__412__miso 
                = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__412__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__412__mosi) 
                                                >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__412__miso 
                = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__412__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__412__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__412__miso 
                = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__412__miso)) 
                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            __Vtask_tb_ai_engine_c__DOT__ai_status__409__s 
                = __Vtask_tb_ai_engine_c__DOT__xfer__412__miso;
            co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               37);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
            co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               37);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            __Vtask_tb_ai_engine_c__DOT__wait_anom__408__s 
                = __Vtask_tb_ai_engine_c__DOT__ai_status__409__s;
            __Vtask_tb_ai_engine_c__DOT__wait_anom__408__guard 
                = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__wait_anom__408__guard);
            while (((~ ((IData)(__Vtask_tb_ai_engine_c__DOT__wait_anom__408__s) 
                        >> 4U)) & VL_GTS_III(32, 0x28U, __Vtask_tb_ai_engine_c__DOT__wait_anom__408__guard))) {
                vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
                co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   36);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__416__mosi = 5U;
                vlSelf->tb_ai_engine_c__DOT__si = (1U 
                                                   & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__416__mosi) 
                                                      >> 7U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__416__miso 
                    = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__416__miso)) 
                       | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                           & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                          << 7U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 0U;
                vlSelf->tb_ai_engine_c__DOT__si = (1U 
                                                   & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__416__mosi) 
                                                      >> 6U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__416__miso 
                    = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__416__miso)) 
                       | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                           & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                          << 6U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 0U;
                vlSelf->tb_ai_engine_c__DOT__si = (1U 
                                                   & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__416__mosi) 
                                                      >> 5U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__416__miso 
                    = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__416__miso)) 
                       | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                           & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                          << 5U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 0U;
                vlSelf->tb_ai_engine_c__DOT__si = (1U 
                                                   & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__416__mosi) 
                                                      >> 4U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__416__miso 
                    = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__416__miso)) 
                       | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                           & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                          << 4U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 0U;
                vlSelf->tb_ai_engine_c__DOT__si = (1U 
                                                   & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__416__mosi) 
                                                      >> 3U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__416__miso 
                    = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__416__miso)) 
                       | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                           & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                          << 3U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 0U;
                vlSelf->tb_ai_engine_c__DOT__si = (1U 
                                                   & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__416__mosi) 
                                                      >> 2U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__416__miso 
                    = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__416__miso)) 
                       | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                           & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                          << 2U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 0U;
                vlSelf->tb_ai_engine_c__DOT__si = (1U 
                                                   & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__416__mosi) 
                                                      >> 1U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__416__miso 
                    = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__416__miso)) 
                       | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                           & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                          << 1U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 0U;
                vlSelf->tb_ai_engine_c__DOT__si = (1U 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__416__mosi));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__416__miso 
                    = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__416__miso)) 
                       | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                          & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 0U;
                __Vtask_tb_ai_engine_c__DOT__xfer__417__mosi = 0U;
                vlSelf->tb_ai_engine_c__DOT__si = (1U 
                                                   & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__417__mosi) 
                                                      >> 7U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__417__miso 
                    = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__417__miso)) 
                       | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                           & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                          << 7U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 0U;
                vlSelf->tb_ai_engine_c__DOT__si = (1U 
                                                   & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__417__mosi) 
                                                      >> 6U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__417__miso 
                    = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__417__miso)) 
                       | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                           & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                          << 6U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 0U;
                vlSelf->tb_ai_engine_c__DOT__si = (1U 
                                                   & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__417__mosi) 
                                                      >> 5U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__417__miso 
                    = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__417__miso)) 
                       | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                           & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                          << 5U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 0U;
                vlSelf->tb_ai_engine_c__DOT__si = (1U 
                                                   & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__417__mosi) 
                                                      >> 4U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__417__miso 
                    = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__417__miso)) 
                       | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                           & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                          << 4U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 0U;
                vlSelf->tb_ai_engine_c__DOT__si = (1U 
                                                   & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__417__mosi) 
                                                      >> 3U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__417__miso 
                    = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__417__miso)) 
                       | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                           & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                          << 3U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 0U;
                vlSelf->tb_ai_engine_c__DOT__si = (1U 
                                                   & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__417__mosi) 
                                                      >> 2U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__417__miso 
                    = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__417__miso)) 
                       | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                           & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                          << 2U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 0U;
                vlSelf->tb_ai_engine_c__DOT__si = (1U 
                                                   & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__417__mosi) 
                                                      >> 1U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__417__miso 
                    = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__417__miso)) 
                       | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                           & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                          << 1U));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 0U;
                vlSelf->tb_ai_engine_c__DOT__si = (1U 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__417__mosi));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 1U;
                __Vtask_tb_ai_engine_c__DOT__xfer__417__miso 
                    = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__417__miso)) 
                       | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                          & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
                co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   33);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__sck = 0U;
                __Vtask_tb_ai_engine_c__DOT__ai_status__414__s 
                    = __Vtask_tb_ai_engine_c__DOT__xfer__417__miso;
                co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   37);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
                co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                                   nullptr, 
                                                   "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                                   37);
                vlSelf->__Vm_traceActivity[3U] = 1U;
                __Vtask_tb_ai_engine_c__DOT__wait_anom__408__s 
                    = __Vtask_tb_ai_engine_c__DOT__ai_status__414__s;
                __Vtask_tb_ai_engine_c__DOT__wait_anom__408__guard 
                    = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__wait_anom__408__guard);
            }
            vlSelf->tb_ai_engine_c__DOT__s = __Vtask_tb_ai_engine_c__DOT__wait_anom__408__s;
            __Vtask_tb_ai_engine_c__DOT__check__419__msg 
                = VL_SFORMATF_NX("soak %0d: anom expected",
                                 32,vlSelf->tb_ai_engine_c__DOT__iter) ;
            __Vtask_tb_ai_engine_c__DOT__check__419__cond 
                = (1U & ((IData)(vlSelf->tb_ai_engine_c__DOT__s) 
                         >> 4U));
            if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
                vlSelf->tb_ai_engine_c__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_ai_engine_c__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__419__cond))))) {
                    vlSelf->tb_ai_engine_c__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_ai_engine_c__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__419__msg));
                }
            }
            vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
            co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               36);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__422__mosi = 0x30U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__422__mosi) 
                                                >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__422__miso 
                = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__422__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__422__mosi) 
                                                >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__422__miso 
                = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__422__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__422__mosi) 
                                                >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__422__miso 
                = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__422__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__422__mosi) 
                                                >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__422__miso 
                = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__422__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__422__mosi) 
                                                >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__422__miso 
                = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__422__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__422__mosi) 
                                                >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__422__miso 
                = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__422__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__422__mosi) 
                                                >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__422__miso 
                = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__422__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__422__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__422__miso 
                = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__422__miso)) 
                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            __Vtask_tb_ai_engine_c__DOT__xfer__423__mosi = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__423__mosi) 
                                                >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__423__miso 
                = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__423__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__423__mosi) 
                                                >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__423__miso 
                = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__423__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__423__mosi) 
                                                >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__423__miso 
                = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__423__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__423__mosi) 
                                                >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__423__miso 
                = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__423__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__423__mosi) 
                                                >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__423__miso 
                = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__423__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__423__mosi) 
                                                >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__423__miso 
                = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__423__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__423__mosi) 
                                                >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__423__miso 
                = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__423__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__423__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__423__miso 
                = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__423__miso)) 
                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__code 
                = __Vtask_tb_ai_engine_c__DOT__xfer__423__miso;
            __Vtask_tb_ai_engine_c__DOT__xfer__424__mosi = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__424__mosi) 
                                                >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__424__miso 
                = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__424__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__424__mosi) 
                                                >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__424__miso 
                = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__424__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__424__mosi) 
                                                >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__424__miso 
                = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__424__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__424__mosi) 
                                                >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__424__miso 
                = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__424__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__424__mosi) 
                                                >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__424__miso 
                = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__424__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__424__mosi) 
                                                >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__424__miso 
                = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__424__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__424__mosi) 
                                                >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__424__miso 
                = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__424__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__424__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__424__miso 
                = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__424__miso)) 
                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__samp 
                = __Vtask_tb_ai_engine_c__DOT__xfer__424__miso;
            __Vtask_tb_ai_engine_c__DOT__xfer__425__mosi = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__425__mosi) 
                                                >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__425__miso 
                = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__425__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__425__mosi) 
                                                >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__425__miso 
                = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__425__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__425__mosi) 
                                                >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__425__miso 
                = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__425__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__425__mosi) 
                                                >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__425__miso 
                = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__425__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__425__mosi) 
                                                >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__425__miso 
                = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__425__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__425__mosi) 
                                                >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__425__miso 
                = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__425__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__425__mosi) 
                                                >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__425__miso 
                = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__425__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__425__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__425__miso 
                = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__425__miso)) 
                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__hi 
                = __Vtask_tb_ai_engine_c__DOT__xfer__425__miso;
            __Vtask_tb_ai_engine_c__DOT__xfer__426__mosi = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__426__mosi) 
                                                >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__426__miso 
                = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__426__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__426__mosi) 
                                                >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__426__miso 
                = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__426__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__426__mosi) 
                                                >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__426__miso 
                = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__426__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__426__mosi) 
                                                >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__426__miso 
                = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__426__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__426__mosi) 
                                                >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__426__miso 
                = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__426__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__426__mosi) 
                                                >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__426__miso 
                = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__426__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__426__mosi) 
                                                >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__426__miso 
                = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__426__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__426__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__426__miso 
                = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__426__miso)) 
                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__lo 
                = __Vtask_tb_ai_engine_c__DOT__xfer__426__miso;
            co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               37);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
            co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               37);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__idx 
                = (((IData)(__Vtask_tb_ai_engine_c__DOT__ai_read_result__420__hi) 
                    << 8U) | (IData)(__Vtask_tb_ai_engine_c__DOT__ai_read_result__420__lo));
            vlSelf->tb_ai_engine_c__DOT__code = __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__code;
            vlSelf->tb_ai_engine_c__DOT__samp = __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__samp;
            vlSelf->tb_ai_engine_c__DOT__idx = __Vtask_tb_ai_engine_c__DOT__ai_read_result__420__idx;
            __Vtask_tb_ai_engine_c__DOT__check__428__msg 
                = VL_SFORMATF_NX("soak %0d: code",32,
                                 vlSelf->tb_ai_engine_c__DOT__iter) ;
            __Vtask_tb_ai_engine_c__DOT__check__428__cond 
                = (0xa1U == (IData)(vlSelf->tb_ai_engine_c__DOT__code));
            if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
                vlSelf->tb_ai_engine_c__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_ai_engine_c__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__428__cond))))) {
                    vlSelf->tb_ai_engine_c__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_ai_engine_c__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__428__msg));
                }
            }
            __Vtask_tb_ai_engine_c__DOT__check__429__msg 
                = VL_SFORMATF_NX("soak %0d: sample exp %02x got %02x",
                                 32,vlSelf->tb_ai_engine_c__DOT__iter,
                                 8,(IData)(vlSelf->tb_ai_engine_c__DOT__g_osamp),
                                 8,vlSelf->tb_ai_engine_c__DOT__samp) ;
            __Vtask_tb_ai_engine_c__DOT__check__429__cond 
                = ((IData)(vlSelf->tb_ai_engine_c__DOT__samp) 
                   == (IData)(vlSelf->tb_ai_engine_c__DOT__g_osamp));
            if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
                vlSelf->tb_ai_engine_c__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_ai_engine_c__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__429__cond))))) {
                    vlSelf->tb_ai_engine_c__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_ai_engine_c__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__429__msg));
                }
            }
            __Vtask_tb_ai_engine_c__DOT__check__430__msg 
                = VL_SFORMATF_NX("soak %0d: index exp %0# got %0#",
                                 32,vlSelf->tb_ai_engine_c__DOT__iter,
                                 16,(IData)(vlSelf->tb_ai_engine_c__DOT__g_oidx),
                                 16,vlSelf->tb_ai_engine_c__DOT__idx) ;
            __Vtask_tb_ai_engine_c__DOT__check__430__cond 
                = ((IData)(vlSelf->tb_ai_engine_c__DOT__idx) 
                   == (IData)(vlSelf->tb_ai_engine_c__DOT__g_oidx));
            if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
                vlSelf->tb_ai_engine_c__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_ai_engine_c__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__430__cond))))) {
                    vlSelf->tb_ai_engine_c__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_ai_engine_c__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__430__msg));
                }
            }
        } else {
            co_await vlSelf->__VdlySched.delay(0x3d0900ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               253);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
            co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               36);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__433__mosi = 5U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__433__mosi) 
                                                >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__433__miso 
                = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__433__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__433__mosi) 
                                                >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__433__miso 
                = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__433__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__433__mosi) 
                                                >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__433__miso 
                = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__433__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__433__mosi) 
                                                >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__433__miso 
                = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__433__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__433__mosi) 
                                                >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__433__miso 
                = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__433__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__433__mosi) 
                                                >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__433__miso 
                = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__433__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__433__mosi) 
                                                >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__433__miso 
                = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__433__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__433__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__433__miso 
                = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__433__miso)) 
                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            __Vtask_tb_ai_engine_c__DOT__xfer__434__mosi = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__434__mosi) 
                                                >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__434__miso 
                = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__434__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__434__mosi) 
                                                >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__434__miso 
                = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__434__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__434__mosi) 
                                                >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__434__miso 
                = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__434__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__434__mosi) 
                                                >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__434__miso 
                = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__434__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__434__mosi) 
                                                >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__434__miso 
                = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__434__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__434__mosi) 
                                                >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__434__miso 
                = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__434__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & 
                                               ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__434__mosi) 
                                                >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__434__miso 
                = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__434__miso)) 
                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__434__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 1U;
            __Vtask_tb_ai_engine_c__DOT__xfer__434__miso 
                = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__434__miso)) 
                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               33);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__sck = 0U;
            __Vtask_tb_ai_engine_c__DOT__ai_status__431__s 
                = __Vtask_tb_ai_engine_c__DOT__xfer__434__miso;
            co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               37);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
            co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                               37);
            vlSelf->__Vm_traceActivity[3U] = 1U;
            vlSelf->tb_ai_engine_c__DOT__s = __Vtask_tb_ai_engine_c__DOT__ai_status__431__s;
            __Vtask_tb_ai_engine_c__DOT__check__436__msg 
                = VL_SFORMATF_NX("soak %0d: no anomaly expected",
                                 32,vlSelf->tb_ai_engine_c__DOT__iter) ;
            __Vtask_tb_ai_engine_c__DOT__check__436__cond 
                = (1U & (~ ((IData)(vlSelf->tb_ai_engine_c__DOT__s) 
                            >> 4U)));
            if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
                vlSelf->tb_ai_engine_c__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_ai_engine_c__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__436__cond))))) {
                    vlSelf->tb_ai_engine_c__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_ai_engine_c__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__436__msg));
                }
            }
        }
        vlSelf->tb_ai_engine_c__DOT__iter = ((IData)(1U) 
                                             + vlSelf->tb_ai_engine_c__DOT__iter);
    }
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
    __Vtask_tb_ai_engine_c__DOT__test__437__name = 
        std::string{"T14 PUSH while not RUNNING is ignored"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_ai_engine_c__DOT__t_name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_ai_engine_c__DOT__checks 
                                               - vlSelf->tb_ai_engine_c__DOT__t_prev));
    }
    vlSelf->tb_ai_engine_c__DOT__t_name = __Vtask_tb_ai_engine_c__DOT__test__437__name;
    vlSelf->tb_ai_engine_c__DOT__t_prev = vlSelf->tb_ai_engine_c__DOT__checks;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__438__nm = __Vtask_tb_ai_engine_c__DOT__test__437__name;
    {
        if ((std::string{""} == vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__438__Vfuncout = 1U;
            goto __Vlabel14;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_ai_engine_c__DOT__tmatch__438__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)))) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__438__Vfuncout = 0U;
            goto __Vlabel14;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__438__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__438__Vfuncout = 0U;
            goto __Vlabel14;
        }
        __Vfunc_tb_ai_engine_c__DOT__tmatch__438__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__438__nm,
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)));
        __Vlabel14: ;
    }
    vlSelf->tb_ai_engine_c__DOT__TSEL = __Vfunc_tb_ai_engine_c__DOT__tmatch__438__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_ai_engine_c__DOT__test__437__name))) {
        vlSelf->tb_ai_engine_c__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_ai_engine_c__DOT__test__437__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_ai_engine_c__DOT__test__437__name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__test__437__name));
    }
    __Vtask_tb_ai_engine_c__DOT__load_weights__439__mode = 0U;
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
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__440__d = 4U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__440__a = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__442__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__442__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__442__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__442__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__442__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__442__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__442__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__442__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__442__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__442__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__442__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__442__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__442__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__442__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__442__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__442__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__442__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__442__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__442__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__442__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__442__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__442__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__442__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__442__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__442__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__443__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__440__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__443__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__443__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__443__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__443__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__443__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__443__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__443__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__443__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__443__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__443__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__443__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__443__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__443__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__443__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__443__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__443__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__443__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__443__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__443__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__443__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__443__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__443__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__443__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__443__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__444__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__440__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__444__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__444__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__444__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__444__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__444__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__444__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__444__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__444__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__444__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__444__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__444__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__444__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__444__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__444__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__444__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__444__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__444__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__444__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__444__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__444__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__444__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__444__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__444__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__444__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__mode 
        = __Vtask_tb_ai_engine_c__DOT__load_weights__439__mode;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__w 
        = vlSelf->tb_ai_engine_c__DOT__wbytes;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__ck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__i, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__w.size())) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__ck 
            = (0xffU & ((IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__ck) 
                        + (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__w.at(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__i))));
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__i 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__i);
    }
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__declared 
        = (0xffffU & __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__w.size());
    if ((2U == __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__mode)) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__declared 
            = (0xffffU & ((IData)(1U) + (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__declared)));
    }
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__448__mosi = 0x10U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__448__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__448__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__448__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__448__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__448__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__448__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__448__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__448__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__448__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__448__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__448__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__448__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__448__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__448__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__448__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__448__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__448__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__448__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__448__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__448__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__448__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__448__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__448__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__448__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__449__mosi = 
        (0xffU & ((IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__declared) 
                  >> 8U));
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__449__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__449__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__449__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__449__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__449__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__449__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__449__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__449__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__449__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__449__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__449__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__449__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__449__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__449__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__449__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__449__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__449__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__449__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__449__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__449__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__449__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__449__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__449__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__449__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__450__mosi = 
        (0xffU & (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__declared));
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__450__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__450__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__450__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__450__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__450__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__450__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__450__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__450__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__450__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__450__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__450__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__450__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__450__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__450__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__450__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__450__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__450__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__450__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__450__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__450__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__450__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__450__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__450__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__450__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__i, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__w.size())) {
        __Vtask_tb_ai_engine_c__DOT__xfer__451__mosi 
            = __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__w.at(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__i);
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__451__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__451__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__451__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__451__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__451__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__451__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__451__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__451__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__451__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__451__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__451__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__451__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__451__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__451__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__451__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__451__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__451__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__451__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__451__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__451__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__451__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__451__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__451__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__451__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__i 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__i);
    }
    if ((1U == __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__mode)) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__ck 
            = (0xffU & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__ck)));
    }
    __Vtask_tb_ai_engine_c__DOT__xfer__452__mosi = __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__446__ck;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__452__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__452__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__452__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__452__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__452__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__452__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__452__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__452__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__452__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__452__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__452__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__452__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__452__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__452__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__452__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__452__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__452__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__452__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__452__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__452__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__452__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__452__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__452__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__452__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__454__d = 0x80U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__454__a = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__456__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__456__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__456__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__456__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__456__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__456__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__456__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__456__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__456__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__456__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__456__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__456__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__456__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__456__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__456__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__456__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__456__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__456__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__456__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__456__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__456__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__456__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__456__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__456__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__456__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__457__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__454__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__457__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__457__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__457__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__457__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__457__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__457__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__457__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__457__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__457__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__457__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__457__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__457__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__457__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__457__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__457__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__457__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__457__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__457__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__457__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__457__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__457__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__457__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__457__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__457__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__458__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__454__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__458__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__458__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__458__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__458__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__458__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__458__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__458__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__458__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__458__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__458__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__458__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__458__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__458__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__458__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__458__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__458__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__458__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__458__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__458__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__458__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__458__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__458__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__458__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__458__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__460__s = 0xc8U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__462__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__462__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__462__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__462__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__462__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__462__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__462__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__462__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__462__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__462__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__462__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__462__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__462__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__462__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__462__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__462__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__462__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__462__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__462__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__462__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__462__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__462__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__462__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__462__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__462__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__463__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__460__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__463__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__463__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__463__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__463__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__463__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__463__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__463__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__463__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__463__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__463__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__463__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__463__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__463__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__463__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__463__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__463__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__463__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__463__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__463__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__463__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__463__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__463__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__463__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__463__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__465__s = 0xc8U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__467__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__467__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__467__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__467__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__467__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__467__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__467__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__467__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__467__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__467__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__467__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__467__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__467__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__467__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__467__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__467__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__467__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__467__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__467__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__467__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__467__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__467__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__467__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__467__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__467__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__468__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__465__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__468__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__468__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__468__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__468__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__468__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__468__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__468__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__468__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__468__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__468__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__468__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__468__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__468__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__468__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__468__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__468__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__468__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__468__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__468__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__468__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__468__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__468__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__468__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__468__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    co_await vlSelf->__VdlySched.delay(0x3d0900ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       265);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__472__mosi = 5U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__472__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__472__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__472__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__472__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__472__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__472__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__472__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__472__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__472__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__472__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__472__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__472__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__472__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__472__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__472__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__472__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__472__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__472__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__472__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__472__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__472__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__472__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__472__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__472__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__473__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__473__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__473__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__473__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__473__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__473__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__473__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__473__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__473__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__473__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__473__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__473__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__473__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__473__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__473__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__473__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__473__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__473__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__473__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__473__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__473__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__473__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__473__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__473__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__473__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_status__470__s 
        = __Vtask_tb_ai_engine_c__DOT__xfer__473__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__s = __Vtask_tb_ai_engine_c__DOT__ai_status__470__s;
    __Vtask_tb_ai_engine_c__DOT__check__475__msg = 
        std::string{"T14 no anomaly when not RUNNING"};
    __Vtask_tb_ai_engine_c__DOT__check__475__cond = 
        (1U & (~ ((IData)(vlSelf->tb_ai_engine_c__DOT__s) 
                  >> 4U)));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__475__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__475__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__check__476__msg = 
        std::string{"T14 not RUNNING"};
    __Vtask_tb_ai_engine_c__DOT__check__476__cond = 
        (1U & (~ ((IData)(vlSelf->tb_ai_engine_c__DOT__s) 
                  >> 3U)));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__476__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__476__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__test__477__name = 
        std::string{"T15 detection threshold is exact (>=)"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_ai_engine_c__DOT__t_name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_ai_engine_c__DOT__checks 
                                               - vlSelf->tb_ai_engine_c__DOT__t_prev));
    }
    vlSelf->tb_ai_engine_c__DOT__t_name = __Vtask_tb_ai_engine_c__DOT__test__477__name;
    vlSelf->tb_ai_engine_c__DOT__t_prev = vlSelf->tb_ai_engine_c__DOT__checks;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__478__nm = __Vtask_tb_ai_engine_c__DOT__test__477__name;
    {
        if ((std::string{""} == vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__478__Vfuncout = 1U;
            goto __Vlabel15;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_ai_engine_c__DOT__tmatch__478__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)))) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__478__Vfuncout = 0U;
            goto __Vlabel15;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__478__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__478__Vfuncout = 0U;
            goto __Vlabel15;
        }
        __Vfunc_tb_ai_engine_c__DOT__tmatch__478__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__478__nm,
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)));
        __Vlabel15: ;
    }
    vlSelf->tb_ai_engine_c__DOT__TSEL = __Vfunc_tb_ai_engine_c__DOT__tmatch__478__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_ai_engine_c__DOT__test__477__name))) {
        vlSelf->tb_ai_engine_c__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_ai_engine_c__DOT__test__477__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_ai_engine_c__DOT__test__477__name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__test__477__name));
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
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(5U) = 0x80U;
    vlSelf->tb_ai_engine_c__DOT__g_slen = 8U;
    vlSelf->tb_ai_engine_c__DOT__g_th = 0x80U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__win[0U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__win[1U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__win[2U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__win[3U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__win[4U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__win[5U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__win[6U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__win[7U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__win[8U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__win[9U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__win[0xaU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__win[0xbU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__win[0xcU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__win[0xdU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__win[0xeU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__win[0xfU] = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__g_found = 0U;
    vlSelf->tb_ai_engine_c__DOT__g_osamp = 0U;
    vlSelf->tb_ai_engine_c__DOT__g_oidx = 0U;
    __Vtask_tb_ai_engine_c__DOT__predict__479__n = 0U;
    while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__predict__479__n, vlSelf->tb_ai_engine_c__DOT__g_slen)) {
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[0xfU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__479__win
            [0xeU];
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[0xeU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__479__win
            [0xdU];
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[0xdU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__479__win
            [0xcU];
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[0xcU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__479__win
            [0xbU];
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[0xbU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__479__win
            [0xaU];
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[0xaU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__479__win
            [9U];
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[9U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__479__win
            [8U];
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[8U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__479__win
            [7U];
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[7U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__479__win
            [6U];
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[6U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__479__win
            [5U];
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[5U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__479__win
            [4U];
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[4U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__479__win
            [3U];
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[3U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__479__win
            [2U];
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[2U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__479__win
            [1U];
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[1U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__479__win
            [0U];
        __Vtask_tb_ai_engine_c__DOT__predict__479__win[0U] 
            = vlSelf->tb_ai_engine_c__DOT__g_strm.at(__Vtask_tb_ai_engine_c__DOT__predict__479__n);
        __Vtask_tb_ai_engine_c__DOT__predict__479__score = 0U;
        __Vtask_tb_ai_engine_c__DOT__predict__479__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__479__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__479__win
                              [0U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__479__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__479__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [1U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__479__win
                              [1U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__479__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__479__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [2U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__479__win
                              [2U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__479__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__479__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [3U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__479__win
                              [3U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__479__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__479__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [4U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__479__win
                              [4U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__479__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__479__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [5U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__479__win
                              [5U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__479__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__479__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [6U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__479__win
                              [6U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__479__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__479__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [7U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__479__win
                              [7U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__479__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__479__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [8U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__479__win
                              [8U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__479__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__479__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [9U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__479__win
                              [9U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__479__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__479__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xaU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__479__win
                              [0xaU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__479__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__479__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xbU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__479__win
                              [0xbU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__479__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__479__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xcU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__479__win
                              [0xcU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__479__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__479__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xdU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__479__win
                              [0xdU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__479__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__479__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xeU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__479__win
                              [0xeU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__479__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__479__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xfU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__479__win
                              [0xfU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__479__scaled 
            = VL_SHIFTRS_III(32,32,32, __Vtask_tb_ai_engine_c__DOT__predict__479__score, 5U);
        if (((~ (IData)(vlSelf->tb_ai_engine_c__DOT__g_found)) 
             & VL_GTES_III(32, __Vtask_tb_ai_engine_c__DOT__predict__479__scaled, (IData)(vlSelf->tb_ai_engine_c__DOT__g_th)))) {
            vlSelf->tb_ai_engine_c__DOT__g_found = 1U;
            vlSelf->tb_ai_engine_c__DOT__g_osamp = vlSelf->tb_ai_engine_c__DOT__g_strm.at(__Vtask_tb_ai_engine_c__DOT__predict__479__n);
            vlSelf->tb_ai_engine_c__DOT__g_oidx = (0xffffU 
                                                   & ((IData)(1U) 
                                                      + __Vtask_tb_ai_engine_c__DOT__predict__479__n));
        }
        __Vtask_tb_ai_engine_c__DOT__predict__479__n 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__predict__479__n);
    }
    __Vtask_tb_ai_engine_c__DOT__check__480__msg = 
        std::string{"T15 golden: 128 trips @6"};
    __Vtask_tb_ai_engine_c__DOT__check__480__cond = 
        ((IData)(vlSelf->tb_ai_engine_c__DOT__g_found) 
         & (6U == (IData)(vlSelf->tb_ai_engine_c__DOT__g_oidx)));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__480__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__480__msg));
        }
    }
    vlSelf->__Vtask_tb_ai_engine_c__DOT__load_weights__481__mode = 0U;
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
    vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_wrcfg__482__d = 4U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_wrcfg__482__a = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__484__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__484__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__484__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__484__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__484__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__484__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__484__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__484__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__484__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__484__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__484__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__484__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__484__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__484__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__484__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__484__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__484__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__484__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__484__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__484__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__484__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__484__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__484__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
}
