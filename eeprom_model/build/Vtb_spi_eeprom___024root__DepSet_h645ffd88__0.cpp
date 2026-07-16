// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_spi_eeprom.h for the primary calling header

#include "Vtb_spi_eeprom__pch.h"
#include "Vtb_spi_eeprom__Syms.h"
#include "Vtb_spi_eeprom___024root.h"

VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__0(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__0\n"); );
    // Init
    CData/*7:0*/ tb_spi_eeprom__DOT__sr;
    tb_spi_eeprom__DOT__sr = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__test__0__name;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__tmatch__1__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__1__Vfuncout = 0;
    std::string __Vfunc_tb_spi_eeprom__DOT__tmatch__1__nm;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__2__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__2__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__4__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__4__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__4__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__4__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__5__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__5__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__5__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__5__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__7__cond;
    __Vtask_tb_spi_eeprom__DOT__check__7__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__7__msg;
    std::string __Vtask_tb_spi_eeprom__DOT__test__8__name;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__tmatch__9__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__9__Vfuncout = 0;
    std::string __Vfunc_tb_spi_eeprom__DOT__tmatch__9__nm;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__12__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__12__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__12__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__12__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__14__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__14__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__16__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__16__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__16__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__16__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__17__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__17__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__17__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__17__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__19__cond;
    __Vtask_tb_spi_eeprom__DOT__check__19__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__19__msg;
    std::string __Vtask_tb_spi_eeprom__DOT__test__20__name;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__tmatch__21__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__21__Vfuncout = 0;
    std::string __Vfunc_tb_spi_eeprom__DOT__tmatch__21__nm;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__24__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__24__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__24__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__24__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__26__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__26__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__28__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__28__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__28__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__28__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__29__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__29__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__29__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__29__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__31__cond;
    __Vtask_tb_spi_eeprom__DOT__check__31__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__31__msg;
    std::string __Vtask_tb_spi_eeprom__DOT__test__32__name;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__tmatch__33__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__33__Vfuncout = 0;
    std::string __Vfunc_tb_spi_eeprom__DOT__tmatch__33__nm;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__36__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__36__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__36__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__36__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__38__a;
    __Vtask_tb_spi_eeprom__DOT__op_write__38__a = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__38__data;
    __Vtask_tb_spi_eeprom__DOT__op_write__38__data.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__38__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__38__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__38__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__38__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__38__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__38__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__40__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__40__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__40__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__40__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__41__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__41__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__42__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__42__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__42__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__42__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__43__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__43__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__43__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__43__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__44__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__44__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__44__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__44__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__46__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__46__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__46__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__46__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__47__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__47__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__49__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__49__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__49__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__49__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__50__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__50__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__50__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__50__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__52__cond;
    __Vtask_tb_spi_eeprom__DOT__check__52__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__52__msg;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__53__cond;
    __Vtask_tb_spi_eeprom__DOT__check__53__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__53__msg;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__54__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__54__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__55__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__55__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__57__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__57__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__57__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__57__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__58__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__58__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__58__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__58__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__60__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__60__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__62__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__62__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__62__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__62__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__63__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__63__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__63__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__63__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__65__cond;
    __Vtask_tb_spi_eeprom__DOT__check__65__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__65__msg;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__66__a;
    __Vtask_tb_spi_eeprom__DOT__verify_region__66__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__66__n;
    __Vtask_tb_spi_eeprom__DOT__verify_region__66__n = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__verify_region__66__tag;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__verify_region__66__rd;
    __Vtask_tb_spi_eeprom__DOT__verify_region__66__rd.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__66__i;
    __Vtask_tb_spi_eeprom__DOT__verify_region__66__i = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__67__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__67__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__67__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__67__n = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_read__67__data;
    __Vtask_tb_spi_eeprom__DOT__op_read__67__data.atDefault() = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__67__b;
    __Vtask_tb_spi_eeprom__DOT__op_read__67__b = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__67__i;
    __Vtask_tb_spi_eeprom__DOT__op_read__67__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__69__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__69__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__69__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__69__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__70__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__70__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__71__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__71__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__71__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__71__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__72__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__72__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__72__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__72__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__73__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__73__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__73__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__73__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__75__cond;
    __Vtask_tb_spi_eeprom__DOT__check__75__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__75__msg;
    std::string __Vtask_tb_spi_eeprom__DOT__test__76__name;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__tmatch__77__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__77__Vfuncout = 0;
    std::string __Vfunc_tb_spi_eeprom__DOT__tmatch__77__nm;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__78__a;
    __Vtask_tb_spi_eeprom__DOT__op_write__78__a = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__78__data;
    __Vtask_tb_spi_eeprom__DOT__op_write__78__data.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__78__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__78__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__78__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__78__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__78__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__78__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__80__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__80__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__80__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__80__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__81__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__81__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__82__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__82__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__82__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__82__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__83__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__83__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__83__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__83__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__84__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__84__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__84__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__84__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__86__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__86__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__86__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__86__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__87__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__87__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__89__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__89__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__89__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__89__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__90__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__90__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__90__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__90__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__92__cond;
    __Vtask_tb_spi_eeprom__DOT__check__92__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__92__msg;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__93__a;
    __Vtask_tb_spi_eeprom__DOT__verify_region__93__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__93__n;
    __Vtask_tb_spi_eeprom__DOT__verify_region__93__n = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__verify_region__93__tag;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__verify_region__93__rd;
    __Vtask_tb_spi_eeprom__DOT__verify_region__93__rd.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__93__i;
    __Vtask_tb_spi_eeprom__DOT__verify_region__93__i = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__94__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__94__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__94__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__94__n = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_read__94__data;
    __Vtask_tb_spi_eeprom__DOT__op_read__94__data.atDefault() = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__94__b;
    __Vtask_tb_spi_eeprom__DOT__op_read__94__b = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__94__i;
    __Vtask_tb_spi_eeprom__DOT__op_read__94__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__96__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__96__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__96__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__96__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__97__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__97__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__98__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__98__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__98__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__98__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__99__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__99__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__99__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__99__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__100__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__100__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__100__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__100__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__102__cond;
    __Vtask_tb_spi_eeprom__DOT__check__102__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__102__msg;
    std::string __Vtask_tb_spi_eeprom__DOT__test__103__name;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__tmatch__104__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__104__Vfuncout = 0;
    std::string __Vfunc_tb_spi_eeprom__DOT__tmatch__104__nm;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__107__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__107__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__107__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__107__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__109__a;
    __Vtask_tb_spi_eeprom__DOT__op_write__109__a = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__109__data;
    __Vtask_tb_spi_eeprom__DOT__op_write__109__data.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__109__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__109__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__109__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__109__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__109__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__109__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__111__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__111__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__111__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__111__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__112__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__112__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__113__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__113__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__113__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__113__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__114__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__114__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__114__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__114__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__115__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__115__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__115__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__115__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__117__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__117__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__117__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__117__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__118__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__118__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__119__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__119__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__121__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__121__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__121__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__121__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__122__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__122__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__122__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__122__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__124__a;
    __Vtask_tb_spi_eeprom__DOT__verify_region__124__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__124__n;
    __Vtask_tb_spi_eeprom__DOT__verify_region__124__n = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__verify_region__124__tag;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__verify_region__124__rd;
    __Vtask_tb_spi_eeprom__DOT__verify_region__124__rd.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__124__i;
    __Vtask_tb_spi_eeprom__DOT__verify_region__124__i = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__125__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__125__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__125__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__125__n = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_read__125__data;
    __Vtask_tb_spi_eeprom__DOT__op_read__125__data.atDefault() = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__125__b;
    __Vtask_tb_spi_eeprom__DOT__op_read__125__b = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__125__i;
    __Vtask_tb_spi_eeprom__DOT__op_read__125__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__127__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__127__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__127__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__127__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__128__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__128__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__129__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__129__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__129__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__129__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__130__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__130__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__130__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__130__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__131__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__131__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__131__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__131__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__133__cond;
    __Vtask_tb_spi_eeprom__DOT__check__133__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__133__msg;
    std::string __Vtask_tb_spi_eeprom__DOT__test__134__name;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__tmatch__135__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__135__Vfuncout = 0;
    std::string __Vfunc_tb_spi_eeprom__DOT__tmatch__135__nm;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__138__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__138__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__138__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__138__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__142__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__142__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__142__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__142__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__143__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__143__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__144__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__144__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__144__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__144__miso = 0;
    // Body
    if ((! VL_VALUEPLUSARGS_INN(64, std::string{"vcd=%s"}, 
                                vlSelf->tb_spi_eeprom__DOT__vcd_path))) {
        vlSelf->tb_spi_eeprom__DOT__vcd_path = std::string{"tb_spi_eeprom.vcd"};
    }
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NN(vlSelf->tb_spi_eeprom__DOT__vcd_path));
    VL_PRINTF_MT("-Info: /mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv:198: $dumpvar ignored, as Verilated without --trace\n");
    if (VL_UNLIKELY(VL_VALUEPLUSARGS_INN(64, std::string{"test=%s"}, 
                                         vlSelf->tb_spi_eeprom__DOT__TESTFILT))) {
        VL_WRITEF(">> targeting test: %@\n",-1,&(vlSelf->tb_spi_eeprom__DOT__TESTFILT));
    }
    vlSelf->tb_spi_eeprom__DOT__i = 0U;
    while (VL_GTS_III(32, 0x8000U, vlSelf->tb_spi_eeprom__DOT__i)) {
        vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                            & vlSelf->tb_spi_eeprom__DOT__i)] = 0xffU;
        vlSelf->tb_spi_eeprom__DOT__i = ((IData)(1U) 
                                         + vlSelf->tb_spi_eeprom__DOT__i);
    }
    vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    vlSelf->tb_spi_eeprom__DOT__s_bp = 0U;
    co_await vlSelf->__VdlySched.delay(0xf4240ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       205);
    VL_WRITEF("================ EEPROM verification ================\n");
    __Vtask_tb_spi_eeprom__DOT__test__0__name = std::string{"T1  power-on status register"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_spi_eeprom__DOT__t_name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_spi_eeprom__DOT__checks 
                                               - vlSelf->tb_spi_eeprom__DOT__t_prev));
    }
    vlSelf->tb_spi_eeprom__DOT__t_name = __Vtask_tb_spi_eeprom__DOT__test__0__name;
    vlSelf->tb_spi_eeprom__DOT__t_prev = vlSelf->tb_spi_eeprom__DOT__checks;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__1__nm = __Vtask_tb_spi_eeprom__DOT__test__0__name;
    {
        if ((std::string{""} == vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__1__Vfuncout = 1U;
            goto __Vlabel1;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_eeprom__DOT__tmatch__1__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)))) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__1__Vfuncout = 0U;
            goto __Vlabel1;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__1__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__1__Vfuncout = 0U;
            goto __Vlabel1;
        }
        __Vfunc_tb_spi_eeprom__DOT__tmatch__1__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__1__nm,
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)));
        __Vlabel1: ;
    }
    vlSelf->tb_spi_eeprom__DOT__TSEL = __Vfunc_tb_spi_eeprom__DOT__tmatch__1__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_spi_eeprom__DOT__test__0__name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__test__0__name));
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__4__mosi = 5U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__4__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__4__miso = ((0x7fU 
                                                  & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__4__miso)) 
                                                 | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                    << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__4__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__4__miso = ((0xbfU 
                                                  & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__4__miso)) 
                                                 | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                    << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__4__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__4__miso = ((0xdfU 
                                                  & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__4__miso)) 
                                                 | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                    << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__4__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__4__miso = ((0xefU 
                                                  & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__4__miso)) 
                                                 | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                    << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__4__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__4__miso = ((0xf7U 
                                                  & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__4__miso)) 
                                                 | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                    << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__4__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__4__miso = ((0xfbU 
                                                  & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__4__miso)) 
                                                 | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                    << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__4__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__4__miso = ((0xfdU 
                                                  & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__4__miso)) 
                                                 | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                    << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__4__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__4__miso = ((0xfeU 
                                                  & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__4__miso)) 
                                                 | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                    & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__5__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__5__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__5__miso = ((0x7fU 
                                                  & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__5__miso)) 
                                                 | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                    << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__5__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__5__miso = ((0xbfU 
                                                  & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__5__miso)) 
                                                 | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                    << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__5__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__5__miso = ((0xdfU 
                                                  & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__5__miso)) 
                                                 | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                    << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__5__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__5__miso = ((0xefU 
                                                  & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__5__miso)) 
                                                 | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                    << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__5__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__5__miso = ((0xf7U 
                                                  & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__5__miso)) 
                                                 | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                    << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__5__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__5__miso = ((0xfbU 
                                                  & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__5__miso)) 
                                                 | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                    << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__5__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__5__miso = ((0xfdU 
                                                  & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__5__miso)) 
                                                 | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                    << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__5__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__5__miso = ((0xfeU 
                                                  & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__5__miso)) 
                                                 | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                    & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__2__sr = __Vtask_tb_spi_eeprom__DOT__xfer__5__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    tb_spi_eeprom__DOT__sr = __Vtask_tb_spi_eeprom__DOT__op_rdsr__2__sr;
    __Vtask_tb_spi_eeprom__DOT__check__7__msg = VL_SFORMATF_NX("POR status expected 00 got %02x",
                                                               8,
                                                               tb_spi_eeprom__DOT__sr) ;
    __Vtask_tb_spi_eeprom__DOT__check__7__cond = (0U 
                                                  == (IData)(tb_spi_eeprom__DOT__sr));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__7__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__7__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__test__8__name = std::string{"T2  WREN sets WEL"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_spi_eeprom__DOT__t_name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_spi_eeprom__DOT__checks 
                                               - vlSelf->tb_spi_eeprom__DOT__t_prev));
    }
    vlSelf->tb_spi_eeprom__DOT__t_name = __Vtask_tb_spi_eeprom__DOT__test__8__name;
    vlSelf->tb_spi_eeprom__DOT__t_prev = vlSelf->tb_spi_eeprom__DOT__checks;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__9__nm = __Vtask_tb_spi_eeprom__DOT__test__8__name;
    {
        if ((std::string{""} == vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__9__Vfuncout = 1U;
            goto __Vlabel2;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_eeprom__DOT__tmatch__9__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)))) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__9__Vfuncout = 0U;
            goto __Vlabel2;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__9__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__9__Vfuncout = 0U;
            goto __Vlabel2;
        }
        __Vfunc_tb_spi_eeprom__DOT__tmatch__9__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__9__nm,
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)));
        __Vlabel2: ;
    }
    vlSelf->tb_spi_eeprom__DOT__TSEL = __Vfunc_tb_spi_eeprom__DOT__tmatch__9__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_spi_eeprom__DOT__test__8__name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__test__8__name));
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__12__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__12__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__12__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__12__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__12__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__12__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__12__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__12__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__12__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__12__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__12__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__12__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__12__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__12__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__12__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__12__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__12__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__12__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__12__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__12__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__12__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__12__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__12__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__12__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__12__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__16__mosi = 5U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__16__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__16__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__16__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__16__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__16__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__16__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__16__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__16__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__16__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__16__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__16__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__16__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__16__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__16__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__16__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__16__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__16__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__16__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__16__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__16__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__16__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__16__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__16__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__16__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__17__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__17__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__17__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__17__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__17__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__17__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__17__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__17__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__17__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__17__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__17__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__17__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__17__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__17__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__17__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__17__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__17__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__17__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__17__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__17__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__17__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__17__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__17__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__17__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__17__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__14__sr = __Vtask_tb_spi_eeprom__DOT__xfer__17__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    tb_spi_eeprom__DOT__sr = __Vtask_tb_spi_eeprom__DOT__op_rdsr__14__sr;
    __Vtask_tb_spi_eeprom__DOT__check__19__msg = std::string{"WEL not set after WREN"};
    __Vtask_tb_spi_eeprom__DOT__check__19__cond = (1U 
                                                   & ((IData)(tb_spi_eeprom__DOT__sr) 
                                                      >> 1U));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__19__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__19__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__test__20__name = std::string{"T3  WRDI clears WEL"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_spi_eeprom__DOT__t_name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_spi_eeprom__DOT__checks 
                                               - vlSelf->tb_spi_eeprom__DOT__t_prev));
    }
    vlSelf->tb_spi_eeprom__DOT__t_name = __Vtask_tb_spi_eeprom__DOT__test__20__name;
    vlSelf->tb_spi_eeprom__DOT__t_prev = vlSelf->tb_spi_eeprom__DOT__checks;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__21__nm = __Vtask_tb_spi_eeprom__DOT__test__20__name;
    {
        if ((std::string{""} == vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__21__Vfuncout = 1U;
            goto __Vlabel3;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_eeprom__DOT__tmatch__21__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)))) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__21__Vfuncout = 0U;
            goto __Vlabel3;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__21__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__21__Vfuncout = 0U;
            goto __Vlabel3;
        }
        __Vfunc_tb_spi_eeprom__DOT__tmatch__21__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__21__nm,
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)));
        __Vlabel3: ;
    }
    vlSelf->tb_spi_eeprom__DOT__TSEL = __Vfunc_tb_spi_eeprom__DOT__tmatch__21__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_spi_eeprom__DOT__test__20__name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__test__20__name));
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__24__mosi = 4U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__24__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__24__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__24__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__24__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__24__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__24__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__24__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__24__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__24__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__24__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__24__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__24__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__24__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__24__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__24__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__24__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__24__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__24__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__24__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__24__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__24__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__24__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__24__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__24__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__28__mosi = 5U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__28__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__28__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__28__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__28__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__28__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__28__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__28__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__28__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__28__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__28__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__28__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__28__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__28__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__28__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__28__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__28__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__28__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__28__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__28__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__28__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__28__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__28__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__28__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__28__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__29__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__29__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__29__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__29__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__29__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__29__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__29__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__29__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__29__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__29__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__29__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__29__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__29__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__29__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__29__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__29__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__29__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__29__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__29__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__29__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__29__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__29__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__29__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__29__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__29__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__26__sr = __Vtask_tb_spi_eeprom__DOT__xfer__29__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    tb_spi_eeprom__DOT__sr = __Vtask_tb_spi_eeprom__DOT__op_rdsr__26__sr;
    __Vtask_tb_spi_eeprom__DOT__check__31__msg = std::string{"WEL not cleared after WRDI"};
    __Vtask_tb_spi_eeprom__DOT__check__31__cond = (1U 
                                                   & (~ 
                                                      ((IData)(tb_spi_eeprom__DOT__sr) 
                                                       >> 1U)));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__31__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__31__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__test__32__name = std::string{"T4  byte write + read-back"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_spi_eeprom__DOT__t_name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_spi_eeprom__DOT__checks 
                                               - vlSelf->tb_spi_eeprom__DOT__t_prev));
    }
    vlSelf->tb_spi_eeprom__DOT__t_name = __Vtask_tb_spi_eeprom__DOT__test__32__name;
    vlSelf->tb_spi_eeprom__DOT__t_prev = vlSelf->tb_spi_eeprom__DOT__checks;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__33__nm = __Vtask_tb_spi_eeprom__DOT__test__32__name;
    {
        if ((std::string{""} == vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__33__Vfuncout = 1U;
            goto __Vlabel4;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_eeprom__DOT__tmatch__33__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)))) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__33__Vfuncout = 0U;
            goto __Vlabel4;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__33__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__33__Vfuncout = 0U;
            goto __Vlabel4;
        }
        __Vfunc_tb_spi_eeprom__DOT__tmatch__33__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__33__nm,
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)));
        __Vlabel4: ;
    }
    vlSelf->tb_spi_eeprom__DOT__TSEL = __Vfunc_tb_spi_eeprom__DOT__tmatch__33__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_spi_eeprom__DOT__test__32__name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__test__32__name));
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__36__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__36__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__36__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__36__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__36__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__36__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__36__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__36__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__36__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__36__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__36__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__36__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__36__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__36__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__36__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__36__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__36__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__36__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__36__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__36__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__36__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__36__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__36__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__36__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__36__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    vlSelf->tb_spi_eeprom__DOT__wd.renew(1U);
    vlSelf->tb_spi_eeprom__DOT__wd.at(0U) = 0xa5U;
    __Vtask_tb_spi_eeprom__DOT__op_write__38__data 
        = vlSelf->tb_spi_eeprom__DOT__wd;
    __Vtask_tb_spi_eeprom__DOT__op_write__38__a = 0x100U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__40__mosi = 2U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__40__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__40__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__40__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__40__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__40__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__40__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__40__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__40__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__40__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__40__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__40__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__40__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__40__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__40__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__40__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__40__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__40__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__40__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__40__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__40__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__40__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__40__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__40__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__40__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__send_addr__41__a = __Vtask_tb_spi_eeprom__DOT__op_write__38__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__42__mosi = (0xffU 
                                                  & (__Vtask_tb_spi_eeprom__DOT__send_addr__41__a 
                                                     >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__42__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__42__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__42__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__42__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__42__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__42__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__42__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__42__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__42__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__42__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__42__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__42__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__42__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__42__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__42__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__42__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__42__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__42__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__42__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__42__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__42__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__42__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__42__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__42__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__43__mosi = (0xffU 
                                                  & __Vtask_tb_spi_eeprom__DOT__send_addr__41__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__43__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__43__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__43__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__43__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__43__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__43__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__43__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__43__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__43__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__43__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__43__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__43__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__43__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__43__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__43__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__43__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__43__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__43__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__43__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__43__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__43__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__43__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__43__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__43__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_write__38__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__38__i, __Vtask_tb_spi_eeprom__DOT__op_write__38__data.size())) {
        __Vtask_tb_spi_eeprom__DOT__xfer__44__mosi 
            = __Vtask_tb_spi_eeprom__DOT__op_write__38__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__38__i);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__44__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__44__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__44__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__44__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__44__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__44__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__44__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__44__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__44__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__44__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__44__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__44__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__44__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__44__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__44__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__44__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__44__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__44__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__44__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__44__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__44__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__44__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__44__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__44__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__38__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__38__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    if ((((IData)(vlSelf->tb_spi_eeprom__DOT__s_wel) 
          & (~ ([&]() {
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__46__a 
                                = __Vtask_tb_spi_eeprom__DOT__op_write__38__a;
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__46__Vfuncout 
                                = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                    ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__46__a))
                                    : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__46__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__46__Vfuncout)))) 
         & VL_LTS_III(32, 0U, __Vtask_tb_spi_eeprom__DOT__op_write__38__data.size()))) {
        __Vtask_tb_spi_eeprom__DOT__op_write__38__unnamedblk1__DOT__base 
            = (__Vtask_tb_spi_eeprom__DOT__op_write__38__a 
               - VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__38__a, (IData)(0x40U)));
        __Vtask_tb_spi_eeprom__DOT__op_write__38__unnamedblk1__DOT__off 
            = VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__38__a, (IData)(0x40U));
        __Vtask_tb_spi_eeprom__DOT__op_write__38__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__38__i, __Vtask_tb_spi_eeprom__DOT__op_write__38__data.size())) {
            vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                & (__Vtask_tb_spi_eeprom__DOT__op_write__38__unnamedblk1__DOT__base 
                                                   + 
                                                   VL_MODDIVS_III(32, 
                                                                  (__Vtask_tb_spi_eeprom__DOT__op_write__38__unnamedblk1__DOT__off 
                                                                   + __Vtask_tb_spi_eeprom__DOT__op_write__38__i), (IData)(0x40U))))] 
                = __Vtask_tb_spi_eeprom__DOT__op_write__38__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__38__i);
            __Vtask_tb_spi_eeprom__DOT__op_write__38__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__38__i);
        }
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__49__mosi = 5U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__49__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__49__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__49__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__49__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__49__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__49__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__49__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__49__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__49__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__49__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__49__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__49__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__49__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__49__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__49__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__49__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__49__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__49__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__49__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__49__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__49__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__49__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__49__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__49__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__50__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__50__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__50__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__50__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__50__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__50__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__50__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__50__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__50__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__50__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__50__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__50__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__50__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__50__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__50__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__50__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__50__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__50__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__50__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__50__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__50__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__50__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__50__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__50__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__50__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__47__sr = __Vtask_tb_spi_eeprom__DOT__xfer__50__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    tb_spi_eeprom__DOT__sr = __Vtask_tb_spi_eeprom__DOT__op_rdsr__47__sr;
    __Vtask_tb_spi_eeprom__DOT__check__52__msg = std::string{"WIP not set right after WRITE"};
    __Vtask_tb_spi_eeprom__DOT__check__52__cond = (1U 
                                                   & (IData)(tb_spi_eeprom__DOT__sr));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__52__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__52__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__check__53__msg = std::string{"WEL must stay set DURING the write cycle (DS22040A 2.4)"};
    __Vtask_tb_spi_eeprom__DOT__check__53__cond = (1U 
                                                   & ((IData)(tb_spi_eeprom__DOT__sr) 
                                                      >> 1U));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__53__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__53__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__wait_wip__54__sr = 1U;
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__54__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        __Vtask_tb_spi_eeprom__DOT__xfer__57__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__57__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__57__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__57__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__57__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__57__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__57__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__57__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__57__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__57__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__57__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__57__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__57__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__57__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__57__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__57__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__57__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__57__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__57__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__57__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__57__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__57__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__57__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__57__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__57__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__58__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__58__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__58__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__58__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__58__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__58__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__58__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__58__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__58__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__58__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__58__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__58__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__58__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__58__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__58__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__58__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__58__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__58__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__58__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__58__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__58__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__58__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__58__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__58__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__58__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__55__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__58__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        __Vtask_tb_spi_eeprom__DOT__wait_wip__54__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__55__sr;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__62__mosi = 5U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__62__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__62__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__62__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__62__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__62__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__62__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__62__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__62__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__62__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__62__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__62__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__62__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__62__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__62__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__62__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__62__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__62__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__62__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__62__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__62__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__62__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__62__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__62__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__62__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__63__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__63__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__63__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__63__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__63__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__63__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__63__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__63__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__63__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__63__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__63__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__63__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__63__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__63__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__63__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__63__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__63__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__63__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__63__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__63__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__63__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__63__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__63__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__63__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__63__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__60__sr = __Vtask_tb_spi_eeprom__DOT__xfer__63__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    tb_spi_eeprom__DOT__sr = __Vtask_tb_spi_eeprom__DOT__op_rdsr__60__sr;
    __Vtask_tb_spi_eeprom__DOT__check__65__msg = std::string{"WEL not auto-reset at write-cycle completion"};
    __Vtask_tb_spi_eeprom__DOT__check__65__cond = (1U 
                                                   & (~ 
                                                      ((IData)(tb_spi_eeprom__DOT__sr) 
                                                       >> 1U)));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__65__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__65__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__verify_region__66__tag = 
        std::string{"T4"};
    __Vtask_tb_spi_eeprom__DOT__verify_region__66__n = 1U;
    __Vtask_tb_spi_eeprom__DOT__verify_region__66__a = 0x100U;
    __Vtask_tb_spi_eeprom__DOT__op_read__67__n = __Vtask_tb_spi_eeprom__DOT__verify_region__66__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__67__a = __Vtask_tb_spi_eeprom__DOT__verify_region__66__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__67__data.renew(__Vtask_tb_spi_eeprom__DOT__op_read__67__n);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__69__mosi = 3U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__69__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__69__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__69__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__69__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__69__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__69__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__69__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__69__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__69__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__69__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__69__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__69__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__69__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__69__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__69__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__69__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__69__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__69__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__69__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__69__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__69__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__69__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__69__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__69__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__67__b = __Vtask_tb_spi_eeprom__DOT__xfer__69__miso;
    __Vtask_tb_spi_eeprom__DOT__send_addr__70__a = __Vtask_tb_spi_eeprom__DOT__op_read__67__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__71__mosi = (0xffU 
                                                  & (__Vtask_tb_spi_eeprom__DOT__send_addr__70__a 
                                                     >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__71__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__71__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__71__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__71__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__71__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__71__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__71__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__71__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__71__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__71__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__71__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__71__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__71__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__71__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__71__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__71__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__71__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__71__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__71__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__71__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__71__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__71__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__71__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__71__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__72__mosi = (0xffU 
                                                  & __Vtask_tb_spi_eeprom__DOT__send_addr__70__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__72__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__72__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__72__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__72__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__72__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__72__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__72__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__72__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__72__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__72__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__72__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__72__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__72__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__72__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__72__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__72__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__72__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__72__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__72__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__72__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__72__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__72__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__72__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__72__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__67__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_read__67__i, __Vtask_tb_spi_eeprom__DOT__op_read__67__n)) {
        __Vtask_tb_spi_eeprom__DOT__xfer__73__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__73__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__73__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__73__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__73__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__73__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__73__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__73__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__73__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__73__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__73__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__73__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__73__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__73__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__73__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__73__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__73__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__73__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__73__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__73__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__73__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__73__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__73__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__73__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__73__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_read__67__b 
            = __Vtask_tb_spi_eeprom__DOT__xfer__73__miso;
        __Vtask_tb_spi_eeprom__DOT__op_read__67__data.at(__Vtask_tb_spi_eeprom__DOT__op_read__67__i) 
            = __Vtask_tb_spi_eeprom__DOT__op_read__67__b;
        __Vtask_tb_spi_eeprom__DOT__op_read__67__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_read__67__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    __Vtask_tb_spi_eeprom__DOT__verify_region__66__rd 
        = __Vtask_tb_spi_eeprom__DOT__op_read__67__data;
    __Vtask_tb_spi_eeprom__DOT__verify_region__66__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__verify_region__66__i, __Vtask_tb_spi_eeprom__DOT__verify_region__66__n)) {
        __Vtask_tb_spi_eeprom__DOT__check__75__msg 
            = VL_SFORMATF_NX("%@: addr %0d exp %02x got %02x",
                             -1,&(__Vtask_tb_spi_eeprom__DOT__verify_region__66__tag),
                             32,VL_MODDIVS_III(32, 
                                               (__Vtask_tb_spi_eeprom__DOT__verify_region__66__a 
                                                + __Vtask_tb_spi_eeprom__DOT__verify_region__66__i), (IData)(0x8000U)),
                             8,vlSelf->tb_spi_eeprom__DOT__shadow
                             [(0x7fffU & VL_MODDIVS_III(32, 
                                                        (__Vtask_tb_spi_eeprom__DOT__verify_region__66__a 
                                                         + __Vtask_tb_spi_eeprom__DOT__verify_region__66__i), (IData)(0x8000U)))],
                             8,__Vtask_tb_spi_eeprom__DOT__verify_region__66__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__66__i)) ;
        __Vtask_tb_spi_eeprom__DOT__check__75__cond 
            = (__Vtask_tb_spi_eeprom__DOT__verify_region__66__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__66__i) 
               == vlSelf->tb_spi_eeprom__DOT__shadow
               [(0x7fffU & VL_MODDIVS_III(32, (__Vtask_tb_spi_eeprom__DOT__verify_region__66__a 
                                               + __Vtask_tb_spi_eeprom__DOT__verify_region__66__i), (IData)(0x8000U)))]);
        if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
            vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__75__cond))))) {
                vlSelf->tb_spi_eeprom__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_spi_eeprom__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__75__msg));
            }
        }
        __Vtask_tb_spi_eeprom__DOT__verify_region__66__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__verify_region__66__i);
    }
    __Vtask_tb_spi_eeprom__DOT__test__76__name = std::string{"T5  write without WREN is ignored"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_spi_eeprom__DOT__t_name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_spi_eeprom__DOT__checks 
                                               - vlSelf->tb_spi_eeprom__DOT__t_prev));
    }
    vlSelf->tb_spi_eeprom__DOT__t_name = __Vtask_tb_spi_eeprom__DOT__test__76__name;
    vlSelf->tb_spi_eeprom__DOT__t_prev = vlSelf->tb_spi_eeprom__DOT__checks;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__77__nm = __Vtask_tb_spi_eeprom__DOT__test__76__name;
    {
        if ((std::string{""} == vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__77__Vfuncout = 1U;
            goto __Vlabel5;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_eeprom__DOT__tmatch__77__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)))) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__77__Vfuncout = 0U;
            goto __Vlabel5;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__77__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__77__Vfuncout = 0U;
            goto __Vlabel5;
        }
        __Vfunc_tb_spi_eeprom__DOT__tmatch__77__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__77__nm,
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)));
        __Vlabel5: ;
    }
    vlSelf->tb_spi_eeprom__DOT__TSEL = __Vfunc_tb_spi_eeprom__DOT__tmatch__77__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_spi_eeprom__DOT__test__76__name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__test__76__name));
    }
    vlSelf->tb_spi_eeprom__DOT__wd.renew(1U);
    vlSelf->tb_spi_eeprom__DOT__wd.at(0U) = 0x5aU;
    __Vtask_tb_spi_eeprom__DOT__op_write__78__data 
        = vlSelf->tb_spi_eeprom__DOT__wd;
    __Vtask_tb_spi_eeprom__DOT__op_write__78__a = 0x200U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__80__mosi = 2U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__80__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__80__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__80__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__80__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__80__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__80__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__80__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__80__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__80__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__80__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__80__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__80__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__80__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__80__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__80__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__80__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__80__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__80__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__80__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__80__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__80__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__80__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__80__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__80__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__send_addr__81__a = __Vtask_tb_spi_eeprom__DOT__op_write__78__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__82__mosi = (0xffU 
                                                  & (__Vtask_tb_spi_eeprom__DOT__send_addr__81__a 
                                                     >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__82__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__82__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__82__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__82__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__82__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__82__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__82__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__82__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__82__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__82__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__82__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__82__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__82__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__82__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__82__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__82__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__82__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__82__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__82__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__82__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__82__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__82__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__82__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__82__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__83__mosi = (0xffU 
                                                  & __Vtask_tb_spi_eeprom__DOT__send_addr__81__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__83__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__83__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__83__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__83__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__83__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__83__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__83__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__83__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__83__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__83__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__83__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__83__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__83__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__83__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__83__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__83__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__83__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__83__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__83__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__83__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__83__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__83__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__83__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__83__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_write__78__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__78__i, __Vtask_tb_spi_eeprom__DOT__op_write__78__data.size())) {
        __Vtask_tb_spi_eeprom__DOT__xfer__84__mosi 
            = __Vtask_tb_spi_eeprom__DOT__op_write__78__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__78__i);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__84__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__84__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__84__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__84__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__84__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__84__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__84__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__84__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__84__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__84__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__84__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__84__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__84__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__84__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__84__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__84__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__84__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__84__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__84__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__84__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__84__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__84__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__84__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__84__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__78__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__78__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    if ((((IData)(vlSelf->tb_spi_eeprom__DOT__s_wel) 
          & (~ ([&]() {
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__86__a 
                                = __Vtask_tb_spi_eeprom__DOT__op_write__78__a;
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__86__Vfuncout 
                                = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                    ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__86__a))
                                    : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__86__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__86__Vfuncout)))) 
         & VL_LTS_III(32, 0U, __Vtask_tb_spi_eeprom__DOT__op_write__78__data.size()))) {
        __Vtask_tb_spi_eeprom__DOT__op_write__78__unnamedblk1__DOT__base 
            = (__Vtask_tb_spi_eeprom__DOT__op_write__78__a 
               - VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__78__a, (IData)(0x40U)));
        __Vtask_tb_spi_eeprom__DOT__op_write__78__unnamedblk1__DOT__off 
            = VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__78__a, (IData)(0x40U));
        __Vtask_tb_spi_eeprom__DOT__op_write__78__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__78__i, __Vtask_tb_spi_eeprom__DOT__op_write__78__data.size())) {
            vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                & (__Vtask_tb_spi_eeprom__DOT__op_write__78__unnamedblk1__DOT__base 
                                                   + 
                                                   VL_MODDIVS_III(32, 
                                                                  (__Vtask_tb_spi_eeprom__DOT__op_write__78__unnamedblk1__DOT__off 
                                                                   + __Vtask_tb_spi_eeprom__DOT__op_write__78__i), (IData)(0x40U))))] 
                = __Vtask_tb_spi_eeprom__DOT__op_write__78__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__78__i);
            __Vtask_tb_spi_eeprom__DOT__op_write__78__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__78__i);
        }
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__89__mosi = 5U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__89__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__89__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__89__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__89__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__89__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__89__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__89__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__89__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__89__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__89__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__89__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__89__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__89__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__89__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__89__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__89__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__89__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__89__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__89__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__89__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__89__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__89__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__89__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__89__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__90__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__90__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__90__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__90__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__90__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__90__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__90__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__90__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__90__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__90__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__90__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__90__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__90__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__90__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__90__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__90__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__90__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__90__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__90__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__90__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__90__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__90__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__90__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__90__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__90__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__87__sr = __Vtask_tb_spi_eeprom__DOT__xfer__90__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    tb_spi_eeprom__DOT__sr = __Vtask_tb_spi_eeprom__DOT__op_rdsr__87__sr;
    __Vtask_tb_spi_eeprom__DOT__check__92__msg = std::string{"unexpected WIP: unarmed write took effect"};
    __Vtask_tb_spi_eeprom__DOT__check__92__cond = (1U 
                                                   & (~ (IData)(tb_spi_eeprom__DOT__sr)));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__92__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__92__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__verify_region__93__tag = 
        std::string{"T5(unchanged=FF)"};
    __Vtask_tb_spi_eeprom__DOT__verify_region__93__n = 1U;
    __Vtask_tb_spi_eeprom__DOT__verify_region__93__a = 0x200U;
    __Vtask_tb_spi_eeprom__DOT__op_read__94__n = __Vtask_tb_spi_eeprom__DOT__verify_region__93__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__94__a = __Vtask_tb_spi_eeprom__DOT__verify_region__93__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__94__data.renew(__Vtask_tb_spi_eeprom__DOT__op_read__94__n);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__96__mosi = 3U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__96__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__96__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__96__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__96__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__96__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__96__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__96__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__96__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__96__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__96__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__96__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__96__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__96__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__96__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__96__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__96__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__96__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__96__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__96__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__96__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__96__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__96__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__96__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__96__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__94__b = __Vtask_tb_spi_eeprom__DOT__xfer__96__miso;
    __Vtask_tb_spi_eeprom__DOT__send_addr__97__a = __Vtask_tb_spi_eeprom__DOT__op_read__94__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__98__mosi = (0xffU 
                                                  & (__Vtask_tb_spi_eeprom__DOT__send_addr__97__a 
                                                     >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__98__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__98__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__98__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__98__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__98__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__98__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__98__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__98__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__98__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__98__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__98__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__98__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__98__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__98__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__98__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__98__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__98__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__98__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__98__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__98__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__98__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__98__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__98__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__98__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__99__mosi = (0xffU 
                                                  & __Vtask_tb_spi_eeprom__DOT__send_addr__97__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__99__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__99__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__99__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__99__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__99__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__99__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__99__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__99__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__99__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__99__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__99__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__99__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__99__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__99__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__99__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__99__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__99__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__99__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__99__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__99__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__99__miso)) 
                                                  | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__99__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__99__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__99__miso)) 
                                                  | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__94__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_read__94__i, __Vtask_tb_spi_eeprom__DOT__op_read__94__n)) {
        __Vtask_tb_spi_eeprom__DOT__xfer__100__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__100__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__100__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__100__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__100__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__100__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__100__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__100__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__100__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__100__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__100__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__100__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__100__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__100__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__100__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__100__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__100__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__100__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__100__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__100__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__100__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__100__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__100__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__100__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__100__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_read__94__b 
            = __Vtask_tb_spi_eeprom__DOT__xfer__100__miso;
        __Vtask_tb_spi_eeprom__DOT__op_read__94__data.at(__Vtask_tb_spi_eeprom__DOT__op_read__94__i) 
            = __Vtask_tb_spi_eeprom__DOT__op_read__94__b;
        __Vtask_tb_spi_eeprom__DOT__op_read__94__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_read__94__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    __Vtask_tb_spi_eeprom__DOT__verify_region__93__rd 
        = __Vtask_tb_spi_eeprom__DOT__op_read__94__data;
    __Vtask_tb_spi_eeprom__DOT__verify_region__93__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__verify_region__93__i, __Vtask_tb_spi_eeprom__DOT__verify_region__93__n)) {
        __Vtask_tb_spi_eeprom__DOT__check__102__msg 
            = VL_SFORMATF_NX("%@: addr %0d exp %02x got %02x",
                             -1,&(__Vtask_tb_spi_eeprom__DOT__verify_region__93__tag),
                             32,VL_MODDIVS_III(32, 
                                               (__Vtask_tb_spi_eeprom__DOT__verify_region__93__a 
                                                + __Vtask_tb_spi_eeprom__DOT__verify_region__93__i), (IData)(0x8000U)),
                             8,vlSelf->tb_spi_eeprom__DOT__shadow
                             [(0x7fffU & VL_MODDIVS_III(32, 
                                                        (__Vtask_tb_spi_eeprom__DOT__verify_region__93__a 
                                                         + __Vtask_tb_spi_eeprom__DOT__verify_region__93__i), (IData)(0x8000U)))],
                             8,__Vtask_tb_spi_eeprom__DOT__verify_region__93__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__93__i)) ;
        __Vtask_tb_spi_eeprom__DOT__check__102__cond 
            = (__Vtask_tb_spi_eeprom__DOT__verify_region__93__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__93__i) 
               == vlSelf->tb_spi_eeprom__DOT__shadow
               [(0x7fffU & VL_MODDIVS_III(32, (__Vtask_tb_spi_eeprom__DOT__verify_region__93__a 
                                               + __Vtask_tb_spi_eeprom__DOT__verify_region__93__i), (IData)(0x8000U)))]);
        if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
            vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__102__cond))))) {
                vlSelf->tb_spi_eeprom__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_spi_eeprom__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__102__msg));
            }
        }
        __Vtask_tb_spi_eeprom__DOT__verify_region__93__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__verify_region__93__i);
    }
    __Vtask_tb_spi_eeprom__DOT__test__103__name = std::string{"T6  full 64-byte page write"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_spi_eeprom__DOT__t_name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_spi_eeprom__DOT__checks 
                                               - vlSelf->tb_spi_eeprom__DOT__t_prev));
    }
    vlSelf->tb_spi_eeprom__DOT__t_name = __Vtask_tb_spi_eeprom__DOT__test__103__name;
    vlSelf->tb_spi_eeprom__DOT__t_prev = vlSelf->tb_spi_eeprom__DOT__checks;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__104__nm = __Vtask_tb_spi_eeprom__DOT__test__103__name;
    {
        if ((std::string{""} == vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__104__Vfuncout = 1U;
            goto __Vlabel6;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_eeprom__DOT__tmatch__104__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)))) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__104__Vfuncout = 0U;
            goto __Vlabel6;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__104__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__104__Vfuncout = 0U;
            goto __Vlabel6;
        }
        __Vfunc_tb_spi_eeprom__DOT__tmatch__104__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__104__nm,
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)));
        __Vlabel6: ;
    }
    vlSelf->tb_spi_eeprom__DOT__TSEL = __Vfunc_tb_spi_eeprom__DOT__tmatch__104__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_spi_eeprom__DOT__test__103__name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__test__103__name));
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__107__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__107__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__107__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__107__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__107__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__107__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__107__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__107__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__107__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__107__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__107__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__107__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__107__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__107__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__107__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__107__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__107__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__107__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__107__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__107__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__107__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__107__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__107__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__107__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__107__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    vlSelf->tb_spi_eeprom__DOT__wd.renew(0x40U);
    vlSelf->tb_spi_eeprom__DOT__wd.at(0U) = (0xffU 
                                             & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 1U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(1U) = (0xffU 
                                             & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 2U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(2U) = (0xffU 
                                             & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 3U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(3U) = (0xffU 
                                             & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 4U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(4U) = (0xffU 
                                             & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 5U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(5U) = (0xffU 
                                             & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 6U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(6U) = (0xffU 
                                             & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 7U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(7U) = (0xffU 
                                             & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 8U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(8U) = (0xffU 
                                             & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 9U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(9U) = (0xffU 
                                             & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0xaU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0xaU) = (0xffU 
                                               & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0xbU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0xbU) = (0xffU 
                                               & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0xcU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0xcU) = (0xffU 
                                               & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0xdU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0xdU) = (0xffU 
                                               & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0xeU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0xeU) = (0xffU 
                                               & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0xfU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0xfU) = (0xffU 
                                               & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x10U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x10U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x11U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x11U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x12U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x12U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x13U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x13U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x14U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x14U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x15U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x15U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x16U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x16U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x17U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x17U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x18U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x18U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x19U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x19U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x1aU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x1aU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x1bU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x1bU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x1cU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x1cU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x1dU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x1dU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x1eU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x1eU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x1fU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x1fU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x20U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x20U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x21U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x21U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x22U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x22U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x23U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x23U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x24U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x24U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x25U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x25U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x26U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x26U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x27U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x27U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x28U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x28U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x29U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x29U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x2aU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x2aU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x2bU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x2bU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x2cU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x2cU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x2dU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x2dU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x2eU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x2eU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x2fU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x2fU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x30U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x30U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x31U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x31U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x32U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x32U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x33U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x33U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x34U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x34U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x35U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x35U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x36U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x36U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x37U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x37U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x38U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x38U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x39U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x39U) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x3aU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x3aU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x3bU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x3bU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x3cU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x3cU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x3dU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x3dU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x3eU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x3eU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x3fU;
    vlSelf->tb_spi_eeprom__DOT__wd.at(0x3fU) = (0xffU 
                                                & VL_RANDOM_I());
    vlSelf->tb_spi_eeprom__DOT__i = 0x40U;
    __Vtask_tb_spi_eeprom__DOT__op_write__109__data 
        = vlSelf->tb_spi_eeprom__DOT__wd;
    __Vtask_tb_spi_eeprom__DOT__op_write__109__a = 0x400U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__111__mosi = 2U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__111__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__111__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__111__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__111__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__111__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__111__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__111__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__111__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__111__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__111__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__111__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__111__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__111__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__111__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__111__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__111__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__111__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__111__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__111__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__111__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__111__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__111__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__111__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__111__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__send_addr__112__a = __Vtask_tb_spi_eeprom__DOT__op_write__109__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__113__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__112__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__113__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__113__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__113__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__113__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__113__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__113__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__113__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__113__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__113__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__113__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__113__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__113__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__113__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__113__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__113__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__113__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__113__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__113__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__113__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__113__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__113__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__113__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__113__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__113__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__114__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__112__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__114__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__114__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__114__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__114__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__114__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__114__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__114__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__114__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__114__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__114__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__114__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__114__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__114__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__114__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__114__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__114__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__114__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__114__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__114__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__114__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__114__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__114__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__114__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__114__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_write__109__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__109__i, __Vtask_tb_spi_eeprom__DOT__op_write__109__data.size())) {
        __Vtask_tb_spi_eeprom__DOT__xfer__115__mosi 
            = __Vtask_tb_spi_eeprom__DOT__op_write__109__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__109__i);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__115__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__115__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__115__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__115__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__115__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__115__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__115__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__115__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__115__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__115__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__115__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__115__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__115__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__115__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__115__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__115__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__115__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__115__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__115__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__115__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__115__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__115__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__115__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__115__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__109__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__109__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    if ((((IData)(vlSelf->tb_spi_eeprom__DOT__s_wel) 
          & (~ ([&]() {
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__117__a 
                                = __Vtask_tb_spi_eeprom__DOT__op_write__109__a;
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__117__Vfuncout 
                                = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                    ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__117__a))
                                    : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__117__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__117__Vfuncout)))) 
         & VL_LTS_III(32, 0U, __Vtask_tb_spi_eeprom__DOT__op_write__109__data.size()))) {
        __Vtask_tb_spi_eeprom__DOT__op_write__109__unnamedblk1__DOT__base 
            = (__Vtask_tb_spi_eeprom__DOT__op_write__109__a 
               - VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__109__a, (IData)(0x40U)));
        __Vtask_tb_spi_eeprom__DOT__op_write__109__unnamedblk1__DOT__off 
            = VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__109__a, (IData)(0x40U));
        __Vtask_tb_spi_eeprom__DOT__op_write__109__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__109__i, __Vtask_tb_spi_eeprom__DOT__op_write__109__data.size())) {
            vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                & (__Vtask_tb_spi_eeprom__DOT__op_write__109__unnamedblk1__DOT__base 
                                                   + 
                                                   VL_MODDIVS_III(32, 
                                                                  (__Vtask_tb_spi_eeprom__DOT__op_write__109__unnamedblk1__DOT__off 
                                                                   + __Vtask_tb_spi_eeprom__DOT__op_write__109__i), (IData)(0x40U))))] 
                = __Vtask_tb_spi_eeprom__DOT__op_write__109__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__109__i);
            __Vtask_tb_spi_eeprom__DOT__op_write__109__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__109__i);
        }
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    __Vtask_tb_spi_eeprom__DOT__wait_wip__118__sr = 1U;
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__118__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        __Vtask_tb_spi_eeprom__DOT__xfer__121__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__121__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__121__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__121__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__121__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__121__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__121__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__121__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__121__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__121__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__121__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__121__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__121__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__121__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__121__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__121__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__121__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__121__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__121__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__121__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__121__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__121__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__121__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__121__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__121__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__122__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__122__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__122__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__122__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__122__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__122__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__122__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__122__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__122__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__122__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__122__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__122__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__122__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__122__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__122__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__122__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__122__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__122__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__122__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__122__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__122__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__122__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__122__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__122__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__122__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__119__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__122__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        __Vtask_tb_spi_eeprom__DOT__wait_wip__118__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__119__sr;
    }
    __Vtask_tb_spi_eeprom__DOT__verify_region__124__tag = 
        std::string{"T6"};
    __Vtask_tb_spi_eeprom__DOT__verify_region__124__n = 0x40U;
    __Vtask_tb_spi_eeprom__DOT__verify_region__124__a = 0x400U;
    __Vtask_tb_spi_eeprom__DOT__op_read__125__n = __Vtask_tb_spi_eeprom__DOT__verify_region__124__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__125__a = __Vtask_tb_spi_eeprom__DOT__verify_region__124__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__125__data.renew(__Vtask_tb_spi_eeprom__DOT__op_read__125__n);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__127__mosi = 3U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__127__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__127__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__127__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__127__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__127__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__127__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__127__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__127__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__127__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__127__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__127__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__127__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__127__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__127__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__127__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__127__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__127__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__127__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__127__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__127__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__127__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__127__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__127__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__127__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__125__b = __Vtask_tb_spi_eeprom__DOT__xfer__127__miso;
    __Vtask_tb_spi_eeprom__DOT__send_addr__128__a = __Vtask_tb_spi_eeprom__DOT__op_read__125__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__129__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__128__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__129__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__129__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__129__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__129__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__129__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__129__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__129__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__129__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__129__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__129__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__129__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__129__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__129__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__129__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__129__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__129__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__129__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__129__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__129__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__129__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__129__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__129__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__129__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__129__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__130__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__128__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__130__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__130__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__130__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__130__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__130__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__130__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__130__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__130__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__130__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__130__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__130__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__130__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__130__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__130__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__130__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__130__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__130__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__130__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__130__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__130__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__130__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__130__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__130__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__130__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__125__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_read__125__i, __Vtask_tb_spi_eeprom__DOT__op_read__125__n)) {
        __Vtask_tb_spi_eeprom__DOT__xfer__131__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__131__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__131__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__131__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__131__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__131__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__131__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__131__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__131__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__131__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__131__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__131__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__131__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__131__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__131__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__131__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__131__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__131__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__131__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__131__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__131__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__131__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__131__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__131__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__131__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_read__125__b 
            = __Vtask_tb_spi_eeprom__DOT__xfer__131__miso;
        __Vtask_tb_spi_eeprom__DOT__op_read__125__data.at(__Vtask_tb_spi_eeprom__DOT__op_read__125__i) 
            = __Vtask_tb_spi_eeprom__DOT__op_read__125__b;
        __Vtask_tb_spi_eeprom__DOT__op_read__125__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_read__125__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    __Vtask_tb_spi_eeprom__DOT__verify_region__124__rd 
        = __Vtask_tb_spi_eeprom__DOT__op_read__125__data;
    __Vtask_tb_spi_eeprom__DOT__verify_region__124__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__verify_region__124__i, __Vtask_tb_spi_eeprom__DOT__verify_region__124__n)) {
        __Vtask_tb_spi_eeprom__DOT__check__133__msg 
            = VL_SFORMATF_NX("%@: addr %0d exp %02x got %02x",
                             -1,&(__Vtask_tb_spi_eeprom__DOT__verify_region__124__tag),
                             32,VL_MODDIVS_III(32, 
                                               (__Vtask_tb_spi_eeprom__DOT__verify_region__124__a 
                                                + __Vtask_tb_spi_eeprom__DOT__verify_region__124__i), (IData)(0x8000U)),
                             8,vlSelf->tb_spi_eeprom__DOT__shadow
                             [(0x7fffU & VL_MODDIVS_III(32, 
                                                        (__Vtask_tb_spi_eeprom__DOT__verify_region__124__a 
                                                         + __Vtask_tb_spi_eeprom__DOT__verify_region__124__i), (IData)(0x8000U)))],
                             8,__Vtask_tb_spi_eeprom__DOT__verify_region__124__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__124__i)) ;
        __Vtask_tb_spi_eeprom__DOT__check__133__cond 
            = (__Vtask_tb_spi_eeprom__DOT__verify_region__124__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__124__i) 
               == vlSelf->tb_spi_eeprom__DOT__shadow
               [(0x7fffU & VL_MODDIVS_III(32, (__Vtask_tb_spi_eeprom__DOT__verify_region__124__a 
                                               + __Vtask_tb_spi_eeprom__DOT__verify_region__124__i), (IData)(0x8000U)))]);
        if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
            vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__133__cond))))) {
                vlSelf->tb_spi_eeprom__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_spi_eeprom__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__133__msg));
            }
        }
        __Vtask_tb_spi_eeprom__DOT__verify_region__124__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__verify_region__124__i);
    }
    __Vtask_tb_spi_eeprom__DOT__test__134__name = std::string{"T7  page-boundary write wraps within page"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_spi_eeprom__DOT__t_name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_spi_eeprom__DOT__checks 
                                               - vlSelf->tb_spi_eeprom__DOT__t_prev));
    }
    vlSelf->tb_spi_eeprom__DOT__t_name = __Vtask_tb_spi_eeprom__DOT__test__134__name;
    vlSelf->tb_spi_eeprom__DOT__t_prev = vlSelf->tb_spi_eeprom__DOT__checks;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__135__nm = __Vtask_tb_spi_eeprom__DOT__test__134__name;
    {
        if ((std::string{""} == vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__135__Vfuncout = 1U;
            goto __Vlabel7;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_eeprom__DOT__tmatch__135__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)))) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__135__Vfuncout = 0U;
            goto __Vlabel7;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__135__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__135__Vfuncout = 0U;
            goto __Vlabel7;
        }
        __Vfunc_tb_spi_eeprom__DOT__tmatch__135__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__135__nm,
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)));
        __Vlabel7: ;
    }
    vlSelf->tb_spi_eeprom__DOT__TSEL = __Vfunc_tb_spi_eeprom__DOT__tmatch__135__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_spi_eeprom__DOT__test__134__name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__test__134__name));
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__138__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__138__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__138__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__138__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__138__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__138__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__138__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__138__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__138__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__138__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__138__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__138__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__138__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__138__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__138__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__138__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__138__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__138__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__138__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__138__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__138__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__138__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__138__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__138__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__138__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    vlSelf->tb_spi_eeprom__DOT__base = 0x800U;
    vlSelf->tb_spi_eeprom__DOT__wd.renew(8U);
    vlSelf->tb_spi_eeprom__DOT__wd.at(0U) = 0xc0U;
    vlSelf->tb_spi_eeprom__DOT__i = 1U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(1U) = 0xc1U;
    vlSelf->tb_spi_eeprom__DOT__i = 2U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(2U) = 0xc2U;
    vlSelf->tb_spi_eeprom__DOT__i = 3U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(3U) = 0xc3U;
    vlSelf->tb_spi_eeprom__DOT__i = 4U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(4U) = 0xc4U;
    vlSelf->tb_spi_eeprom__DOT__i = 5U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(5U) = 0xc5U;
    vlSelf->tb_spi_eeprom__DOT__i = 6U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(6U) = 0xc6U;
    vlSelf->tb_spi_eeprom__DOT__i = 7U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(7U) = 0xc7U;
    vlSelf->tb_spi_eeprom__DOT__i = 8U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__op_write__140__data 
        = vlSelf->tb_spi_eeprom__DOT__wd;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__op_write__140__a 
        = ((IData)(0x3cU) + vlSelf->tb_spi_eeprom__DOT__base);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__142__mosi = 2U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__142__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__142__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__142__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__142__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__142__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__142__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__142__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__142__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__142__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__142__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__142__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__142__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__142__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__142__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__142__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__142__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__142__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__142__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__142__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__142__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__142__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__142__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__142__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__142__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__send_addr__143__a = vlSelf->__Vtask_tb_spi_eeprom__DOT__op_write__140__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__144__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__143__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__144__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__144__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__144__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__144__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__144__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__144__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__144__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__144__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__144__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__144__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__144__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__144__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__144__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__144__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__144__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__144__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__144__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__144__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__144__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__144__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__144__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__144__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__144__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__144__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__mosi 
        = (0xffU & __Vtask_tb_spi_eeprom__DOT__send_addr__143__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso 
        = ((0x7fU & (IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso)) 
           | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
               & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
              << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso 
        = ((0xbfU & (IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso)) 
           | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
               & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
              << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso 
        = ((0xdfU & (IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso)) 
           | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
               & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
              << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso 
        = ((0xefU & (IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso)) 
           | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
               & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
              << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__mosi) 
                                            >> 3U));
}
