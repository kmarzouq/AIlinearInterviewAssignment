// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_contention.h for the primary calling header

#include "Vtb_contention__pch.h"
#include "Vtb_contention__Syms.h"
#include "Vtb_contention___024root.h"

VlCoroutine Vtb_contention___024root___eval_initial__TOP__Vtiming__0____Vfork_1__0(Vtb_contention___024root* vlSelf);
VlCoroutine Vtb_contention___024root___eval_initial__TOP__Vtiming__0____Vfork_1__1(Vtb_contention___024root* vlSelf);

VL_INLINE_OPT VlCoroutine Vtb_contention___024root___eval_initial__TOP__Vtiming__0(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Init
    IData/*31:0*/ tb_contention__DOT____Vrepeat2;
    tb_contention__DOT____Vrepeat2 = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_cs__0__m;
    __Vtask_tb_contention__DOT__spi_cs__0__m = 0;
    CData/*3:0*/ __Vtask_tb_contention__DOT__spi_cs__0__mask;
    __Vtask_tb_contention__DOT__spi_cs__0__mask = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__1__m;
    __Vtask_tb_contention__DOT__io_write__1__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__1__a;
    __Vtask_tb_contention__DOT__io_write__1__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__1__d;
    __Vtask_tb_contention__DOT__io_write__1__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__2__m;
    __Vtask_tb_contention__DOT__spi_byte__2__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__2__b;
    __Vtask_tb_contention__DOT__spi_byte__2__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__2__r;
    __Vtask_tb_contention__DOT__spi_byte__2__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__2__t;
    __Vtask_tb_contention__DOT__spi_byte__2__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__3__m;
    __Vtask_tb_contention__DOT__io_write__3__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__3__a;
    __Vtask_tb_contention__DOT__io_write__3__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__3__d;
    __Vtask_tb_contention__DOT__io_write__3__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__4__m;
    __Vtask_tb_contention__DOT__io_read__4__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__4__a;
    __Vtask_tb_contention__DOT__io_read__4__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__4__d;
    __Vtask_tb_contention__DOT__io_read__4__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__5__m;
    __Vtask_tb_contention__DOT__spi_byte__5__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__5__b;
    __Vtask_tb_contention__DOT__spi_byte__5__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__5__r;
    __Vtask_tb_contention__DOT__spi_byte__5__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__5__t;
    __Vtask_tb_contention__DOT__spi_byte__5__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__6__m;
    __Vtask_tb_contention__DOT__io_write__6__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__6__a;
    __Vtask_tb_contention__DOT__io_write__6__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__6__d;
    __Vtask_tb_contention__DOT__io_write__6__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__7__m;
    __Vtask_tb_contention__DOT__io_read__7__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__7__a;
    __Vtask_tb_contention__DOT__io_read__7__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__7__d;
    __Vtask_tb_contention__DOT__io_read__7__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_cs__8__m;
    __Vtask_tb_contention__DOT__spi_cs__8__m = 0;
    CData/*3:0*/ __Vtask_tb_contention__DOT__spi_cs__8__mask;
    __Vtask_tb_contention__DOT__spi_cs__8__mask = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__9__m;
    __Vtask_tb_contention__DOT__io_write__9__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__9__a;
    __Vtask_tb_contention__DOT__io_write__9__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__9__d;
    __Vtask_tb_contention__DOT__io_write__9__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__check__10__cond;
    __Vtask_tb_contention__DOT__check__10__cond = 0;
    std::string __Vtask_tb_contention__DOT__check__10__m;
    CData/*0:0*/ __Vtask_tb_contention__DOT__check__11__cond;
    __Vtask_tb_contention__DOT__check__11__cond = 0;
    std::string __Vtask_tb_contention__DOT__check__11__m;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_cs__12__m;
    __Vtask_tb_contention__DOT__spi_cs__12__m = 0;
    CData/*3:0*/ __Vtask_tb_contention__DOT__spi_cs__12__mask;
    __Vtask_tb_contention__DOT__spi_cs__12__mask = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__13__m;
    __Vtask_tb_contention__DOT__io_write__13__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__13__a;
    __Vtask_tb_contention__DOT__io_write__13__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__13__d;
    __Vtask_tb_contention__DOT__io_write__13__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__14__m;
    __Vtask_tb_contention__DOT__spi_byte__14__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__14__b;
    __Vtask_tb_contention__DOT__spi_byte__14__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__14__r;
    __Vtask_tb_contention__DOT__spi_byte__14__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__14__t;
    __Vtask_tb_contention__DOT__spi_byte__14__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__15__m;
    __Vtask_tb_contention__DOT__io_write__15__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__15__a;
    __Vtask_tb_contention__DOT__io_write__15__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__15__d;
    __Vtask_tb_contention__DOT__io_write__15__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__16__m;
    __Vtask_tb_contention__DOT__io_read__16__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__16__a;
    __Vtask_tb_contention__DOT__io_read__16__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__16__d;
    __Vtask_tb_contention__DOT__io_read__16__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_cs__17__m;
    __Vtask_tb_contention__DOT__spi_cs__17__m = 0;
    CData/*3:0*/ __Vtask_tb_contention__DOT__spi_cs__17__mask;
    __Vtask_tb_contention__DOT__spi_cs__17__mask = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__18__m;
    __Vtask_tb_contention__DOT__io_write__18__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__18__a;
    __Vtask_tb_contention__DOT__io_write__18__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__18__d;
    __Vtask_tb_contention__DOT__io_write__18__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_cs__19__m;
    __Vtask_tb_contention__DOT__spi_cs__19__m = 0;
    CData/*3:0*/ __Vtask_tb_contention__DOT__spi_cs__19__mask;
    __Vtask_tb_contention__DOT__spi_cs__19__mask = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__20__m;
    __Vtask_tb_contention__DOT__io_write__20__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__20__a;
    __Vtask_tb_contention__DOT__io_write__20__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__20__d;
    __Vtask_tb_contention__DOT__io_write__20__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__21__m;
    __Vtask_tb_contention__DOT__spi_byte__21__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__21__b;
    __Vtask_tb_contention__DOT__spi_byte__21__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__21__r;
    __Vtask_tb_contention__DOT__spi_byte__21__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__21__t;
    __Vtask_tb_contention__DOT__spi_byte__21__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__22__m;
    __Vtask_tb_contention__DOT__io_write__22__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__22__a;
    __Vtask_tb_contention__DOT__io_write__22__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__22__d;
    __Vtask_tb_contention__DOT__io_write__22__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__23__m;
    __Vtask_tb_contention__DOT__io_read__23__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__23__a;
    __Vtask_tb_contention__DOT__io_read__23__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__23__d;
    __Vtask_tb_contention__DOT__io_read__23__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__24__m;
    __Vtask_tb_contention__DOT__spi_byte__24__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__24__b;
    __Vtask_tb_contention__DOT__spi_byte__24__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__24__r;
    __Vtask_tb_contention__DOT__spi_byte__24__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__24__t;
    __Vtask_tb_contention__DOT__spi_byte__24__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__25__m;
    __Vtask_tb_contention__DOT__io_write__25__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__25__a;
    __Vtask_tb_contention__DOT__io_write__25__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__25__d;
    __Vtask_tb_contention__DOT__io_write__25__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__26__m;
    __Vtask_tb_contention__DOT__io_read__26__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__26__a;
    __Vtask_tb_contention__DOT__io_read__26__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__26__d;
    __Vtask_tb_contention__DOT__io_read__26__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__27__m;
    __Vtask_tb_contention__DOT__spi_byte__27__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__27__b;
    __Vtask_tb_contention__DOT__spi_byte__27__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__27__r;
    __Vtask_tb_contention__DOT__spi_byte__27__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__27__t;
    __Vtask_tb_contention__DOT__spi_byte__27__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__28__m;
    __Vtask_tb_contention__DOT__io_write__28__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__28__a;
    __Vtask_tb_contention__DOT__io_write__28__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__28__d;
    __Vtask_tb_contention__DOT__io_write__28__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__29__m;
    __Vtask_tb_contention__DOT__io_read__29__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__29__a;
    __Vtask_tb_contention__DOT__io_read__29__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__29__d;
    __Vtask_tb_contention__DOT__io_read__29__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__30__m;
    __Vtask_tb_contention__DOT__spi_byte__30__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__30__b;
    __Vtask_tb_contention__DOT__spi_byte__30__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__30__r;
    __Vtask_tb_contention__DOT__spi_byte__30__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__30__t;
    __Vtask_tb_contention__DOT__spi_byte__30__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__31__m;
    __Vtask_tb_contention__DOT__io_write__31__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__31__a;
    __Vtask_tb_contention__DOT__io_write__31__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__31__d;
    __Vtask_tb_contention__DOT__io_write__31__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__32__m;
    __Vtask_tb_contention__DOT__io_read__32__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__32__a;
    __Vtask_tb_contention__DOT__io_read__32__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__32__d;
    __Vtask_tb_contention__DOT__io_read__32__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_cs__33__m;
    __Vtask_tb_contention__DOT__spi_cs__33__m = 0;
    CData/*3:0*/ __Vtask_tb_contention__DOT__spi_cs__33__mask;
    __Vtask_tb_contention__DOT__spi_cs__33__mask = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__34__m;
    __Vtask_tb_contention__DOT__io_write__34__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__34__a;
    __Vtask_tb_contention__DOT__io_write__34__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__34__d;
    __Vtask_tb_contention__DOT__io_write__34__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__check__70__cond;
    __Vtask_tb_contention__DOT__check__70__cond = 0;
    std::string __Vtask_tb_contention__DOT__check__70__m;
    CData/*0:0*/ __Vtask_tb_contention__DOT__check__71__cond;
    __Vtask_tb_contention__DOT__check__71__cond = 0;
    std::string __Vtask_tb_contention__DOT__check__71__m;
    CData/*0:0*/ __Vtask_tb_contention__DOT__check__72__cond;
    __Vtask_tb_contention__DOT__check__72__cond = 0;
    std::string __Vtask_tb_contention__DOT__check__72__m;
    CData/*0:0*/ __Vtask_tb_contention__DOT__check__73__cond;
    __Vtask_tb_contention__DOT__check__73__cond = 0;
    std::string __Vtask_tb_contention__DOT__check__73__m;
    CData/*0:0*/ __Vtask_tb_contention__DOT__check__74__cond;
    __Vtask_tb_contention__DOT__check__74__cond = 0;
    std::string __Vtask_tb_contention__DOT__check__74__m;
    CData/*0:0*/ __Vtask_tb_contention__DOT__check__75__cond;
    __Vtask_tb_contention__DOT__check__75__cond = 0;
    std::string __Vtask_tb_contention__DOT__check__75__m;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_cs__76__m;
    __Vtask_tb_contention__DOT__spi_cs__76__m = 0;
    CData/*3:0*/ __Vtask_tb_contention__DOT__spi_cs__76__mask;
    __Vtask_tb_contention__DOT__spi_cs__76__mask = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__77__m;
    __Vtask_tb_contention__DOT__io_write__77__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__77__a;
    __Vtask_tb_contention__DOT__io_write__77__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__77__d;
    __Vtask_tb_contention__DOT__io_write__77__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__78__m;
    __Vtask_tb_contention__DOT__spi_byte__78__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__78__b;
    __Vtask_tb_contention__DOT__spi_byte__78__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__78__r;
    __Vtask_tb_contention__DOT__spi_byte__78__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__78__t;
    __Vtask_tb_contention__DOT__spi_byte__78__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__79__m;
    __Vtask_tb_contention__DOT__io_write__79__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__79__a;
    __Vtask_tb_contention__DOT__io_write__79__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__79__d;
    __Vtask_tb_contention__DOT__io_write__79__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__80__m;
    __Vtask_tb_contention__DOT__io_read__80__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__80__a;
    __Vtask_tb_contention__DOT__io_read__80__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__80__d;
    __Vtask_tb_contention__DOT__io_read__80__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__81__m;
    __Vtask_tb_contention__DOT__spi_byte__81__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__81__b;
    __Vtask_tb_contention__DOT__spi_byte__81__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__81__r;
    __Vtask_tb_contention__DOT__spi_byte__81__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__81__t;
    __Vtask_tb_contention__DOT__spi_byte__81__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__82__m;
    __Vtask_tb_contention__DOT__io_write__82__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__82__a;
    __Vtask_tb_contention__DOT__io_write__82__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__82__d;
    __Vtask_tb_contention__DOT__io_write__82__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__83__m;
    __Vtask_tb_contention__DOT__io_read__83__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__83__a;
    __Vtask_tb_contention__DOT__io_read__83__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__83__d;
    __Vtask_tb_contention__DOT__io_read__83__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_cs__84__m;
    __Vtask_tb_contention__DOT__spi_cs__84__m = 0;
    CData/*3:0*/ __Vtask_tb_contention__DOT__spi_cs__84__mask;
    __Vtask_tb_contention__DOT__spi_cs__84__mask = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__85__m;
    __Vtask_tb_contention__DOT__io_write__85__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__85__a;
    __Vtask_tb_contention__DOT__io_write__85__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__85__d;
    __Vtask_tb_contention__DOT__io_write__85__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__check__86__cond;
    __Vtask_tb_contention__DOT__check__86__cond = 0;
    std::string __Vtask_tb_contention__DOT__check__86__m;
    CData/*0:0*/ __Vtask_tb_contention__DOT__check__87__cond;
    __Vtask_tb_contention__DOT__check__87__cond = 0;
    std::string __Vtask_tb_contention__DOT__check__87__m;
    CData/*0:0*/ __Vtask_tb_contention__DOT__check__88__cond;
    __Vtask_tb_contention__DOT__check__88__cond = 0;
    std::string __Vtask_tb_contention__DOT__check__88__m;
    VlWide<5>/*159:0*/ __Vtemp_1;
    // Body
    if (VL_TESTPLUSARGS_I(std::string{"vcd"})) {
        __Vtemp_1[0U] = 0x2e766364U;
        __Vtemp_1[1U] = 0x74696f6eU;
        __Vtemp_1[2U] = 0x6e74656eU;
        __Vtemp_1[3U] = 0x625f636fU;
        __Vtemp_1[4U] = 0x74U;
        vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(5, __Vtemp_1));
        vlSymsp->_traceDumpOpen();
    }
    vlSelf->tb_contention__DOT__resetn = 0U;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       115);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       115);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       115);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       115);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       115);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       115);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       115);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       115);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       115);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       115);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_contention__DOT__resetn = 1U;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       115);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       115);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    VL_WRITEF("============== SPI bus contention verification ==============\n");
    vlSelf->tb_contention__DOT__cur_test = 1U;
    __Vtask_tb_contention__DOT__spi_cs__0__mask = 0xeU;
    __Vtask_tb_contention__DOT__spi_cs__0__m = 0U;
    __Vtask_tb_contention__DOT__io_write__1__d = __Vtask_tb_contention__DOT__spi_cs__0__mask;
    __Vtask_tb_contention__DOT__io_write__1__a = 0U;
    __Vtask_tb_contention__DOT__io_write__1__m = __Vtask_tb_contention__DOT__spi_cs__0__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__1__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__1__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__1__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__1__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__1__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__1__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__2__b = 5U;
    __Vtask_tb_contention__DOT__spi_byte__2__m = 0U;
    __Vtask_tb_contention__DOT__io_write__3__d = __Vtask_tb_contention__DOT__spi_byte__2__b;
    __Vtask_tb_contention__DOT__io_write__3__a = 4U;
    __Vtask_tb_contention__DOT__io_write__3__m = __Vtask_tb_contention__DOT__spi_byte__2__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__3__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__3__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__3__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__3__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__3__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__3__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__io_read__4__a = 4U;
    __Vtask_tb_contention__DOT__io_read__4__m = __Vtask_tb_contention__DOT__spi_byte__2__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__4__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__4__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__4__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__4__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__4__d = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__4__d = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__2__t = __Vtask_tb_contention__DOT__io_read__4__d;
    __Vtask_tb_contention__DOT__spi_byte__2__r = (0xffU 
                                                  & __Vtask_tb_contention__DOT__spi_byte__2__t);
    vlSelf->tb_contention__DOT__j = __Vtask_tb_contention__DOT__spi_byte__2__r;
    __Vtask_tb_contention__DOT__spi_byte__5__b = 0U;
    __Vtask_tb_contention__DOT__spi_byte__5__m = 0U;
    __Vtask_tb_contention__DOT__io_write__6__d = __Vtask_tb_contention__DOT__spi_byte__5__b;
    __Vtask_tb_contention__DOT__io_write__6__a = 4U;
    __Vtask_tb_contention__DOT__io_write__6__m = __Vtask_tb_contention__DOT__spi_byte__5__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__6__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__6__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__6__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__6__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__6__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__6__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__io_read__7__a = 4U;
    __Vtask_tb_contention__DOT__io_read__7__m = __Vtask_tb_contention__DOT__spi_byte__5__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__7__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__7__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__7__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__7__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__7__d = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__7__d = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__5__t = __Vtask_tb_contention__DOT__io_read__7__d;
    __Vtask_tb_contention__DOT__spi_byte__5__r = (0xffU 
                                                  & __Vtask_tb_contention__DOT__spi_byte__5__t);
    vlSelf->tb_contention__DOT__st = __Vtask_tb_contention__DOT__spi_byte__5__r;
    __Vtask_tb_contention__DOT__spi_cs__8__mask = 0xfU;
    __Vtask_tb_contention__DOT__spi_cs__8__m = 0U;
    __Vtask_tb_contention__DOT__io_write__9__d = __Vtask_tb_contention__DOT__spi_cs__8__mask;
    __Vtask_tb_contention__DOT__io_write__9__a = 0U;
    __Vtask_tb_contention__DOT__io_write__9__m = __Vtask_tb_contention__DOT__spi_cs__8__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__9__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__9__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__9__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__9__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__9__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__9__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__check__10__m = VL_SFORMATF_NX("T1 baseline EEPROM status exp 00 got %02x",
                                                              8,
                                                              vlSelf->tb_contention__DOT__st) ;
    __Vtask_tb_contention__DOT__check__10__cond = (0U 
                                                   == (IData)(vlSelf->tb_contention__DOT__st));
    vlSelf->tb_contention__DOT__checks = ((IData)(1U) 
                                          + vlSelf->tb_contention__DOT__checks);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_contention__DOT__check__10__cond))))) {
        vlSelf->tb_contention__DOT__errors = ((IData)(1U) 
                                              + vlSelf->tb_contention__DOT__errors);
        VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_contention__DOT__check__10__m));
    }
    __Vtask_tb_contention__DOT__check__11__m = std::string{"T1 arbiter granted two masters at once"};
    __Vtask_tb_contention__DOT__check__11__cond = (0U 
                                                   == vlSelf->tb_contention__DOT__both_granted);
    vlSelf->tb_contention__DOT__checks = ((IData)(1U) 
                                          + vlSelf->tb_contention__DOT__checks);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_contention__DOT__check__11__cond))))) {
        vlSelf->tb_contention__DOT__errors = ((IData)(1U) 
                                              + vlSelf->tb_contention__DOT__errors);
        VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_contention__DOT__check__11__m));
    }
    vlSelf->tb_contention__DOT__cur_test = 2U;
    __Vtask_tb_contention__DOT__spi_cs__12__mask = 0xeU;
    __Vtask_tb_contention__DOT__spi_cs__12__m = 0U;
    __Vtask_tb_contention__DOT__io_write__13__d = __Vtask_tb_contention__DOT__spi_cs__12__mask;
    __Vtask_tb_contention__DOT__io_write__13__a = 0U;
    __Vtask_tb_contention__DOT__io_write__13__m = __Vtask_tb_contention__DOT__spi_cs__12__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__13__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__13__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__13__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__13__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__13__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__13__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__14__b = 6U;
    __Vtask_tb_contention__DOT__spi_byte__14__m = 0U;
    __Vtask_tb_contention__DOT__io_write__15__d = __Vtask_tb_contention__DOT__spi_byte__14__b;
    __Vtask_tb_contention__DOT__io_write__15__a = 4U;
    __Vtask_tb_contention__DOT__io_write__15__m = __Vtask_tb_contention__DOT__spi_byte__14__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__15__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__15__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__15__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__15__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__15__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__15__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__io_read__16__a = 4U;
    __Vtask_tb_contention__DOT__io_read__16__m = __Vtask_tb_contention__DOT__spi_byte__14__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__16__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__16__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__16__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__16__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__16__d 
            = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__16__d 
            = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__14__t = __Vtask_tb_contention__DOT__io_read__16__d;
    __Vtask_tb_contention__DOT__spi_byte__14__r = (0xffU 
                                                   & __Vtask_tb_contention__DOT__spi_byte__14__t);
    vlSelf->tb_contention__DOT__j = __Vtask_tb_contention__DOT__spi_byte__14__r;
    __Vtask_tb_contention__DOT__spi_cs__17__mask = 0xfU;
    __Vtask_tb_contention__DOT__spi_cs__17__m = 0U;
    __Vtask_tb_contention__DOT__io_write__18__d = __Vtask_tb_contention__DOT__spi_cs__17__mask;
    __Vtask_tb_contention__DOT__io_write__18__a = 0U;
    __Vtask_tb_contention__DOT__io_write__18__m = __Vtask_tb_contention__DOT__spi_cs__17__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__18__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__18__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__18__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__18__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__18__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__18__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__spi_cs__19__mask = 0xeU;
    __Vtask_tb_contention__DOT__spi_cs__19__m = 0U;
    __Vtask_tb_contention__DOT__io_write__20__d = __Vtask_tb_contention__DOT__spi_cs__19__mask;
    __Vtask_tb_contention__DOT__io_write__20__a = 0U;
    __Vtask_tb_contention__DOT__io_write__20__m = __Vtask_tb_contention__DOT__spi_cs__19__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__20__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__20__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__20__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__20__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__20__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__20__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__21__b = 2U;
    __Vtask_tb_contention__DOT__spi_byte__21__m = 0U;
    __Vtask_tb_contention__DOT__io_write__22__d = __Vtask_tb_contention__DOT__spi_byte__21__b;
    __Vtask_tb_contention__DOT__io_write__22__a = 4U;
    __Vtask_tb_contention__DOT__io_write__22__m = __Vtask_tb_contention__DOT__spi_byte__21__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__22__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__22__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__22__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__22__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__22__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__22__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__io_read__23__a = 4U;
    __Vtask_tb_contention__DOT__io_read__23__m = __Vtask_tb_contention__DOT__spi_byte__21__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__23__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__23__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__23__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__23__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__23__d 
            = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__23__d 
            = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__21__t = __Vtask_tb_contention__DOT__io_read__23__d;
    __Vtask_tb_contention__DOT__spi_byte__21__r = (0xffU 
                                                   & __Vtask_tb_contention__DOT__spi_byte__21__t);
    vlSelf->tb_contention__DOT__j = __Vtask_tb_contention__DOT__spi_byte__21__r;
    __Vtask_tb_contention__DOT__spi_byte__24__b = 5U;
    __Vtask_tb_contention__DOT__spi_byte__24__m = 0U;
    __Vtask_tb_contention__DOT__io_write__25__d = __Vtask_tb_contention__DOT__spi_byte__24__b;
    __Vtask_tb_contention__DOT__io_write__25__a = 4U;
    __Vtask_tb_contention__DOT__io_write__25__m = __Vtask_tb_contention__DOT__spi_byte__24__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__25__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__25__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__25__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__25__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__25__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__25__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__io_read__26__a = 4U;
    __Vtask_tb_contention__DOT__io_read__26__m = __Vtask_tb_contention__DOT__spi_byte__24__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__26__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__26__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__26__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__26__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__26__d 
            = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__26__d 
            = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__24__t = __Vtask_tb_contention__DOT__io_read__26__d;
    __Vtask_tb_contention__DOT__spi_byte__24__r = (0xffU 
                                                   & __Vtask_tb_contention__DOT__spi_byte__24__t);
    vlSelf->tb_contention__DOT__j = __Vtask_tb_contention__DOT__spi_byte__24__r;
    __Vtask_tb_contention__DOT__spi_byte__27__b = 0x55U;
    __Vtask_tb_contention__DOT__spi_byte__27__m = 0U;
    __Vtask_tb_contention__DOT__io_write__28__d = __Vtask_tb_contention__DOT__spi_byte__27__b;
    __Vtask_tb_contention__DOT__io_write__28__a = 4U;
    __Vtask_tb_contention__DOT__io_write__28__m = __Vtask_tb_contention__DOT__spi_byte__27__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__28__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__28__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__28__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__28__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__28__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__28__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__io_read__29__a = 4U;
    __Vtask_tb_contention__DOT__io_read__29__m = __Vtask_tb_contention__DOT__spi_byte__27__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__29__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__29__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__29__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__29__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__29__d 
            = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__29__d 
            = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__27__t = __Vtask_tb_contention__DOT__io_read__29__d;
    __Vtask_tb_contention__DOT__spi_byte__27__r = (0xffU 
                                                   & __Vtask_tb_contention__DOT__spi_byte__27__t);
    vlSelf->tb_contention__DOT__j = __Vtask_tb_contention__DOT__spi_byte__27__r;
    __Vtask_tb_contention__DOT__spi_byte__30__b = 0x3cU;
    __Vtask_tb_contention__DOT__spi_byte__30__m = 0U;
    __Vtask_tb_contention__DOT__io_write__31__d = __Vtask_tb_contention__DOT__spi_byte__30__b;
    __Vtask_tb_contention__DOT__io_write__31__a = 4U;
    __Vtask_tb_contention__DOT__io_write__31__m = __Vtask_tb_contention__DOT__spi_byte__30__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__31__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__31__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__31__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__31__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__31__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__31__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__io_read__32__a = 4U;
    __Vtask_tb_contention__DOT__io_read__32__m = __Vtask_tb_contention__DOT__spi_byte__30__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__32__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__32__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__32__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__32__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__32__d 
            = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__32__d 
            = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__30__t = __Vtask_tb_contention__DOT__io_read__32__d;
    __Vtask_tb_contention__DOT__spi_byte__30__r = (0xffU 
                                                   & __Vtask_tb_contention__DOT__spi_byte__30__t);
    vlSelf->tb_contention__DOT__j = __Vtask_tb_contention__DOT__spi_byte__30__r;
    __Vtask_tb_contention__DOT__spi_cs__33__mask = 0xfU;
    __Vtask_tb_contention__DOT__spi_cs__33__m = 0U;
    __Vtask_tb_contention__DOT__io_write__34__d = __Vtask_tb_contention__DOT__spi_cs__33__mask;
    __Vtask_tb_contention__DOT__io_write__34__a = 0U;
    __Vtask_tb_contention__DOT__io_write__34__m = __Vtask_tb_contention__DOT__spi_cs__33__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__34__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__34__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__34__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__34__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__34__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__34__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    tb_contention__DOT____Vrepeat2 = 0xbb8U;
    while (VL_LTS_III(32, 0U, tb_contention__DOT____Vrepeat2)) {
        co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_contention.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                           128);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        tb_contention__DOT____Vrepeat2 = (tb_contention__DOT____Vrepeat2 
                                          - (IData)(1U));
    }
    vlSelf->tb_contention__DOT__cur_test = 3U;
    vlSelf->__Vfork_1__sync.init(2U, nullptr);
    Vtb_contention___024root___eval_initial__TOP__Vtiming__0____Vfork_1__0(vlSelf);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    Vtb_contention___024root___eval_initial__TOP__Vtiming__0____Vfork_1__1(vlSelf);
    co_await vlSelf->__Vfork_1__sync.join(nullptr, 
                                          "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                          132);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_contention__DOT__id = (((IData)(vlSelf->tb_contention__DOT__b3) 
                                       << 0x18U) | 
                                      (((IData)(vlSelf->tb_contention__DOT__b2) 
                                        << 0x10U) | 
                                       (((IData)(vlSelf->tb_contention__DOT__b1) 
                                         << 8U) | (IData)(vlSelf->tb_contention__DOT__st))));
    __Vtask_tb_contention__DOT__check__70__m = VL_SFORMATF_NX("T3 m0 EEPROM read-back under contention exp 3C got %02x",
                                                              8,
                                                              vlSelf->tb_contention__DOT__b0) ;
    __Vtask_tb_contention__DOT__check__70__cond = (0x3cU 
                                                   == (IData)(vlSelf->tb_contention__DOT__b0));
    vlSelf->tb_contention__DOT__checks = ((IData)(1U) 
                                          + vlSelf->tb_contention__DOT__checks);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_contention__DOT__check__70__cond))))) {
        vlSelf->tb_contention__DOT__errors = ((IData)(1U) 
                                              + vlSelf->tb_contention__DOT__errors);
        VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_contention__DOT__check__70__m));
    }
    __Vtask_tb_contention__DOT__check__71__m = VL_SFORMATF_NX("T3 m1 wireless READ_ID under contention exp 57130001 got %08x",
                                                              32,
                                                              vlSelf->tb_contention__DOT__id) ;
    __Vtask_tb_contention__DOT__check__71__cond = (0x57130001U 
                                                   == vlSelf->tb_contention__DOT__id);
    vlSelf->tb_contention__DOT__checks = ((IData)(1U) 
                                          + vlSelf->tb_contention__DOT__checks);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_contention__DOT__check__71__cond))))) {
        vlSelf->tb_contention__DOT__errors = ((IData)(1U) 
                                              + vlSelf->tb_contention__DOT__errors);
        VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_contention__DOT__check__71__m));
    }
    __Vtask_tb_contention__DOT__check__72__m = std::string{"T3 no real contention occurred (masters never overlapped)"};
    __Vtask_tb_contention__DOT__check__72__cond = VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__contended);
    vlSelf->tb_contention__DOT__checks = ((IData)(1U) 
                                          + vlSelf->tb_contention__DOT__checks);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_contention__DOT__check__72__cond))))) {
        vlSelf->tb_contention__DOT__errors = ((IData)(1U) 
                                              + vlSelf->tb_contention__DOT__errors);
        VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_contention__DOT__check__72__m));
    }
    __Vtask_tb_contention__DOT__check__73__m = std::string{"T3 contender was never stalled (no arbitration happened)"};
    __Vtask_tb_contention__DOT__check__73__cond = VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__m1_stall);
    vlSelf->tb_contention__DOT__checks = ((IData)(1U) 
                                          + vlSelf->tb_contention__DOT__checks);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_contention__DOT__check__73__cond))))) {
        vlSelf->tb_contention__DOT__errors = ((IData)(1U) 
                                              + vlSelf->tb_contention__DOT__errors);
        VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_contention__DOT__check__73__m));
    }
    __Vtask_tb_contention__DOT__check__74__m = std::string{"T3 COLLISION: both masters drove the bus simultaneously"};
    __Vtask_tb_contention__DOT__check__74__cond = (0U 
                                                   == vlSelf->tb_contention__DOT__both_granted);
    vlSelf->tb_contention__DOT__checks = ((IData)(1U) 
                                          + vlSelf->tb_contention__DOT__checks);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_contention__DOT__check__74__cond))))) {
        vlSelf->tb_contention__DOT__errors = ((IData)(1U) 
                                              + vlSelf->tb_contention__DOT__errors);
        VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_contention__DOT__check__74__m));
    }
    __Vtask_tb_contention__DOT__check__75__m = std::string{"T3 priority violated: m1 finished before m0 released the bus"};
    __Vtask_tb_contention__DOT__check__75__cond = (vlSelf->tb_contention__DOT__t_m1_done 
                                                   >= vlSelf->tb_contention__DOT__t_m0_done);
    vlSelf->tb_contention__DOT__checks = ((IData)(1U) 
                                          + vlSelf->tb_contention__DOT__checks);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_contention__DOT__check__75__cond))))) {
        vlSelf->tb_contention__DOT__errors = ((IData)(1U) 
                                              + vlSelf->tb_contention__DOT__errors);
        VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_contention__DOT__check__75__m));
    }
    vlSelf->tb_contention__DOT__cur_test = 4U;
    __Vtask_tb_contention__DOT__spi_cs__76__mask = 0xdU;
    __Vtask_tb_contention__DOT__spi_cs__76__m = 1U;
    __Vtask_tb_contention__DOT__io_write__77__d = __Vtask_tb_contention__DOT__spi_cs__76__mask;
    __Vtask_tb_contention__DOT__io_write__77__a = 0U;
    __Vtask_tb_contention__DOT__io_write__77__m = __Vtask_tb_contention__DOT__spi_cs__76__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__77__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__77__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__77__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__77__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__77__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__77__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__78__b = 5U;
    __Vtask_tb_contention__DOT__spi_byte__78__m = 1U;
    __Vtask_tb_contention__DOT__io_write__79__d = __Vtask_tb_contention__DOT__spi_byte__78__b;
    __Vtask_tb_contention__DOT__io_write__79__a = 4U;
    __Vtask_tb_contention__DOT__io_write__79__m = __Vtask_tb_contention__DOT__spi_byte__78__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__79__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__79__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__79__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__79__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__79__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__79__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__io_read__80__a = 4U;
    __Vtask_tb_contention__DOT__io_read__80__m = __Vtask_tb_contention__DOT__spi_byte__78__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__80__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__80__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__80__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__80__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__80__d 
            = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__80__d 
            = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__78__t = __Vtask_tb_contention__DOT__io_read__80__d;
    __Vtask_tb_contention__DOT__spi_byte__78__r = (0xffU 
                                                   & __Vtask_tb_contention__DOT__spi_byte__78__t);
    vlSelf->tb_contention__DOT__st = __Vtask_tb_contention__DOT__spi_byte__78__r;
    __Vtask_tb_contention__DOT__spi_byte__81__b = 0U;
    __Vtask_tb_contention__DOT__spi_byte__81__m = 1U;
    __Vtask_tb_contention__DOT__io_write__82__d = __Vtask_tb_contention__DOT__spi_byte__81__b;
    __Vtask_tb_contention__DOT__io_write__82__a = 4U;
    __Vtask_tb_contention__DOT__io_write__82__m = __Vtask_tb_contention__DOT__spi_byte__81__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__82__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__82__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__82__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__82__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__82__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__82__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__io_read__83__a = 4U;
    __Vtask_tb_contention__DOT__io_read__83__m = __Vtask_tb_contention__DOT__spi_byte__81__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__83__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__83__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__83__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__83__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__83__d 
            = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__83__d 
            = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__81__t = __Vtask_tb_contention__DOT__io_read__83__d;
    __Vtask_tb_contention__DOT__spi_byte__81__r = (0xffU 
                                                   & __Vtask_tb_contention__DOT__spi_byte__81__t);
    vlSelf->tb_contention__DOT__st = __Vtask_tb_contention__DOT__spi_byte__81__r;
    __Vtask_tb_contention__DOT__spi_cs__84__mask = 0xfU;
    __Vtask_tb_contention__DOT__spi_cs__84__m = 1U;
    __Vtask_tb_contention__DOT__io_write__85__d = __Vtask_tb_contention__DOT__spi_cs__84__mask;
    __Vtask_tb_contention__DOT__io_write__85__a = 0U;
    __Vtask_tb_contention__DOT__io_write__85__m = __Vtask_tb_contention__DOT__spi_cs__84__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__85__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__85__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__85__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__85__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__85__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__85__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[2U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_contention__DOT__check__86__m = std::string{"T4 arbiter granted two masters at once"};
    __Vtask_tb_contention__DOT__check__86__cond = (0U 
                                                   == vlSelf->tb_contention__DOT__both_granted);
    vlSelf->tb_contention__DOT__checks = ((IData)(1U) 
                                          + vlSelf->tb_contention__DOT__checks);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_contention__DOT__check__86__cond))))) {
        vlSelf->tb_contention__DOT__errors = ((IData)(1U) 
                                              + vlSelf->tb_contention__DOT__errors);
        VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_contention__DOT__check__86__m));
    }
    __Vtask_tb_contention__DOT__check__87__m = std::string{"T4 m1 starved after contention"};
    __Vtask_tb_contention__DOT__check__87__cond = (
                                                   (VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__m1_stall) 
                                                    & (0U 
                                                       == vlSelf->tb_contention__DOT__errors)) 
                                                   | VL_LTES_III(32, 0U, vlSelf->tb_contention__DOT__m1_stall));
    vlSelf->tb_contention__DOT__checks = ((IData)(1U) 
                                          + vlSelf->tb_contention__DOT__checks);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_contention__DOT__check__87__cond))))) {
        vlSelf->tb_contention__DOT__errors = ((IData)(1U) 
                                              + vlSelf->tb_contention__DOT__errors);
        VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_contention__DOT__check__87__m));
    }
    vlSelf->tb_contention__DOT__cur_test = 5U;
    __Vtask_tb_contention__DOT__check__88__m = VL_SFORMATF_NX("T5 mutual exclusion held (both_granted=%0d)",
                                                              32,
                                                              vlSelf->tb_contention__DOT__both_granted) ;
    __Vtask_tb_contention__DOT__check__88__cond = (0U 
                                                   == vlSelf->tb_contention__DOT__both_granted);
    vlSelf->tb_contention__DOT__checks = ((IData)(1U) 
                                          + vlSelf->tb_contention__DOT__checks);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_contention__DOT__check__88__cond))))) {
        vlSelf->tb_contention__DOT__errors = ((IData)(1U) 
                                              + vlSelf->tb_contention__DOT__errors);
        VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_contention__DOT__check__88__m));
    }
    VL_WRITEF("-------------------------------------------------------------\nchecks run : %0d   contended cycles=%0d  m1 stall cycles=%0d\nfailures   : %0d\n",
              32,vlSelf->tb_contention__DOT__checks,
              32,vlSelf->tb_contention__DOT__contended,
              32,vlSelf->tb_contention__DOT__m1_stall,
              32,vlSelf->tb_contention__DOT__errors);
    if ((0U == vlSelf->tb_contention__DOT__errors)) {
        VL_WRITEF("RESULT: ALL TESTS PASSED\n");
    } else {
        VL_WRITEF("RESULT: FAILED (%0d)\n",32,vlSelf->tb_contention__DOT__errors);
    }
    if (VL_UNLIKELY((0U != vlSelf->tb_contention__DOT__errors))) {
        VL_WRITEF("[%0t] %%Fatal: tb_contention.v:168: Assertion failed in %Ntb_contention: contention tests failed\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 168, "");
    }
    VL_FINISH_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 169, "");
    vlSelf->__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vtb_contention___024root___eval_initial__TOP__Vtiming__1(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    co_await vlSelf->__VdlySched.delay(0xba43b7400ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                       171);
    VL_WRITEF("RESULT: FAILED (timeout)\n[%0t] %%Fatal: tb_contention.v:171: Assertion failed in %Ntb_contention: watchdog\n",
              64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
    VL_STOP_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 171, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_contention___024root___dump_triggers__act(Vtb_contention___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_contention___024root___eval_triggers__act(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_triggers__act\n"); );
    // Body
    CData/*0:0*/ __Vtrigcurrexpr_h035597f0__0;
    __Vtrigcurrexpr_h035597f0__0 = 0;
    __Vtrigcurrexpr_h035597f0__0 = (((~ (vlSelf->tb_contention__DOT__wl__DOT__cfg
                                         [0U] >> 2U)) 
                                     & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__wl__DOT__fifo_count)) 
                                    & (~ (IData)(vlSelf->tb_contention__DOT__wl__DOT__f_busy)));
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->tb_contention__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT__clk__0))));
    vlSelf->__VactTriggered.set(1U, ((~ (IData)(vlSelf->tb_contention__DOT____Vcellinp__eep__cs_n)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT____Vcellinp__eep__cs_n__0)));
    vlSelf->__VactTriggered.set(2U, ((IData)(vlSelf->tb_contention__DOT__bus_sck) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT__bus_sck__0))));
    vlSelf->__VactTriggered.set(3U, ((~ (IData)(vlSelf->tb_contention__DOT__bus_sck)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT__bus_sck__0)));
    vlSelf->__VactTriggered.set(4U, ((IData)(vlSelf->tb_contention__DOT____Vcellinp__eep__cs_n) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT____Vcellinp__eep__cs_n__0))));
    vlSelf->__VactTriggered.set(5U, ((~ (IData)(vlSelf->tb_contention__DOT____Vcellinp__wl__cs_n)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT____Vcellinp__wl__cs_n__0)));
    vlSelf->__VactTriggered.set(6U, ((IData)(vlSelf->tb_contention__DOT____Vcellinp__wl__cs_n) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT____Vcellinp__wl__cs_n__0))));
    vlSelf->__VactTriggered.set(7U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(8U, ((IData)(__Vtrigcurrexpr_h035597f0__0) 
                                     != (IData)(vlSelf->__Vtrigprevexpr_h035597f0__0)));
    vlSelf->__VactTriggered.set(9U, vlSelf->tb_contention__DOT__eep__DOT__ev_twc.isFired());
    vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT__clk__0 
        = vlSelf->tb_contention__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT____Vcellinp__eep__cs_n__0 
        = vlSelf->tb_contention__DOT____Vcellinp__eep__cs_n;
    vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT__bus_sck__0 
        = vlSelf->tb_contention__DOT__bus_sck;
    vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT____Vcellinp__wl__cs_n__0 
        = vlSelf->tb_contention__DOT____Vcellinp__wl__cs_n;
    vlSelf->__Vtrigprevexpr_h035597f0__0 = __Vtrigcurrexpr_h035597f0__0;
    if (vlSelf->tb_contention__DOT__eep__DOT__ev_twc.isFired()) {
        vlSelf->tb_contention__DOT__eep__DOT__ev_twc.clearFired();
        vlSymsp->enqueueTriggeredEventForClearing(vlSelf->tb_contention__DOT__eep__DOT__ev_twc);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.set(8U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_contention___024root___dump_triggers__act(vlSelf);
    }
#endif
}
