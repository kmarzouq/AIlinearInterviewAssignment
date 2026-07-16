// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_spi_master.h for the primary calling header

#include "Vtb_spi_master__pch.h"
#include "Vtb_spi_master__Syms.h"
#include "Vtb_spi_master___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_spi_master___024root___eval_initial__TOP__Vtiming__0(Vtb_spi_master___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_master__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_master___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Init
    IData/*31:0*/ tb_spi_master__DOT____Vrepeat2;
    tb_spi_master__DOT____Vrepeat2 = 0;
    CData/*3:0*/ __Vtask_tb_spi_master__DOT__spi_cs__0__mask;
    __Vtask_tb_spi_master__DOT__spi_cs__0__mask = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__1__a;
    __Vtask_tb_spi_master__DOT__io_write__1__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__1__d;
    __Vtask_tb_spi_master__DOT__io_write__1__d = 0;
    CData/*0:0*/ __Vtask_tb_spi_master__DOT__check__2__cond;
    __Vtask_tb_spi_master__DOT__check__2__cond = 0;
    std::string __Vtask_tb_spi_master__DOT__check__2__m;
    CData/*0:0*/ __Vfunc_tb_spi_master__DOT__tmatch__3__Vfuncout;
    __Vfunc_tb_spi_master__DOT__tmatch__3__Vfuncout = 0;
    std::string __Vfunc_tb_spi_master__DOT__tmatch__3__nm;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__4__b;
    __Vtask_tb_spi_master__DOT__spi_byte__4__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__4__r;
    __Vtask_tb_spi_master__DOT__spi_byte__4__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__4__t;
    __Vtask_tb_spi_master__DOT__spi_byte__4__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__5__a;
    __Vtask_tb_spi_master__DOT__io_write__5__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__5__d;
    __Vtask_tb_spi_master__DOT__io_write__5__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__6__a;
    __Vtask_tb_spi_master__DOT__io_read__6__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__6__d;
    __Vtask_tb_spi_master__DOT__io_read__6__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__7__b;
    __Vtask_tb_spi_master__DOT__spi_byte__7__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__7__r;
    __Vtask_tb_spi_master__DOT__spi_byte__7__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__7__t;
    __Vtask_tb_spi_master__DOT__spi_byte__7__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__8__a;
    __Vtask_tb_spi_master__DOT__io_write__8__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__8__d;
    __Vtask_tb_spi_master__DOT__io_write__8__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__9__a;
    __Vtask_tb_spi_master__DOT__io_read__9__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__9__d;
    __Vtask_tb_spi_master__DOT__io_read__9__d = 0;
    CData/*3:0*/ __Vtask_tb_spi_master__DOT__spi_cs__10__mask;
    __Vtask_tb_spi_master__DOT__spi_cs__10__mask = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__11__a;
    __Vtask_tb_spi_master__DOT__io_write__11__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__11__d;
    __Vtask_tb_spi_master__DOT__io_write__11__d = 0;
    CData/*0:0*/ __Vtask_tb_spi_master__DOT__check__12__cond;
    __Vtask_tb_spi_master__DOT__check__12__cond = 0;
    std::string __Vtask_tb_spi_master__DOT__check__12__m;
    CData/*0:0*/ __Vfunc_tb_spi_master__DOT__tmatch__13__Vfuncout;
    __Vfunc_tb_spi_master__DOT__tmatch__13__Vfuncout = 0;
    std::string __Vfunc_tb_spi_master__DOT__tmatch__13__nm;
    CData/*3:0*/ __Vtask_tb_spi_master__DOT__spi_cs__14__mask;
    __Vtask_tb_spi_master__DOT__spi_cs__14__mask = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__15__a;
    __Vtask_tb_spi_master__DOT__io_write__15__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__15__d;
    __Vtask_tb_spi_master__DOT__io_write__15__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__16__b;
    __Vtask_tb_spi_master__DOT__spi_byte__16__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__16__r;
    __Vtask_tb_spi_master__DOT__spi_byte__16__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__16__t;
    __Vtask_tb_spi_master__DOT__spi_byte__16__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__17__a;
    __Vtask_tb_spi_master__DOT__io_write__17__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__17__d;
    __Vtask_tb_spi_master__DOT__io_write__17__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__18__a;
    __Vtask_tb_spi_master__DOT__io_read__18__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__18__d;
    __Vtask_tb_spi_master__DOT__io_read__18__d = 0;
    CData/*3:0*/ __Vtask_tb_spi_master__DOT__spi_cs__19__mask;
    __Vtask_tb_spi_master__DOT__spi_cs__19__mask = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__20__a;
    __Vtask_tb_spi_master__DOT__io_write__20__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__20__d;
    __Vtask_tb_spi_master__DOT__io_write__20__d = 0;
    CData/*3:0*/ __Vtask_tb_spi_master__DOT__spi_cs__21__mask;
    __Vtask_tb_spi_master__DOT__spi_cs__21__mask = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__22__a;
    __Vtask_tb_spi_master__DOT__io_write__22__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__22__d;
    __Vtask_tb_spi_master__DOT__io_write__22__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__23__b;
    __Vtask_tb_spi_master__DOT__spi_byte__23__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__23__r;
    __Vtask_tb_spi_master__DOT__spi_byte__23__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__23__t;
    __Vtask_tb_spi_master__DOT__spi_byte__23__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__24__a;
    __Vtask_tb_spi_master__DOT__io_write__24__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__24__d;
    __Vtask_tb_spi_master__DOT__io_write__24__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__25__a;
    __Vtask_tb_spi_master__DOT__io_read__25__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__25__d;
    __Vtask_tb_spi_master__DOT__io_read__25__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__26__b;
    __Vtask_tb_spi_master__DOT__spi_byte__26__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__26__r;
    __Vtask_tb_spi_master__DOT__spi_byte__26__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__26__t;
    __Vtask_tb_spi_master__DOT__spi_byte__26__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__27__a;
    __Vtask_tb_spi_master__DOT__io_write__27__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__27__d;
    __Vtask_tb_spi_master__DOT__io_write__27__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__28__a;
    __Vtask_tb_spi_master__DOT__io_read__28__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__28__d;
    __Vtask_tb_spi_master__DOT__io_read__28__d = 0;
    CData/*3:0*/ __Vtask_tb_spi_master__DOT__spi_cs__29__mask;
    __Vtask_tb_spi_master__DOT__spi_cs__29__mask = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__30__a;
    __Vtask_tb_spi_master__DOT__io_write__30__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__30__d;
    __Vtask_tb_spi_master__DOT__io_write__30__d = 0;
    CData/*0:0*/ __Vtask_tb_spi_master__DOT__check__31__cond;
    __Vtask_tb_spi_master__DOT__check__31__cond = 0;
    std::string __Vtask_tb_spi_master__DOT__check__31__m;
    CData/*0:0*/ __Vfunc_tb_spi_master__DOT__tmatch__32__Vfuncout;
    __Vfunc_tb_spi_master__DOT__tmatch__32__Vfuncout = 0;
    std::string __Vfunc_tb_spi_master__DOT__tmatch__32__nm;
    CData/*3:0*/ __Vtask_tb_spi_master__DOT__spi_cs__33__mask;
    __Vtask_tb_spi_master__DOT__spi_cs__33__mask = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__34__a;
    __Vtask_tb_spi_master__DOT__io_write__34__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__34__d;
    __Vtask_tb_spi_master__DOT__io_write__34__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__35__b;
    __Vtask_tb_spi_master__DOT__spi_byte__35__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__35__r;
    __Vtask_tb_spi_master__DOT__spi_byte__35__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__35__t;
    __Vtask_tb_spi_master__DOT__spi_byte__35__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__36__a;
    __Vtask_tb_spi_master__DOT__io_write__36__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__36__d;
    __Vtask_tb_spi_master__DOT__io_write__36__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__37__a;
    __Vtask_tb_spi_master__DOT__io_read__37__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__37__d;
    __Vtask_tb_spi_master__DOT__io_read__37__d = 0;
    CData/*3:0*/ __Vtask_tb_spi_master__DOT__spi_cs__38__mask;
    __Vtask_tb_spi_master__DOT__spi_cs__38__mask = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__39__a;
    __Vtask_tb_spi_master__DOT__io_write__39__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__39__d;
    __Vtask_tb_spi_master__DOT__io_write__39__d = 0;
    CData/*3:0*/ __Vtask_tb_spi_master__DOT__spi_cs__40__mask;
    __Vtask_tb_spi_master__DOT__spi_cs__40__mask = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__41__a;
    __Vtask_tb_spi_master__DOT__io_write__41__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__41__d;
    __Vtask_tb_spi_master__DOT__io_write__41__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__42__b;
    __Vtask_tb_spi_master__DOT__spi_byte__42__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__42__r;
    __Vtask_tb_spi_master__DOT__spi_byte__42__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__42__t;
    __Vtask_tb_spi_master__DOT__spi_byte__42__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__43__a;
    __Vtask_tb_spi_master__DOT__io_write__43__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__43__d;
    __Vtask_tb_spi_master__DOT__io_write__43__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__44__a;
    __Vtask_tb_spi_master__DOT__io_read__44__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__44__d;
    __Vtask_tb_spi_master__DOT__io_read__44__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__45__b;
    __Vtask_tb_spi_master__DOT__spi_byte__45__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__45__r;
    __Vtask_tb_spi_master__DOT__spi_byte__45__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__45__t;
    __Vtask_tb_spi_master__DOT__spi_byte__45__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__46__a;
    __Vtask_tb_spi_master__DOT__io_write__46__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__46__d;
    __Vtask_tb_spi_master__DOT__io_write__46__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__47__a;
    __Vtask_tb_spi_master__DOT__io_read__47__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__47__d;
    __Vtask_tb_spi_master__DOT__io_read__47__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__48__b;
    __Vtask_tb_spi_master__DOT__spi_byte__48__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__48__r;
    __Vtask_tb_spi_master__DOT__spi_byte__48__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__48__t;
    __Vtask_tb_spi_master__DOT__spi_byte__48__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__49__a;
    __Vtask_tb_spi_master__DOT__io_write__49__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__49__d;
    __Vtask_tb_spi_master__DOT__io_write__49__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__50__a;
    __Vtask_tb_spi_master__DOT__io_read__50__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__50__d;
    __Vtask_tb_spi_master__DOT__io_read__50__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__51__b;
    __Vtask_tb_spi_master__DOT__spi_byte__51__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__51__r;
    __Vtask_tb_spi_master__DOT__spi_byte__51__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__51__t;
    __Vtask_tb_spi_master__DOT__spi_byte__51__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__52__a;
    __Vtask_tb_spi_master__DOT__io_write__52__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__52__d;
    __Vtask_tb_spi_master__DOT__io_write__52__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__53__a;
    __Vtask_tb_spi_master__DOT__io_read__53__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__53__d;
    __Vtask_tb_spi_master__DOT__io_read__53__d = 0;
    CData/*3:0*/ __Vtask_tb_spi_master__DOT__spi_cs__54__mask;
    __Vtask_tb_spi_master__DOT__spi_cs__54__mask = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__55__a;
    __Vtask_tb_spi_master__DOT__io_write__55__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__55__d;
    __Vtask_tb_spi_master__DOT__io_write__55__d = 0;
    CData/*3:0*/ __Vtask_tb_spi_master__DOT__spi_cs__56__mask;
    __Vtask_tb_spi_master__DOT__spi_cs__56__mask = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__57__a;
    __Vtask_tb_spi_master__DOT__io_write__57__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__57__d;
    __Vtask_tb_spi_master__DOT__io_write__57__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__58__b;
    __Vtask_tb_spi_master__DOT__spi_byte__58__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__58__r;
    __Vtask_tb_spi_master__DOT__spi_byte__58__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__58__t;
    __Vtask_tb_spi_master__DOT__spi_byte__58__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__59__a;
    __Vtask_tb_spi_master__DOT__io_write__59__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__59__d;
    __Vtask_tb_spi_master__DOT__io_write__59__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__60__a;
    __Vtask_tb_spi_master__DOT__io_read__60__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__60__d;
    __Vtask_tb_spi_master__DOT__io_read__60__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__61__b;
    __Vtask_tb_spi_master__DOT__spi_byte__61__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__61__r;
    __Vtask_tb_spi_master__DOT__spi_byte__61__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__61__t;
    __Vtask_tb_spi_master__DOT__spi_byte__61__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__62__a;
    __Vtask_tb_spi_master__DOT__io_write__62__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__62__d;
    __Vtask_tb_spi_master__DOT__io_write__62__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__63__a;
    __Vtask_tb_spi_master__DOT__io_read__63__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__63__d;
    __Vtask_tb_spi_master__DOT__io_read__63__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__64__b;
    __Vtask_tb_spi_master__DOT__spi_byte__64__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__64__r;
    __Vtask_tb_spi_master__DOT__spi_byte__64__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__64__t;
    __Vtask_tb_spi_master__DOT__spi_byte__64__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__65__a;
    __Vtask_tb_spi_master__DOT__io_write__65__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__65__d;
    __Vtask_tb_spi_master__DOT__io_write__65__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__66__a;
    __Vtask_tb_spi_master__DOT__io_read__66__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__66__d;
    __Vtask_tb_spi_master__DOT__io_read__66__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__67__b;
    __Vtask_tb_spi_master__DOT__spi_byte__67__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__67__r;
    __Vtask_tb_spi_master__DOT__spi_byte__67__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__67__t;
    __Vtask_tb_spi_master__DOT__spi_byte__67__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__68__a;
    __Vtask_tb_spi_master__DOT__io_write__68__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__68__d;
    __Vtask_tb_spi_master__DOT__io_write__68__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__69__a;
    __Vtask_tb_spi_master__DOT__io_read__69__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__69__d;
    __Vtask_tb_spi_master__DOT__io_read__69__d = 0;
    CData/*3:0*/ __Vtask_tb_spi_master__DOT__spi_cs__70__mask;
    __Vtask_tb_spi_master__DOT__spi_cs__70__mask = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__71__a;
    __Vtask_tb_spi_master__DOT__io_write__71__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__71__d;
    __Vtask_tb_spi_master__DOT__io_write__71__d = 0;
    CData/*0:0*/ __Vtask_tb_spi_master__DOT__check__72__cond;
    __Vtask_tb_spi_master__DOT__check__72__cond = 0;
    std::string __Vtask_tb_spi_master__DOT__check__72__m;
    CData/*0:0*/ __Vfunc_tb_spi_master__DOT__tmatch__73__Vfuncout;
    __Vfunc_tb_spi_master__DOT__tmatch__73__Vfuncout = 0;
    std::string __Vfunc_tb_spi_master__DOT__tmatch__73__nm;
    CData/*3:0*/ __Vtask_tb_spi_master__DOT__spi_cs__74__mask;
    __Vtask_tb_spi_master__DOT__spi_cs__74__mask = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__75__a;
    __Vtask_tb_spi_master__DOT__io_write__75__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__75__d;
    __Vtask_tb_spi_master__DOT__io_write__75__d = 0;
    CData/*0:0*/ __Vtask_tb_spi_master__DOT__check__76__cond;
    __Vtask_tb_spi_master__DOT__check__76__cond = 0;
    std::string __Vtask_tb_spi_master__DOT__check__76__m;
    CData/*0:0*/ __Vfunc_tb_spi_master__DOT__tmatch__77__Vfuncout;
    __Vfunc_tb_spi_master__DOT__tmatch__77__Vfuncout = 0;
    std::string __Vfunc_tb_spi_master__DOT__tmatch__77__nm;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__78__b;
    __Vtask_tb_spi_master__DOT__spi_byte__78__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__78__r;
    __Vtask_tb_spi_master__DOT__spi_byte__78__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__78__t;
    __Vtask_tb_spi_master__DOT__spi_byte__78__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__79__a;
    __Vtask_tb_spi_master__DOT__io_write__79__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__79__d;
    __Vtask_tb_spi_master__DOT__io_write__79__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__80__a;
    __Vtask_tb_spi_master__DOT__io_read__80__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__80__d;
    __Vtask_tb_spi_master__DOT__io_read__80__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__81__b;
    __Vtask_tb_spi_master__DOT__spi_byte__81__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__81__r;
    __Vtask_tb_spi_master__DOT__spi_byte__81__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__81__t;
    __Vtask_tb_spi_master__DOT__spi_byte__81__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__82__a;
    __Vtask_tb_spi_master__DOT__io_write__82__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__82__d;
    __Vtask_tb_spi_master__DOT__io_write__82__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__83__a;
    __Vtask_tb_spi_master__DOT__io_read__83__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__83__d;
    __Vtask_tb_spi_master__DOT__io_read__83__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__84__b;
    __Vtask_tb_spi_master__DOT__spi_byte__84__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__84__r;
    __Vtask_tb_spi_master__DOT__spi_byte__84__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__84__t;
    __Vtask_tb_spi_master__DOT__spi_byte__84__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__85__a;
    __Vtask_tb_spi_master__DOT__io_write__85__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__85__d;
    __Vtask_tb_spi_master__DOT__io_write__85__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__86__a;
    __Vtask_tb_spi_master__DOT__io_read__86__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__86__d;
    __Vtask_tb_spi_master__DOT__io_read__86__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__87__b;
    __Vtask_tb_spi_master__DOT__spi_byte__87__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__87__r;
    __Vtask_tb_spi_master__DOT__spi_byte__87__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__87__t;
    __Vtask_tb_spi_master__DOT__spi_byte__87__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__88__a;
    __Vtask_tb_spi_master__DOT__io_write__88__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__88__d;
    __Vtask_tb_spi_master__DOT__io_write__88__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__89__a;
    __Vtask_tb_spi_master__DOT__io_read__89__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__89__d;
    __Vtask_tb_spi_master__DOT__io_read__89__d = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__90__b;
    __Vtask_tb_spi_master__DOT__spi_byte__90__b = 0;
    CData/*7:0*/ __Vtask_tb_spi_master__DOT__spi_byte__90__r;
    __Vtask_tb_spi_master__DOT__spi_byte__90__r = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__spi_byte__90__t;
    __Vtask_tb_spi_master__DOT__spi_byte__90__t = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__91__a;
    __Vtask_tb_spi_master__DOT__io_write__91__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__91__d;
    __Vtask_tb_spi_master__DOT__io_write__91__d = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__92__a;
    __Vtask_tb_spi_master__DOT__io_read__92__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_read__92__d;
    __Vtask_tb_spi_master__DOT__io_read__92__d = 0;
    CData/*3:0*/ __Vtask_tb_spi_master__DOT__spi_cs__93__mask;
    __Vtask_tb_spi_master__DOT__spi_cs__93__mask = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__94__a;
    __Vtask_tb_spi_master__DOT__io_write__94__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__94__d;
    __Vtask_tb_spi_master__DOT__io_write__94__d = 0;
    CData/*0:0*/ __Vtask_tb_spi_master__DOT__check__95__cond;
    __Vtask_tb_spi_master__DOT__check__95__cond = 0;
    std::string __Vtask_tb_spi_master__DOT__check__95__m;
    CData/*0:0*/ __Vfunc_tb_spi_master__DOT__tmatch__96__Vfuncout;
    __Vfunc_tb_spi_master__DOT__tmatch__96__Vfuncout = 0;
    std::string __Vfunc_tb_spi_master__DOT__tmatch__96__nm;
    CData/*3:0*/ __Vtask_tb_spi_master__DOT__spi_cs__97__mask;
    __Vtask_tb_spi_master__DOT__spi_cs__97__mask = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__98__a;
    __Vtask_tb_spi_master__DOT__io_write__98__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_master__DOT__io_write__98__d;
    __Vtask_tb_spi_master__DOT__io_write__98__d = 0;
    CData/*0:0*/ __Vtask_tb_spi_master__DOT__check__99__cond;
    __Vtask_tb_spi_master__DOT__check__99__cond = 0;
    std::string __Vtask_tb_spi_master__DOT__check__99__m;
    CData/*0:0*/ __Vfunc_tb_spi_master__DOT__tmatch__100__Vfuncout;
    __Vfunc_tb_spi_master__DOT__tmatch__100__Vfuncout = 0;
    std::string __Vfunc_tb_spi_master__DOT__tmatch__100__nm;
    VlWide<5>/*159:0*/ __Vtemp_1;
    // Body
    (void)VL_VALUEPLUSARGS_INN(64, std::string{"test=%s"}, 
                               vlSelf->tb_spi_master__DOT__TESTFILT);
    if (VL_UNLIKELY((std::string{""} != vlSelf->tb_spi_master__DOT__TESTFILT))) {
        VL_WRITEF(">> targeting test: %@\n",-1,&(vlSelf->tb_spi_master__DOT__TESTFILT));
    }
    if (VL_TESTPLUSARGS_I(std::string{"vcd"})) {
        __Vtemp_1[0U] = 0x2e766364U;
        __Vtemp_1[1U] = 0x73746572U;
        __Vtemp_1[2U] = 0x695f6d61U;
        __Vtemp_1[3U] = 0x625f7370U;
        __Vtemp_1[4U] = 0x74U;
        vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(5, __Vtemp_1));
        vlSymsp->_traceDumpOpen();
    }
    vlSelf->tb_spi_master__DOT__resetn = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       89);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       89);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       89);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       89);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       89);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       89);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       89);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       89);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       89);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       89);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__resetn = 1U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       90);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       90);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    VL_WRITEF("============== SPI master verification ==============\n");
    vlSelf->tb_spi_master__DOT__cur_test = 1U;
    __Vtask_tb_spi_master__DOT__spi_cs__0__mask = 0xeU;
    __Vtask_tb_spi_master__DOT__io_write__1__d = __Vtask_tb_spi_master__DOT__spi_cs__0__mask;
    __Vtask_tb_spi_master__DOT__io_write__1__a = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__1__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__1__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__check__2__m = VL_SFORMATF_NX("T1 CS decode: exp E got %x",
                                                             4,
                                                             vlSelf->tb_spi_master__DOT__csb) ;
    __Vtask_tb_spi_master__DOT__check__2__cond = (0xeU 
                                                  == (IData)(vlSelf->tb_spi_master__DOT__csb));
    if (([&]() {
                __Vfunc_tb_spi_master__DOT__tmatch__3__nm 
                    = __Vtask_tb_spi_master__DOT__check__2__m;
                {
                    if ((std::string{""} == vlSelf->tb_spi_master__DOT__TESTFILT)) {
                        __Vfunc_tb_spi_master__DOT__tmatch__3__Vfuncout = 1U;
                        goto __Vlabel1;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_master__DOT__tmatch__3__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT)))) {
                        __Vfunc_tb_spi_master__DOT__tmatch__3__Vfuncout = 0U;
                        goto __Vlabel1;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_spi_master__DOT__tmatch__3__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_spi_master__DOT__TESTFILT)) {
                        __Vfunc_tb_spi_master__DOT__tmatch__3__Vfuncout = 0U;
                        goto __Vlabel1;
                    }
                    __Vfunc_tb_spi_master__DOT__tmatch__3__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_master__DOT__tmatch__3__nm,
                                                           VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT)));
                    __Vlabel1: ;
                }
            }(), (IData)(__Vfunc_tb_spi_master__DOT__tmatch__3__Vfuncout))) {
        vlSelf->tb_spi_master__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_master__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_master__DOT__check__2__cond))))) {
            vlSelf->tb_spi_master__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_master__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_master__DOT__check__2__m));
        }
    }
    vlSelf->tb_spi_master__DOT__cur_test = 2U;
    __Vtask_tb_spi_master__DOT__spi_byte__4__b = 5U;
    __Vtask_tb_spi_master__DOT__io_write__5__d = __Vtask_tb_spi_master__DOT__spi_byte__4__b;
    __Vtask_tb_spi_master__DOT__io_write__5__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__5__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__5__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__6__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__6__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__6__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__4__t = __Vtask_tb_spi_master__DOT__io_read__6__d;
    __Vtask_tb_spi_master__DOT__spi_byte__4__r = (0xffU 
                                                  & __Vtask_tb_spi_master__DOT__spi_byte__4__t);
    vlSelf->tb_spi_master__DOT__j = __Vtask_tb_spi_master__DOT__spi_byte__4__r;
    __Vtask_tb_spi_master__DOT__spi_byte__7__b = 0U;
    __Vtask_tb_spi_master__DOT__io_write__8__d = __Vtask_tb_spi_master__DOT__spi_byte__7__b;
    __Vtask_tb_spi_master__DOT__io_write__8__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__8__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__8__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__9__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__9__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__9__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__7__t = __Vtask_tb_spi_master__DOT__io_read__9__d;
    __Vtask_tb_spi_master__DOT__spi_byte__7__r = (0xffU 
                                                  & __Vtask_tb_spi_master__DOT__spi_byte__7__t);
    vlSelf->tb_spi_master__DOT__st = __Vtask_tb_spi_master__DOT__spi_byte__7__r;
    __Vtask_tb_spi_master__DOT__spi_cs__10__mask = 0xfU;
    __Vtask_tb_spi_master__DOT__io_write__11__d = __Vtask_tb_spi_master__DOT__spi_cs__10__mask;
    __Vtask_tb_spi_master__DOT__io_write__11__a = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__11__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__11__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__check__12__m = VL_SFORMATF_NX("T2 EEPROM status exp 00 got %02x",
                                                              8,
                                                              vlSelf->tb_spi_master__DOT__st) ;
    __Vtask_tb_spi_master__DOT__check__12__cond = (0U 
                                                   == (IData)(vlSelf->tb_spi_master__DOT__st));
    if (([&]() {
                __Vfunc_tb_spi_master__DOT__tmatch__13__nm 
                    = __Vtask_tb_spi_master__DOT__check__12__m;
                {
                    if ((std::string{""} == vlSelf->tb_spi_master__DOT__TESTFILT)) {
                        __Vfunc_tb_spi_master__DOT__tmatch__13__Vfuncout = 1U;
                        goto __Vlabel2;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_master__DOT__tmatch__13__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT)))) {
                        __Vfunc_tb_spi_master__DOT__tmatch__13__Vfuncout = 0U;
                        goto __Vlabel2;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_spi_master__DOT__tmatch__13__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_spi_master__DOT__TESTFILT)) {
                        __Vfunc_tb_spi_master__DOT__tmatch__13__Vfuncout = 0U;
                        goto __Vlabel2;
                    }
                    __Vfunc_tb_spi_master__DOT__tmatch__13__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_master__DOT__tmatch__13__nm,
                                                           VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT)));
                    __Vlabel2: ;
                }
            }(), (IData)(__Vfunc_tb_spi_master__DOT__tmatch__13__Vfuncout))) {
        vlSelf->tb_spi_master__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_master__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_master__DOT__check__12__cond))))) {
            vlSelf->tb_spi_master__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_master__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_master__DOT__check__12__m));
        }
    }
    vlSelf->tb_spi_master__DOT__cur_test = 3U;
    __Vtask_tb_spi_master__DOT__spi_cs__14__mask = 0xeU;
    __Vtask_tb_spi_master__DOT__io_write__15__d = __Vtask_tb_spi_master__DOT__spi_cs__14__mask;
    __Vtask_tb_spi_master__DOT__io_write__15__a = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__15__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__15__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__16__b = 6U;
    __Vtask_tb_spi_master__DOT__io_write__17__d = __Vtask_tb_spi_master__DOT__spi_byte__16__b;
    __Vtask_tb_spi_master__DOT__io_write__17__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__17__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__17__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__18__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__18__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__18__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__16__t = __Vtask_tb_spi_master__DOT__io_read__18__d;
    __Vtask_tb_spi_master__DOT__spi_byte__16__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__16__t);
    vlSelf->tb_spi_master__DOT__j = __Vtask_tb_spi_master__DOT__spi_byte__16__r;
    __Vtask_tb_spi_master__DOT__spi_cs__19__mask = 0xfU;
    __Vtask_tb_spi_master__DOT__io_write__20__d = __Vtask_tb_spi_master__DOT__spi_cs__19__mask;
    __Vtask_tb_spi_master__DOT__io_write__20__a = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__20__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__20__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_cs__21__mask = 0xeU;
    __Vtask_tb_spi_master__DOT__io_write__22__d = __Vtask_tb_spi_master__DOT__spi_cs__21__mask;
    __Vtask_tb_spi_master__DOT__io_write__22__a = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__22__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__22__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__23__b = 5U;
    __Vtask_tb_spi_master__DOT__io_write__24__d = __Vtask_tb_spi_master__DOT__spi_byte__23__b;
    __Vtask_tb_spi_master__DOT__io_write__24__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__24__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__24__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__25__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__25__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__25__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__23__t = __Vtask_tb_spi_master__DOT__io_read__25__d;
    __Vtask_tb_spi_master__DOT__spi_byte__23__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__23__t);
    vlSelf->tb_spi_master__DOT__j = __Vtask_tb_spi_master__DOT__spi_byte__23__r;
    __Vtask_tb_spi_master__DOT__spi_byte__26__b = 0U;
    __Vtask_tb_spi_master__DOT__io_write__27__d = __Vtask_tb_spi_master__DOT__spi_byte__26__b;
    __Vtask_tb_spi_master__DOT__io_write__27__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__27__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__27__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__28__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__28__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__28__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__26__t = __Vtask_tb_spi_master__DOT__io_read__28__d;
    __Vtask_tb_spi_master__DOT__spi_byte__26__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__26__t);
    vlSelf->tb_spi_master__DOT__st = __Vtask_tb_spi_master__DOT__spi_byte__26__r;
    __Vtask_tb_spi_master__DOT__spi_cs__29__mask = 0xfU;
    __Vtask_tb_spi_master__DOT__io_write__30__d = __Vtask_tb_spi_master__DOT__spi_cs__29__mask;
    __Vtask_tb_spi_master__DOT__io_write__30__a = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__30__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__30__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__check__31__m = std::string{"T3 WEL not set via master"};
    __Vtask_tb_spi_master__DOT__check__31__cond = (1U 
                                                   & ((IData)(vlSelf->tb_spi_master__DOT__st) 
                                                      >> 1U));
    if (([&]() {
                __Vfunc_tb_spi_master__DOT__tmatch__32__nm 
                    = __Vtask_tb_spi_master__DOT__check__31__m;
                {
                    if ((std::string{""} == vlSelf->tb_spi_master__DOT__TESTFILT)) {
                        __Vfunc_tb_spi_master__DOT__tmatch__32__Vfuncout = 1U;
                        goto __Vlabel3;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_master__DOT__tmatch__32__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT)))) {
                        __Vfunc_tb_spi_master__DOT__tmatch__32__Vfuncout = 0U;
                        goto __Vlabel3;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_spi_master__DOT__tmatch__32__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_spi_master__DOT__TESTFILT)) {
                        __Vfunc_tb_spi_master__DOT__tmatch__32__Vfuncout = 0U;
                        goto __Vlabel3;
                    }
                    __Vfunc_tb_spi_master__DOT__tmatch__32__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_master__DOT__tmatch__32__nm,
                                                           VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT)));
                    __Vlabel3: ;
                }
            }(), (IData)(__Vfunc_tb_spi_master__DOT__tmatch__32__Vfuncout))) {
        vlSelf->tb_spi_master__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_master__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_master__DOT__check__31__cond))))) {
            vlSelf->tb_spi_master__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_master__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_master__DOT__check__31__m));
        }
    }
    vlSelf->tb_spi_master__DOT__cur_test = 4U;
    __Vtask_tb_spi_master__DOT__spi_cs__33__mask = 0xeU;
    __Vtask_tb_spi_master__DOT__io_write__34__d = __Vtask_tb_spi_master__DOT__spi_cs__33__mask;
    __Vtask_tb_spi_master__DOT__io_write__34__a = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__34__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__34__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__35__b = 6U;
    __Vtask_tb_spi_master__DOT__io_write__36__d = __Vtask_tb_spi_master__DOT__spi_byte__35__b;
    __Vtask_tb_spi_master__DOT__io_write__36__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__36__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__36__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__37__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__37__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__37__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__35__t = __Vtask_tb_spi_master__DOT__io_read__37__d;
    __Vtask_tb_spi_master__DOT__spi_byte__35__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__35__t);
    vlSelf->tb_spi_master__DOT__j = __Vtask_tb_spi_master__DOT__spi_byte__35__r;
    __Vtask_tb_spi_master__DOT__spi_cs__38__mask = 0xfU;
    __Vtask_tb_spi_master__DOT__io_write__39__d = __Vtask_tb_spi_master__DOT__spi_cs__38__mask;
    __Vtask_tb_spi_master__DOT__io_write__39__a = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__39__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__39__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_cs__40__mask = 0xeU;
    __Vtask_tb_spi_master__DOT__io_write__41__d = __Vtask_tb_spi_master__DOT__spi_cs__40__mask;
    __Vtask_tb_spi_master__DOT__io_write__41__a = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__41__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__41__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__42__b = 2U;
    __Vtask_tb_spi_master__DOT__io_write__43__d = __Vtask_tb_spi_master__DOT__spi_byte__42__b;
    __Vtask_tb_spi_master__DOT__io_write__43__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__43__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__43__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__44__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__44__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__44__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__42__t = __Vtask_tb_spi_master__DOT__io_read__44__d;
    __Vtask_tb_spi_master__DOT__spi_byte__42__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__42__t);
    vlSelf->tb_spi_master__DOT__j = __Vtask_tb_spi_master__DOT__spi_byte__42__r;
    __Vtask_tb_spi_master__DOT__spi_byte__45__b = 1U;
    __Vtask_tb_spi_master__DOT__io_write__46__d = __Vtask_tb_spi_master__DOT__spi_byte__45__b;
    __Vtask_tb_spi_master__DOT__io_write__46__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__46__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__46__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__47__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__47__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__47__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__45__t = __Vtask_tb_spi_master__DOT__io_read__47__d;
    __Vtask_tb_spi_master__DOT__spi_byte__45__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__45__t);
    vlSelf->tb_spi_master__DOT__j = __Vtask_tb_spi_master__DOT__spi_byte__45__r;
    __Vtask_tb_spi_master__DOT__spi_byte__48__b = 0x23U;
    __Vtask_tb_spi_master__DOT__io_write__49__d = __Vtask_tb_spi_master__DOT__spi_byte__48__b;
    __Vtask_tb_spi_master__DOT__io_write__49__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__49__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__49__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__50__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__50__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__50__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__48__t = __Vtask_tb_spi_master__DOT__io_read__50__d;
    __Vtask_tb_spi_master__DOT__spi_byte__48__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__48__t);
    vlSelf->tb_spi_master__DOT__j = __Vtask_tb_spi_master__DOT__spi_byte__48__r;
    __Vtask_tb_spi_master__DOT__spi_byte__51__b = 0x7eU;
    __Vtask_tb_spi_master__DOT__io_write__52__d = __Vtask_tb_spi_master__DOT__spi_byte__51__b;
    __Vtask_tb_spi_master__DOT__io_write__52__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__52__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__52__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__53__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__53__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__53__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__51__t = __Vtask_tb_spi_master__DOT__io_read__53__d;
    __Vtask_tb_spi_master__DOT__spi_byte__51__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__51__t);
    vlSelf->tb_spi_master__DOT__j = __Vtask_tb_spi_master__DOT__spi_byte__51__r;
    __Vtask_tb_spi_master__DOT__spi_cs__54__mask = 0xfU;
    __Vtask_tb_spi_master__DOT__io_write__55__d = __Vtask_tb_spi_master__DOT__spi_cs__54__mask;
    __Vtask_tb_spi_master__DOT__io_write__55__a = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__55__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__55__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    tb_spi_master__DOT____Vrepeat2 = 0xbb8U;
    while (VL_LTS_III(32, 0U, tb_spi_master__DOT____Vrepeat2)) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           118);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        tb_spi_master__DOT____Vrepeat2 = (tb_spi_master__DOT____Vrepeat2 
                                          - (IData)(1U));
    }
    __Vtask_tb_spi_master__DOT__spi_cs__56__mask = 0xeU;
    __Vtask_tb_spi_master__DOT__io_write__57__d = __Vtask_tb_spi_master__DOT__spi_cs__56__mask;
    __Vtask_tb_spi_master__DOT__io_write__57__a = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__57__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__57__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__58__b = 3U;
    __Vtask_tb_spi_master__DOT__io_write__59__d = __Vtask_tb_spi_master__DOT__spi_byte__58__b;
    __Vtask_tb_spi_master__DOT__io_write__59__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__59__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__59__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__60__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__60__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__60__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__58__t = __Vtask_tb_spi_master__DOT__io_read__60__d;
    __Vtask_tb_spi_master__DOT__spi_byte__58__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__58__t);
    vlSelf->tb_spi_master__DOT__j = __Vtask_tb_spi_master__DOT__spi_byte__58__r;
    __Vtask_tb_spi_master__DOT__spi_byte__61__b = 1U;
    __Vtask_tb_spi_master__DOT__io_write__62__d = __Vtask_tb_spi_master__DOT__spi_byte__61__b;
    __Vtask_tb_spi_master__DOT__io_write__62__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__62__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__62__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__63__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__63__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__63__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__61__t = __Vtask_tb_spi_master__DOT__io_read__63__d;
    __Vtask_tb_spi_master__DOT__spi_byte__61__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__61__t);
    vlSelf->tb_spi_master__DOT__j = __Vtask_tb_spi_master__DOT__spi_byte__61__r;
    __Vtask_tb_spi_master__DOT__spi_byte__64__b = 0x23U;
    __Vtask_tb_spi_master__DOT__io_write__65__d = __Vtask_tb_spi_master__DOT__spi_byte__64__b;
    __Vtask_tb_spi_master__DOT__io_write__65__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__65__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__65__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__66__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__66__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__66__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__64__t = __Vtask_tb_spi_master__DOT__io_read__66__d;
    __Vtask_tb_spi_master__DOT__spi_byte__64__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__64__t);
    vlSelf->tb_spi_master__DOT__j = __Vtask_tb_spi_master__DOT__spi_byte__64__r;
    __Vtask_tb_spi_master__DOT__spi_byte__67__b = 0U;
    __Vtask_tb_spi_master__DOT__io_write__68__d = __Vtask_tb_spi_master__DOT__spi_byte__67__b;
    __Vtask_tb_spi_master__DOT__io_write__68__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__68__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__68__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__69__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__69__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__69__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__67__t = __Vtask_tb_spi_master__DOT__io_read__69__d;
    __Vtask_tb_spi_master__DOT__spi_byte__67__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__67__t);
    vlSelf->tb_spi_master__DOT__b0 = __Vtask_tb_spi_master__DOT__spi_byte__67__r;
    __Vtask_tb_spi_master__DOT__spi_cs__70__mask = 0xfU;
    __Vtask_tb_spi_master__DOT__io_write__71__d = __Vtask_tb_spi_master__DOT__spi_cs__70__mask;
    __Vtask_tb_spi_master__DOT__io_write__71__a = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__71__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__71__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__check__72__m = VL_SFORMATF_NX("T4 read-back exp 7E got %02x",
                                                              8,
                                                              vlSelf->tb_spi_master__DOT__b0) ;
    __Vtask_tb_spi_master__DOT__check__72__cond = (0x7eU 
                                                   == (IData)(vlSelf->tb_spi_master__DOT__b0));
    if (([&]() {
                __Vfunc_tb_spi_master__DOT__tmatch__73__nm 
                    = __Vtask_tb_spi_master__DOT__check__72__m;
                {
                    if ((std::string{""} == vlSelf->tb_spi_master__DOT__TESTFILT)) {
                        __Vfunc_tb_spi_master__DOT__tmatch__73__Vfuncout = 1U;
                        goto __Vlabel4;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_master__DOT__tmatch__73__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT)))) {
                        __Vfunc_tb_spi_master__DOT__tmatch__73__Vfuncout = 0U;
                        goto __Vlabel4;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_spi_master__DOT__tmatch__73__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_spi_master__DOT__TESTFILT)) {
                        __Vfunc_tb_spi_master__DOT__tmatch__73__Vfuncout = 0U;
                        goto __Vlabel4;
                    }
                    __Vfunc_tb_spi_master__DOT__tmatch__73__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_master__DOT__tmatch__73__nm,
                                                           VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT)));
                    __Vlabel4: ;
                }
            }(), (IData)(__Vfunc_tb_spi_master__DOT__tmatch__73__Vfuncout))) {
        vlSelf->tb_spi_master__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_master__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_master__DOT__check__72__cond))))) {
            vlSelf->tb_spi_master__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_master__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_master__DOT__check__72__m));
        }
    }
    vlSelf->tb_spi_master__DOT__cur_test = 5U;
    __Vtask_tb_spi_master__DOT__spi_cs__74__mask = 0xdU;
    __Vtask_tb_spi_master__DOT__io_write__75__d = __Vtask_tb_spi_master__DOT__spi_cs__74__mask;
    __Vtask_tb_spi_master__DOT__io_write__75__a = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__75__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__75__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__check__76__m = VL_SFORMATF_NX("T5 CS1 decode exp D got %x",
                                                              4,
                                                              vlSelf->tb_spi_master__DOT__csb) ;
    __Vtask_tb_spi_master__DOT__check__76__cond = (0xdU 
                                                   == (IData)(vlSelf->tb_spi_master__DOT__csb));
    if (([&]() {
                __Vfunc_tb_spi_master__DOT__tmatch__77__nm 
                    = __Vtask_tb_spi_master__DOT__check__76__m;
                {
                    if ((std::string{""} == vlSelf->tb_spi_master__DOT__TESTFILT)) {
                        __Vfunc_tb_spi_master__DOT__tmatch__77__Vfuncout = 1U;
                        goto __Vlabel5;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_master__DOT__tmatch__77__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT)))) {
                        __Vfunc_tb_spi_master__DOT__tmatch__77__Vfuncout = 0U;
                        goto __Vlabel5;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_spi_master__DOT__tmatch__77__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_spi_master__DOT__TESTFILT)) {
                        __Vfunc_tb_spi_master__DOT__tmatch__77__Vfuncout = 0U;
                        goto __Vlabel5;
                    }
                    __Vfunc_tb_spi_master__DOT__tmatch__77__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_master__DOT__tmatch__77__nm,
                                                           VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT)));
                    __Vlabel5: ;
                }
            }(), (IData)(__Vfunc_tb_spi_master__DOT__tmatch__77__Vfuncout))) {
        vlSelf->tb_spi_master__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_master__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_master__DOT__check__76__cond))))) {
            vlSelf->tb_spi_master__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_master__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_master__DOT__check__76__m));
        }
    }
    __Vtask_tb_spi_master__DOT__spi_byte__78__b = 0x9fU;
    __Vtask_tb_spi_master__DOT__io_write__79__d = __Vtask_tb_spi_master__DOT__spi_byte__78__b;
    __Vtask_tb_spi_master__DOT__io_write__79__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__79__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__79__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__80__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__80__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__80__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__78__t = __Vtask_tb_spi_master__DOT__io_read__80__d;
    __Vtask_tb_spi_master__DOT__spi_byte__78__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__78__t);
    vlSelf->tb_spi_master__DOT__j = __Vtask_tb_spi_master__DOT__spi_byte__78__r;
    __Vtask_tb_spi_master__DOT__spi_byte__81__b = 0U;
    __Vtask_tb_spi_master__DOT__io_write__82__d = __Vtask_tb_spi_master__DOT__spi_byte__81__b;
    __Vtask_tb_spi_master__DOT__io_write__82__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__82__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__82__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__83__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__83__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__83__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__81__t = __Vtask_tb_spi_master__DOT__io_read__83__d;
    __Vtask_tb_spi_master__DOT__spi_byte__81__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__81__t);
    vlSelf->tb_spi_master__DOT__b3 = __Vtask_tb_spi_master__DOT__spi_byte__81__r;
    __Vtask_tb_spi_master__DOT__spi_byte__84__b = 0U;
    __Vtask_tb_spi_master__DOT__io_write__85__d = __Vtask_tb_spi_master__DOT__spi_byte__84__b;
    __Vtask_tb_spi_master__DOT__io_write__85__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__85__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__85__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__86__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__86__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__86__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__84__t = __Vtask_tb_spi_master__DOT__io_read__86__d;
    __Vtask_tb_spi_master__DOT__spi_byte__84__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__84__t);
    vlSelf->tb_spi_master__DOT__b2 = __Vtask_tb_spi_master__DOT__spi_byte__84__r;
    __Vtask_tb_spi_master__DOT__spi_byte__87__b = 0U;
    __Vtask_tb_spi_master__DOT__io_write__88__d = __Vtask_tb_spi_master__DOT__spi_byte__87__b;
    __Vtask_tb_spi_master__DOT__io_write__88__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__88__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__88__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__89__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__89__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__89__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__87__t = __Vtask_tb_spi_master__DOT__io_read__89__d;
    __Vtask_tb_spi_master__DOT__spi_byte__87__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__87__t);
    vlSelf->tb_spi_master__DOT__b1 = __Vtask_tb_spi_master__DOT__spi_byte__87__r;
    __Vtask_tb_spi_master__DOT__spi_byte__90__b = 0U;
    __Vtask_tb_spi_master__DOT__io_write__91__d = __Vtask_tb_spi_master__DOT__spi_byte__90__b;
    __Vtask_tb_spi_master__DOT__io_write__91__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__91__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__91__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__io_read__92__a = 4U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_read__92__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_spi_master__DOT__io_read__92__d = vlSelf->tb_spi_master__DOT__rdata;
    vlSelf->tb_spi_master__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       69);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__spi_byte__90__t = __Vtask_tb_spi_master__DOT__io_read__92__d;
    __Vtask_tb_spi_master__DOT__spi_byte__90__r = (0xffU 
                                                   & __Vtask_tb_spi_master__DOT__spi_byte__90__t);
    vlSelf->tb_spi_master__DOT__b0 = __Vtask_tb_spi_master__DOT__spi_byte__90__r;
    __Vtask_tb_spi_master__DOT__spi_cs__93__mask = 0xfU;
    __Vtask_tb_spi_master__DOT__io_write__94__d = __Vtask_tb_spi_master__DOT__spi_cs__93__mask;
    __Vtask_tb_spi_master__DOT__io_write__94__a = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__94__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__94__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__id = (((IData)(vlSelf->tb_spi_master__DOT__b3) 
                                       << 0x18U) | 
                                      (((IData)(vlSelf->tb_spi_master__DOT__b2) 
                                        << 0x10U) | 
                                       (((IData)(vlSelf->tb_spi_master__DOT__b1) 
                                         << 8U) | (IData)(vlSelf->tb_spi_master__DOT__b0))));
    __Vtask_tb_spi_master__DOT__check__95__m = VL_SFORMATF_NX("T5 wireless READ_ID exp 57130001 got %08x",
                                                              32,
                                                              vlSelf->tb_spi_master__DOT__id) ;
    __Vtask_tb_spi_master__DOT__check__95__cond = (0x57130001U 
                                                   == vlSelf->tb_spi_master__DOT__id);
    if (([&]() {
                __Vfunc_tb_spi_master__DOT__tmatch__96__nm 
                    = __Vtask_tb_spi_master__DOT__check__95__m;
                {
                    if ((std::string{""} == vlSelf->tb_spi_master__DOT__TESTFILT)) {
                        __Vfunc_tb_spi_master__DOT__tmatch__96__Vfuncout = 1U;
                        goto __Vlabel6;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_master__DOT__tmatch__96__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT)))) {
                        __Vfunc_tb_spi_master__DOT__tmatch__96__Vfuncout = 0U;
                        goto __Vlabel6;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_spi_master__DOT__tmatch__96__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_spi_master__DOT__TESTFILT)) {
                        __Vfunc_tb_spi_master__DOT__tmatch__96__Vfuncout = 0U;
                        goto __Vlabel6;
                    }
                    __Vfunc_tb_spi_master__DOT__tmatch__96__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_master__DOT__tmatch__96__nm,
                                                           VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT)));
                    __Vlabel6: ;
                }
            }(), (IData)(__Vfunc_tb_spi_master__DOT__tmatch__96__Vfuncout))) {
        vlSelf->tb_spi_master__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_master__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_master__DOT__check__95__cond))))) {
            vlSelf->tb_spi_master__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_master__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_master__DOT__check__95__m));
        }
    }
    vlSelf->tb_spi_master__DOT__cur_test = 6U;
    __Vtask_tb_spi_master__DOT__spi_cs__97__mask = 0xfU;
    __Vtask_tb_spi_master__DOT__io_write__98__d = __Vtask_tb_spi_master__DOT__spi_cs__97__mask;
    __Vtask_tb_spi_master__DOT__io_write__98__a = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_master__DOT__sel = 1U;
    vlSelf->tb_spi_master__DOT__iomem_addr = __Vtask_tb_spi_master__DOT__io_write__98__a;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_spi_master__DOT__iomem_wdata = __Vtask_tb_spi_master__DOT__io_write__98__d;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_spi_master__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_spi_master.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                           63);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_spi_master__DOT__sel = 0U;
    vlSelf->tb_spi_master__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       138);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha5cae6dd__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_master.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                                       138);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_master__DOT__check__99__m = std::string{"T6 MISO not pulled high with all slaves deselected"};
    __Vtask_tb_spi_master__DOT__check__99__cond = (1U 
                                                   & ((~ 
                                                       ((IData)(vlSelf->tb_spi_master__DOT__so__en0) 
                                                        | (IData)(vlSelf->tb_spi_master__DOT__so__en1))) 
                                                      | (((IData)(vlSelf->tb_spi_master__DOT__so__en0) 
                                                          & (IData)(vlSelf->tb_spi_master__DOT__eep__DOT__so_bit)) 
                                                         | ((IData)(vlSelf->tb_spi_master__DOT__so__en1) 
                                                            & (IData)(vlSelf->tb_spi_master__DOT__wl__DOT__so_bit)))));
    if (([&]() {
                __Vfunc_tb_spi_master__DOT__tmatch__100__nm 
                    = __Vtask_tb_spi_master__DOT__check__99__m;
                {
                    if ((std::string{""} == vlSelf->tb_spi_master__DOT__TESTFILT)) {
                        __Vfunc_tb_spi_master__DOT__tmatch__100__Vfuncout = 1U;
                        goto __Vlabel7;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_master__DOT__tmatch__100__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT)))) {
                        __Vfunc_tb_spi_master__DOT__tmatch__100__Vfuncout = 0U;
                        goto __Vlabel7;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_spi_master__DOT__tmatch__100__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_spi_master__DOT__TESTFILT)) {
                        __Vfunc_tb_spi_master__DOT__tmatch__100__Vfuncout = 0U;
                        goto __Vlabel7;
                    }
                    __Vfunc_tb_spi_master__DOT__tmatch__100__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_master__DOT__tmatch__100__nm,
                                                           VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_spi_master__DOT__TESTFILT)));
                    __Vlabel7: ;
                }
            }(), (IData)(__Vfunc_tb_spi_master__DOT__tmatch__100__Vfuncout))) {
        vlSelf->tb_spi_master__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_master__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_master__DOT__check__99__cond))))) {
            vlSelf->tb_spi_master__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_master__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_master__DOT__check__99__m));
        }
    }
    VL_WRITEF("----------------------------------------------------\nchecks run : %0d\nfailures   : %0d\n",
              32,vlSelf->tb_spi_master__DOT__checks,
              32,vlSelf->tb_spi_master__DOT__errors);
    if ((0U == vlSelf->tb_spi_master__DOT__errors)) {
        VL_WRITEF("RESULT: ALL TESTS PASSED\n");
    } else {
        VL_WRITEF("RESULT: FAILED (%0d)\n",32,vlSelf->tb_spi_master__DOT__errors);
    }
    if (VL_UNLIKELY((0U != vlSelf->tb_spi_master__DOT__errors))) {
        VL_WRITEF("[%0t] %%Fatal: tb_spi_master.v:146: Assertion failed in %Ntb_spi_master: spi_master tests failed\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 146, "");
    }
    VL_FINISH_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 147, "");
    vlSelf->__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vtb_spi_master___024root___eval_initial__TOP__Vtiming__1(Vtb_spi_master___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_master__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_master___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    co_await vlSelf->__VdlySched.delay(0xba43b7400ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 
                                       150);
    VL_WRITEF("RESULT: FAILED (timeout)\n[%0t] %%Fatal: tb_spi_master.v:150: Assertion failed in %Ntb_spi_master: watchdog\n",
              64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
    VL_STOP_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_spi_master.v", 150, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_spi_master___024root___dump_triggers__act(Vtb_spi_master___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_spi_master___024root___eval_triggers__act(Vtb_spi_master___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_master__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_master___024root___eval_triggers__act\n"); );
    // Body
    CData/*0:0*/ __Vtrigcurrexpr_hbaf5837c__0;
    __Vtrigcurrexpr_hbaf5837c__0 = 0;
    __Vtrigcurrexpr_hbaf5837c__0 = (((~ (vlSelf->tb_spi_master__DOT__wl__DOT__cfg
                                         [0U] >> 2U)) 
                                     & VL_LTS_III(32, 0U, vlSelf->tb_spi_master__DOT__wl__DOT__fifo_count)) 
                                    & (~ (IData)(vlSelf->tb_spi_master__DOT__wl__DOT__f_busy)));
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->tb_spi_master__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_spi_master__DOT__clk__0))));
    vlSelf->__VactTriggered.set(1U, ((~ (IData)(vlSelf->tb_spi_master__DOT____Vcellinp__eep__cs_n)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_spi_master__DOT____Vcellinp__eep__cs_n__0)));
    vlSelf->__VactTriggered.set(2U, ((IData)(vlSelf->tb_spi_master__DOT__sck) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_spi_master__DOT__sck__0))));
    vlSelf->__VactTriggered.set(3U, ((~ (IData)(vlSelf->tb_spi_master__DOT__sck)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_spi_master__DOT__sck__0)));
    vlSelf->__VactTriggered.set(4U, ((IData)(vlSelf->tb_spi_master__DOT____Vcellinp__eep__cs_n) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_spi_master__DOT____Vcellinp__eep__cs_n__0))));
    vlSelf->__VactTriggered.set(5U, ((~ (IData)(vlSelf->tb_spi_master__DOT____Vcellinp__wl__cs_n)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_spi_master__DOT____Vcellinp__wl__cs_n__0)));
    vlSelf->__VactTriggered.set(6U, ((IData)(vlSelf->tb_spi_master__DOT____Vcellinp__wl__cs_n) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_spi_master__DOT____Vcellinp__wl__cs_n__0))));
    vlSelf->__VactTriggered.set(7U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(8U, ((IData)(__Vtrigcurrexpr_hbaf5837c__0) 
                                     != (IData)(vlSelf->__Vtrigprevexpr_hbaf5837c__0)));
    vlSelf->__VactTriggered.set(9U, vlSelf->tb_spi_master__DOT__eep__DOT__ev_twc.isFired());
    vlSelf->__Vtrigprevexpr___TOP__tb_spi_master__DOT__clk__0 
        = vlSelf->tb_spi_master__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_spi_master__DOT____Vcellinp__eep__cs_n__0 
        = vlSelf->tb_spi_master__DOT____Vcellinp__eep__cs_n;
    vlSelf->__Vtrigprevexpr___TOP__tb_spi_master__DOT__sck__0 
        = vlSelf->tb_spi_master__DOT__sck;
    vlSelf->__Vtrigprevexpr___TOP__tb_spi_master__DOT____Vcellinp__wl__cs_n__0 
        = vlSelf->tb_spi_master__DOT____Vcellinp__wl__cs_n;
    vlSelf->__Vtrigprevexpr_hbaf5837c__0 = __Vtrigcurrexpr_hbaf5837c__0;
    if (vlSelf->tb_spi_master__DOT__eep__DOT__ev_twc.isFired()) {
        vlSelf->tb_spi_master__DOT__eep__DOT__ev_twc.clearFired();
        vlSymsp->enqueueTriggeredEventForClearing(vlSelf->tb_spi_master__DOT__eep__DOT__ev_twc);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.set(8U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_spi_master___024root___dump_triggers__act(vlSelf);
    }
#endif
}
