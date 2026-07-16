// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_wireless_tx.h for the primary calling header

#include "Vtb_wireless_tx__pch.h"
#include "Vtb_wireless_tx__Syms.h"
#include "Vtb_wireless_tx___024root.h"

VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__0____Vfork_1__0(Vtb_wireless_tx___024root* vlSelf);
VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__0____Vfork_1__1(Vtb_wireless_tx___024root* vlSelf);

VlCoroutine Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__0(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__0\n"); );
    // Init
    IData/*31:0*/ tb_wireless_tx__DOT__id;
    tb_wireless_tx__DOT__id = 0;
    CData/*7:0*/ tb_wireless_tx__DOT__d;
    tb_wireless_tx__DOT__d = 0;
    std::string __Vtask_tb_wireless_tx__DOT__test__0__name;
    CData/*0:0*/ __Vfunc_tb_wireless_tx__DOT__tmatch__1__Vfuncout;
    __Vfunc_tb_wireless_tx__DOT__tmatch__1__Vfuncout = 0;
    std::string __Vfunc_tb_wireless_tx__DOT__tmatch__1__nm;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_id__2__id;
    __Vtask_tb_wireless_tx__DOT__wtx_read_id__2__id = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_id__2__b3;
    __Vtask_tb_wireless_tx__DOT__wtx_read_id__2__b3 = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_id__2__b2;
    __Vtask_tb_wireless_tx__DOT__wtx_read_id__2__b2 = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_id__2__b1;
    __Vtask_tb_wireless_tx__DOT__wtx_read_id__2__b1 = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_id__2__b0;
    __Vtask_tb_wireless_tx__DOT__wtx_read_id__2__b0 = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__4__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__4__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__4__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__4__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__5__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__5__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__5__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__5__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__6__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__6__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__6__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__6__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__7__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__7__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__7__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__7__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__8__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__8__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__8__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__8__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__10__cond;
    __Vtask_tb_wireless_tx__DOT__check__10__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__10__msg;
    std::string __Vtask_tb_wireless_tx__DOT__test__11__name;
    CData/*0:0*/ __Vfunc_tb_wireless_tx__DOT__tmatch__12__Vfuncout;
    __Vfunc_tb_wireless_tx__DOT__tmatch__12__Vfuncout = 0;
    std::string __Vfunc_tb_wireless_tx__DOT__tmatch__12__nm;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__13__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__13__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__15__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__15__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__15__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__15__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__16__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__16__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__16__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__16__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__18__cond;
    __Vtask_tb_wireless_tx__DOT__check__18__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__18__msg;
    std::string __Vtask_tb_wireless_tx__DOT__test__19__name;
    CData/*0:0*/ __Vfunc_tb_wireless_tx__DOT__tmatch__20__Vfuncout;
    __Vfunc_tb_wireless_tx__DOT__tmatch__20__Vfuncout = 0;
    std::string __Vfunc_tb_wireless_tx__DOT__tmatch__20__nm;
    CData/*2:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__21__a;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__21__a = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__21__d;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__21__d = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__23__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__23__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__23__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__23__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__24__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__24__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__24__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__24__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__25__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__25__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__25__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__25__miso = 0;
    CData/*2:0*/ __Vtask_tb_wireless_tx__DOT__wtx_rdcfg__27__a;
    __Vtask_tb_wireless_tx__DOT__wtx_rdcfg__27__a = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_rdcfg__27__d;
    __Vtask_tb_wireless_tx__DOT__wtx_rdcfg__27__d = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__29__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__29__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__29__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__29__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__30__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__30__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__30__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__30__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__31__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__31__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__31__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__31__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__33__cond;
    __Vtask_tb_wireless_tx__DOT__check__33__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__33__msg;
    CData/*2:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__34__a;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__34__a = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__34__d;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__34__d = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__36__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__36__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__36__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__36__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__37__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__37__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__37__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__37__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__38__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__38__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__38__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__38__miso = 0;
    CData/*2:0*/ __Vtask_tb_wireless_tx__DOT__wtx_rdcfg__40__a;
    __Vtask_tb_wireless_tx__DOT__wtx_rdcfg__40__a = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_rdcfg__40__d;
    __Vtask_tb_wireless_tx__DOT__wtx_rdcfg__40__d = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__42__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__42__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__42__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__42__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__43__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__43__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__43__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__43__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__44__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__44__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__44__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__44__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__46__cond;
    __Vtask_tb_wireless_tx__DOT__check__46__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__46__msg;
    std::string __Vtask_tb_wireless_tx__DOT__test__47__name;
    CData/*0:0*/ __Vfunc_tb_wireless_tx__DOT__tmatch__48__Vfuncout;
    __Vfunc_tb_wireless_tx__DOT__tmatch__48__Vfuncout = 0;
    std::string __Vfunc_tb_wireless_tx__DOT__tmatch__48__nm;
    CData/*2:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__49__a;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__49__a = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__49__d;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__49__d = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__51__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__51__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__51__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__51__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__52__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__52__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__52__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__52__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__53__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__53__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__53__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__53__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__expect_deliver__62__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__62__pl.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__expect_deliver__62__i;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__62__i = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__63__cond;
    __Vtask_tb_wireless_tx__DOT__check__63__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__63__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__64__cond;
    __Vtask_tb_wireless_tx__DOT__check__64__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__64__msg;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__65__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__65__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__67__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__67__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__67__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__67__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__68__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__68__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__68__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__68__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__70__cond;
    __Vtask_tb_wireless_tx__DOT__check__70__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__70__msg;
    std::string __Vtask_tb_wireless_tx__DOT__verify_air__71__tag;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__71__i;
    __Vtask_tb_wireless_tx__DOT__verify_air__71__i = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__verify_air__71__jj;
    __Vtask_tb_wireless_tx__DOT__verify_air__71__jj = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__72__cond;
    __Vtask_tb_wireless_tx__DOT__check__72__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__72__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__73__cond;
    __Vtask_tb_wireless_tx__DOT__check__73__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__73__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__74__cond;
    __Vtask_tb_wireless_tx__DOT__check__74__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__74__msg;
    std::string __Vtask_tb_wireless_tx__DOT__test__75__name;
    CData/*0:0*/ __Vfunc_tb_wireless_tx__DOT__tmatch__76__Vfuncout;
    __Vfunc_tb_wireless_tx__DOT__tmatch__76__Vfuncout = 0;
    std::string __Vfunc_tb_wireless_tx__DOT__tmatch__76__nm;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_read_ack__77__rc;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__77__rc = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__79__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__79__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__79__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__79__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__80__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__80__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__80__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__80__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__81__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__81__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__81__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__81__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__83__cond;
    __Vtask_tb_wireless_tx__DOT__check__83__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__83__msg;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__84__cond;
    __Vtask_tb_wireless_tx__DOT__check__84__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__84__msg;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_status__85__s;
    __Vtask_tb_wireless_tx__DOT__wtx_status__85__s = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__87__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__87__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__87__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__87__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__88__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__88__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__88__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__88__miso = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__check__90__cond;
    __Vtask_tb_wireless_tx__DOT__check__90__cond = 0;
    std::string __Vtask_tb_wireless_tx__DOT__check__90__msg;
    std::string __Vtask_tb_wireless_tx__DOT__test__91__name;
    CData/*0:0*/ __Vfunc_tb_wireless_tx__DOT__tmatch__92__Vfuncout;
    __Vfunc_tb_wireless_tx__DOT__tmatch__92__Vfuncout = 0;
    std::string __Vfunc_tb_wireless_tx__DOT__tmatch__92__nm;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.atDefault() = 0;
    CData/*0:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc_ok;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc_ok = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__95__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__95__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__95__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__96__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__96__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__96__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__97__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__97__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__97__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__97__miso = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__98__mosi;
    __Vtask_tb_wireless_tx__DOT__xfer__98__mosi = 0;
    CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__98__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i = 0;
    // Body
    if ((! VL_VALUEPLUSARGS_INN(64, std::string{"vcd=%s"}, 
                                vlSelf->tb_wireless_tx__DOT__vcd_path))) {
        vlSelf->tb_wireless_tx__DOT__vcd_path = std::string{"tb_wireless_tx.vcd"};
    }
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NN(vlSelf->tb_wireless_tx__DOT__vcd_path));
    VL_PRINTF_MT("-Info: /mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv:137: $dumpvar ignored, as Verilated without --trace\n");
    if (VL_UNLIKELY(VL_VALUEPLUSARGS_INN(64, std::string{"test=%s"}, 
                                         vlSelf->tb_wireless_tx__DOT__TESTFILT))) {
        VL_WRITEF(">> targeting test: %@\n",-1,&(vlSelf->tb_wireless_tx__DOT__TESTFILT));
    }
    co_await vlSelf->__VdlySched.delay(0xf4240ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       139);
    VL_WRITEF("============== Wireless TX verification ==============\n");
    __Vtask_tb_wireless_tx__DOT__test__0__name = std::string{"T1  READ_ID"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_wireless_tx__DOT__t_name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_wireless_tx__DOT__checks 
                                               - vlSelf->tb_wireless_tx__DOT__t_prev));
    }
    vlSelf->tb_wireless_tx__DOT__t_name = __Vtask_tb_wireless_tx__DOT__test__0__name;
    vlSelf->tb_wireless_tx__DOT__t_prev = vlSelf->tb_wireless_tx__DOT__checks;
    __Vfunc_tb_wireless_tx__DOT__tmatch__1__nm = __Vtask_tb_wireless_tx__DOT__test__0__name;
    {
        if ((std::string{""} == vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__1__Vfuncout = 1U;
            goto __Vlabel1;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_wireless_tx__DOT__tmatch__1__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)))) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__1__Vfuncout = 0U;
            goto __Vlabel1;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__1__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__1__Vfuncout = 0U;
            goto __Vlabel1;
        }
        __Vfunc_tb_wireless_tx__DOT__tmatch__1__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__1__nm,
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)));
        __Vlabel1: ;
    }
    vlSelf->tb_wireless_tx__DOT__TSEL = __Vfunc_tb_wireless_tx__DOT__tmatch__1__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_wireless_tx__DOT__test__0__name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_wireless_tx__DOT__test__0__name));
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__4__mosi = 0x9fU;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__4__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__4__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__4__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__4__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__4__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__4__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__4__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__4__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__4__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__4__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__4__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__4__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__4__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__4__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__4__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__4__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__4__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__4__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__4__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__4__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__4__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__4__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__4__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__4__miso)) 
                                                  | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__5__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__5__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__5__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__5__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__5__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__5__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__5__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__5__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__5__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__5__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__5__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__5__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__5__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__5__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__5__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__5__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__5__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__5__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__5__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__5__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__5__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__5__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__5__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__5__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__5__miso)) 
                                                  | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_id__2__b3 
        = __Vtask_tb_wireless_tx__DOT__xfer__5__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__6__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__6__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__6__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__6__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__6__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__6__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__6__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__6__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__6__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__6__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__6__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__6__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__6__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__6__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__6__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__6__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__6__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__6__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__6__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__6__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__6__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__6__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__6__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__6__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__6__miso)) 
                                                  | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_id__2__b2 
        = __Vtask_tb_wireless_tx__DOT__xfer__6__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__7__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__7__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__7__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__7__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__7__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__7__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__7__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__7__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__7__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__7__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__7__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__7__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__7__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__7__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__7__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__7__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__7__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__7__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__7__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__7__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__7__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__7__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__7__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__7__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__7__miso)) 
                                                  | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_id__2__b1 
        = __Vtask_tb_wireless_tx__DOT__xfer__7__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__8__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__8__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__8__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__8__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__8__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__8__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__8__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__8__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__8__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__8__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__8__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__8__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__8__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__8__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__8__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__8__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__8__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__8__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__8__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__8__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__8__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__8__miso)) 
                                                  | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__8__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__8__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__8__miso)) 
                                                  | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_id__2__b0 
        = __Vtask_tb_wireless_tx__DOT__xfer__8__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    __Vtask_tb_wireless_tx__DOT__wtx_read_id__2__id 
        = (((IData)(__Vtask_tb_wireless_tx__DOT__wtx_read_id__2__b3) 
            << 0x18U) | (((IData)(__Vtask_tb_wireless_tx__DOT__wtx_read_id__2__b2) 
                          << 0x10U) | (((IData)(__Vtask_tb_wireless_tx__DOT__wtx_read_id__2__b1) 
                                        << 8U) | (IData)(__Vtask_tb_wireless_tx__DOT__wtx_read_id__2__b0))));
    tb_wireless_tx__DOT__id = __Vtask_tb_wireless_tx__DOT__wtx_read_id__2__id;
    __Vtask_tb_wireless_tx__DOT__check__10__msg = VL_SFORMATF_NX("ID exp 57130001 got %08x",
                                                                 32,
                                                                 tb_wireless_tx__DOT__id) ;
    __Vtask_tb_wireless_tx__DOT__check__10__cond = 
        (0x57130001U == tb_wireless_tx__DOT__id);
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__10__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__10__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__test__11__name = std::string{"T2  power-on status = IDLE"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_wireless_tx__DOT__t_name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_wireless_tx__DOT__checks 
                                               - vlSelf->tb_wireless_tx__DOT__t_prev));
    }
    vlSelf->tb_wireless_tx__DOT__t_name = __Vtask_tb_wireless_tx__DOT__test__11__name;
    vlSelf->tb_wireless_tx__DOT__t_prev = vlSelf->tb_wireless_tx__DOT__checks;
    __Vfunc_tb_wireless_tx__DOT__tmatch__12__nm = __Vtask_tb_wireless_tx__DOT__test__11__name;
    {
        if ((std::string{""} == vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__12__Vfuncout = 1U;
            goto __Vlabel2;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_wireless_tx__DOT__tmatch__12__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)))) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__12__Vfuncout = 0U;
            goto __Vlabel2;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__12__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__12__Vfuncout = 0U;
            goto __Vlabel2;
        }
        __Vfunc_tb_wireless_tx__DOT__tmatch__12__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__12__nm,
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)));
        __Vlabel2: ;
    }
    vlSelf->tb_wireless_tx__DOT__TSEL = __Vfunc_tb_wireless_tx__DOT__tmatch__12__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_wireless_tx__DOT__test__11__name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_wireless_tx__DOT__test__11__name));
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__15__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__15__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__15__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__15__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__15__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__15__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__15__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__15__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__15__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__15__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__15__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__15__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__15__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__15__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__15__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__15__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__15__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__15__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__15__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__15__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__15__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__15__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__15__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__15__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__15__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__16__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__16__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__16__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__16__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__16__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__16__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__16__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__16__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__16__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__16__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__16__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__16__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__16__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__16__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__16__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__16__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__16__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__16__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__16__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__16__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__16__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__16__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__16__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__16__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__16__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__13__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__16__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__s = __Vtask_tb_wireless_tx__DOT__wtx_status__13__s;
    __Vtask_tb_wireless_tx__DOT__check__18__msg = VL_SFORMATF_NX("POR status exp 01 got %02x",
                                                                 8,
                                                                 vlSelf->tb_wireless_tx__DOT__s) ;
    __Vtask_tb_wireless_tx__DOT__check__18__cond = 
        (1U == (IData)(vlSelf->tb_wireless_tx__DOT__s));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__18__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__18__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__test__19__name = std::string{"T3  config register read/write (FAULT)"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_wireless_tx__DOT__t_name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_wireless_tx__DOT__checks 
                                               - vlSelf->tb_wireless_tx__DOT__t_prev));
    }
    vlSelf->tb_wireless_tx__DOT__t_name = __Vtask_tb_wireless_tx__DOT__test__19__name;
    vlSelf->tb_wireless_tx__DOT__t_prev = vlSelf->tb_wireless_tx__DOT__checks;
    __Vfunc_tb_wireless_tx__DOT__tmatch__20__nm = __Vtask_tb_wireless_tx__DOT__test__19__name;
    {
        if ((std::string{""} == vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__20__Vfuncout = 1U;
            goto __Vlabel3;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_wireless_tx__DOT__tmatch__20__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)))) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__20__Vfuncout = 0U;
            goto __Vlabel3;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__20__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__20__Vfuncout = 0U;
            goto __Vlabel3;
        }
        __Vfunc_tb_wireless_tx__DOT__tmatch__20__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__20__nm,
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)));
        __Vlabel3: ;
    }
    vlSelf->tb_wireless_tx__DOT__TSEL = __Vfunc_tb_wireless_tx__DOT__tmatch__20__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_wireless_tx__DOT__test__19__name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_wireless_tx__DOT__test__19__name));
    }
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__21__d = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__21__a = 1U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__23__mosi = 1U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__23__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__23__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__23__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__23__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__23__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__23__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__23__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__23__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__23__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__23__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__23__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__23__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__23__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__23__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__23__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__23__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__23__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__23__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__23__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__23__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__23__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__23__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__23__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__23__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__24__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__21__a;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__24__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__24__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__24__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__24__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__24__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__24__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__24__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__24__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__24__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__24__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__24__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__24__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__24__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__24__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__24__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__24__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__24__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__24__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__24__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__24__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__24__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__24__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__24__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__24__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__25__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__21__d;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__25__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__25__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__25__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__25__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__25__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__25__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__25__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__25__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__25__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__25__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__25__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__25__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__25__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__25__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__25__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__25__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__25__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__25__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__25__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__25__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__25__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__25__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__25__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__25__miso)) 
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
    __Vtask_tb_wireless_tx__DOT__wtx_rdcfg__27__a = 1U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__29__mosi = 2U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__29__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__29__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__29__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__29__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__29__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__29__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__29__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__29__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__29__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__29__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__29__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__29__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__29__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__29__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__29__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__29__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__29__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__29__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__29__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__29__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__29__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__29__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__29__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__29__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__30__mosi = __Vtask_tb_wireless_tx__DOT__wtx_rdcfg__27__a;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__30__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__30__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__30__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__30__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__30__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__30__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__30__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__30__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__30__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__30__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__30__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__30__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__30__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__30__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__30__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__30__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__30__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__30__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__30__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__30__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__30__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__30__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__30__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__30__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__31__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__31__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__31__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__31__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__31__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__31__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__31__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__31__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__31__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__31__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__31__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__31__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__31__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__31__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__31__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__31__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__31__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__31__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__31__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__31__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__31__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__31__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__31__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__31__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__31__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_rdcfg__27__d = __Vtask_tb_wireless_tx__DOT__xfer__31__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    tb_wireless_tx__DOT__d = __Vtask_tb_wireless_tx__DOT__wtx_rdcfg__27__d;
    __Vtask_tb_wireless_tx__DOT__check__33__msg = VL_SFORMATF_NX("FAULT rw exp 01 got %02x",
                                                                 8,
                                                                 tb_wireless_tx__DOT__d) ;
    __Vtask_tb_wireless_tx__DOT__check__33__cond = 
        (1U == (IData)(tb_wireless_tx__DOT__d));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__33__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__33__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__34__d = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__34__a = 1U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__36__mosi = 1U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__36__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__36__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__36__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__36__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__36__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__36__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__36__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__36__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__36__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__36__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__36__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__36__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__36__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__36__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__36__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__36__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__36__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__36__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__36__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__36__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__36__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__36__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__36__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__36__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__37__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__34__a;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__37__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__37__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__37__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__37__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__37__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__37__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__37__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__37__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__37__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__37__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__37__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__37__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__37__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__37__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__37__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__37__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__37__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__37__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__37__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__37__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__37__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__37__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__37__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__37__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__38__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__34__d;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__38__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__38__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__38__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__38__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__38__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__38__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__38__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__38__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__38__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__38__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__38__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__38__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__38__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__38__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__38__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__38__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__38__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__38__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__38__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__38__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__38__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__38__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__38__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__38__miso)) 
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
    __Vtask_tb_wireless_tx__DOT__wtx_rdcfg__40__a = 1U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__42__mosi = 2U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__42__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__42__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__42__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__42__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__42__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__42__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__42__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__42__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__42__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__42__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__42__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__42__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__42__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__42__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__42__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__42__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__42__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__42__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__42__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__42__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__42__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__42__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__42__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__42__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__43__mosi = __Vtask_tb_wireless_tx__DOT__wtx_rdcfg__40__a;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__43__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__43__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__43__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__43__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__43__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__43__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__43__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__43__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__43__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__43__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__43__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__43__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__43__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__43__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__43__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__43__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__43__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__43__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__43__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__43__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__43__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__43__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__43__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__43__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__44__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__44__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__44__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__44__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__44__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__44__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__44__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__44__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__44__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__44__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__44__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__44__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__44__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__44__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__44__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__44__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__44__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__44__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__44__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__44__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__44__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__44__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__44__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__44__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__44__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_rdcfg__40__d = __Vtask_tb_wireless_tx__DOT__xfer__44__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    tb_wireless_tx__DOT__d = __Vtask_tb_wireless_tx__DOT__wtx_rdcfg__40__d;
    __Vtask_tb_wireless_tx__DOT__check__46__msg = VL_SFORMATF_NX("FAULT rw exp 00 got %02x",
                                                                 8,
                                                                 tb_wireless_tx__DOT__d) ;
    __Vtask_tb_wireless_tx__DOT__check__46__cond = 
        (0U == (IData)(tb_wireless_tx__DOT__d));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__46__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__46__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__test__47__name = std::string{"T4  WRITE_PACKET -> BUSY(T_AIR) -> DONE + IRQ, delivered"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_wireless_tx__DOT__t_name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_wireless_tx__DOT__checks 
                                               - vlSelf->tb_wireless_tx__DOT__t_prev));
    }
    vlSelf->tb_wireless_tx__DOT__t_name = __Vtask_tb_wireless_tx__DOT__test__47__name;
    vlSelf->tb_wireless_tx__DOT__t_prev = vlSelf->tb_wireless_tx__DOT__checks;
    __Vfunc_tb_wireless_tx__DOT__tmatch__48__nm = __Vtask_tb_wireless_tx__DOT__test__47__name;
    {
        if ((std::string{""} == vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__48__Vfuncout = 1U;
            goto __Vlabel4;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_wireless_tx__DOT__tmatch__48__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)))) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__48__Vfuncout = 0U;
            goto __Vlabel4;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__48__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__48__Vfuncout = 0U;
            goto __Vlabel4;
        }
        __Vfunc_tb_wireless_tx__DOT__tmatch__48__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__48__nm,
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)));
        __Vlabel4: ;
    }
    vlSelf->tb_wireless_tx__DOT__TSEL = __Vfunc_tb_wireless_tx__DOT__tmatch__48__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_wireless_tx__DOT__test__47__name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_wireless_tx__DOT__test__47__name));
    }
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__49__d = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__49__a = 0U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__51__mosi = 1U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__51__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__51__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__51__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__51__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__51__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__51__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__51__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__51__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__51__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__51__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__51__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__51__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__51__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__51__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__51__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__51__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__51__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__51__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__51__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__51__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__51__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__51__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__51__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__51__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__52__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__49__a;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__52__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__52__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__52__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__52__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__52__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__52__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__52__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__52__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__52__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__52__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__52__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__52__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__52__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__52__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__52__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__52__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__52__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__52__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__52__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__52__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__52__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__52__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__52__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__52__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__53__mosi = __Vtask_tb_wireless_tx__DOT__wtx_wrcfg__49__d;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__53__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__53__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__53__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__53__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__53__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__53__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__53__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__53__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__53__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__53__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__53__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__53__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__53__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__53__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__53__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__53__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__53__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__53__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__53__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__53__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__53__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__53__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__53__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__53__miso)) 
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
    vlSelf->tb_wireless_tx__DOT__pl.renew(4U);
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 0xd0U;
    vlSelf->tb_wireless_tx__DOT__i = 1U;
    vlSelf->tb_wireless_tx__DOT__pl.at(1U) = 0xd1U;
    vlSelf->tb_wireless_tx__DOT__i = 2U;
    vlSelf->tb_wireless_tx__DOT__pl.at(2U) = 0xd2U;
    vlSelf->tb_wireless_tx__DOT__i = 3U;
    vlSelf->tb_wireless_tx__DOT__pl.at(3U) = 0xd3U;
    vlSelf->tb_wireless_tx__DOT__i = 4U;
    vlSelf->__Vfork_1__sync.init(2U, nullptr);
    Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__0____Vfork_1__0(vlSelf);
    Vtb_wireless_tx___024root___eval_initial__TOP__Vtiming__0__0____Vfork_1__1(vlSelf);
    co_await vlSelf->__Vfork_1__sync.join(nullptr, 
                                          "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                          159);
    __Vtask_tb_wireless_tx__DOT__expect_deliver__62__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__62__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__expect_deliver__62__i, __Vtask_tb_wireless_tx__DOT__expect_deliver__62__pl.size())) {
        vlSelf->tb_wireless_tx__DOT__g_air_pl[(0xffU 
                                               & vlSelf->tb_wireless_tx__DOT__g_air_count)][(0x1fU 
                                                                                & __Vtask_tb_wireless_tx__DOT__expect_deliver__62__i)] 
            = __Vtask_tb_wireless_tx__DOT__expect_deliver__62__pl.at(__Vtask_tb_wireless_tx__DOT__expect_deliver__62__i);
        __Vtask_tb_wireless_tx__DOT__expect_deliver__62__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__expect_deliver__62__i);
    }
    vlSelf->tb_wireless_tx__DOT__g_air_ln[(0xffU & vlSelf->tb_wireless_tx__DOT__g_air_count)] 
        = __Vtask_tb_wireless_tx__DOT__expect_deliver__62__pl.size();
    vlSelf->tb_wireless_tx__DOT__g_air_count = ((IData)(1U) 
                                                + vlSelf->tb_wireless_tx__DOT__g_air_count);
    __Vtask_tb_wireless_tx__DOT__check__63__msg = VL_SFORMATF_NX("airtime %.0f ns, expected ~15000",
                                                                 64,
                                                                 vlSelf->tb_wireless_tx__DOT__tdur) ;
    __Vtask_tb_wireless_tx__DOT__check__63__cond = 
        ((vlSelf->tb_wireless_tx__DOT__tdur >= 1.42500000000000000e+04) 
         & (vlSelf->tb_wireless_tx__DOT__tdur <= 1.65000000000000000e+04));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__63__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__63__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__check__64__msg = std::string{"IRQ not asserted after DONE"};
    __Vtask_tb_wireless_tx__DOT__check__64__cond = vlSelf->tb_wireless_tx__DOT__irq;
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__64__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__64__msg));
        }
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__67__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__67__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__67__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__67__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__67__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__67__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__67__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__67__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__67__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__67__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__67__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__67__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__67__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__67__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__67__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__67__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__67__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__67__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__67__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__67__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__67__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__67__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__67__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__67__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__67__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__68__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__68__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__68__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__68__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__68__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__68__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__68__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__68__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__68__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__68__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__68__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__68__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__68__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__68__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__68__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__68__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__68__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__68__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__68__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__68__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__68__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__68__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__68__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__68__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__68__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__65__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__68__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__s = __Vtask_tb_wireless_tx__DOT__wtx_status__65__s;
    __Vtask_tb_wireless_tx__DOT__check__70__msg = std::string{"DONE not set"};
    __Vtask_tb_wireless_tx__DOT__check__70__cond = 
        (1U & ((IData)(vlSelf->tb_wireless_tx__DOT__s) 
               >> 2U));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__70__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__70__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__71__tag = 
        std::string{"T4"};
    __Vtask_tb_wireless_tx__DOT__check__72__msg = VL_SFORMATF_NX("%@: air_count exp %0d got %0d",
                                                                 -1,
                                                                 &(__Vtask_tb_wireless_tx__DOT__verify_air__71__tag),
                                                                 32,
                                                                 vlSelf->tb_wireless_tx__DOT__g_air_count,
                                                                 32,
                                                                 vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count) ;
    __Vtask_tb_wireless_tx__DOT__check__72__cond = 
        (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count 
         == vlSelf->tb_wireless_tx__DOT__g_air_count);
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__72__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__72__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__verify_air__71__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__71__i, vlSelf->tb_wireless_tx__DOT__g_air_count)) {
        __Vtask_tb_wireless_tx__DOT__check__73__msg 
            = VL_SFORMATF_NX("%@: pkt %0d len exp %0d got %0#",
                             -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__71__tag),
                             32,__Vtask_tb_wireless_tx__DOT__verify_air__71__i,
                             32,vlSelf->tb_wireless_tx__DOT__g_air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__71__i)],
                             8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
                             [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__71__i)]) ;
        __Vtask_tb_wireless_tx__DOT__check__73__cond 
            = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__71__i)] 
               == vlSelf->tb_wireless_tx__DOT__g_air_ln
               [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__71__i)]);
        if (vlSelf->tb_wireless_tx__DOT__TSEL) {
            vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__73__cond))))) {
                vlSelf->tb_wireless_tx__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__73__msg));
            }
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__71__jj = 0U;
        while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__verify_air__71__jj, 
                          vlSelf->tb_wireless_tx__DOT__g_air_ln
                          [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__71__i)])) {
            __Vtask_tb_wireless_tx__DOT__check__74__msg 
                = VL_SFORMATF_NX("%@: pkt %0d byte %0d exp %02x got %02x",
                                 -1,&(__Vtask_tb_wireless_tx__DOT__verify_air__71__tag),
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__71__i,
                                 32,__Vtask_tb_wireless_tx__DOT__verify_air__71__jj,
                                 8,vlSelf->tb_wireless_tx__DOT__g_air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__71__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__71__jj)],
                                 8,vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                                 [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__71__i)]
                                 [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__71__jj)]) ;
            __Vtask_tb_wireless_tx__DOT__check__74__cond 
                = (vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__71__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__71__jj)] 
                   == vlSelf->tb_wireless_tx__DOT__g_air_pl
                   [(0xffU & __Vtask_tb_wireless_tx__DOT__verify_air__71__i)]
                   [(0x1fU & __Vtask_tb_wireless_tx__DOT__verify_air__71__jj)]);
            if (vlSelf->tb_wireless_tx__DOT__TSEL) {
                vlSelf->tb_wireless_tx__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__74__cond))))) {
                    vlSelf->tb_wireless_tx__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_wireless_tx__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__74__msg));
                }
            }
            __Vtask_tb_wireless_tx__DOT__verify_air__71__jj 
                = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__71__jj);
        }
        __Vtask_tb_wireless_tx__DOT__verify_air__71__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__verify_air__71__i);
    }
    __Vtask_tb_wireless_tx__DOT__test__75__name = std::string{"T5  READ_ACK clears DONE/ERR/IRQ"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_wireless_tx__DOT__t_name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_wireless_tx__DOT__checks 
                                               - vlSelf->tb_wireless_tx__DOT__t_prev));
    }
    vlSelf->tb_wireless_tx__DOT__t_name = __Vtask_tb_wireless_tx__DOT__test__75__name;
    vlSelf->tb_wireless_tx__DOT__t_prev = vlSelf->tb_wireless_tx__DOT__checks;
    __Vfunc_tb_wireless_tx__DOT__tmatch__76__nm = __Vtask_tb_wireless_tx__DOT__test__75__name;
    {
        if ((std::string{""} == vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__76__Vfuncout = 1U;
            goto __Vlabel5;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_wireless_tx__DOT__tmatch__76__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)))) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__76__Vfuncout = 0U;
            goto __Vlabel5;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__76__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__76__Vfuncout = 0U;
            goto __Vlabel5;
        }
        __Vfunc_tb_wireless_tx__DOT__tmatch__76__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__76__nm,
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)));
        __Vlabel5: ;
    }
    vlSelf->tb_wireless_tx__DOT__TSEL = __Vfunc_tb_wireless_tx__DOT__tmatch__76__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_wireless_tx__DOT__test__75__name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_wireless_tx__DOT__test__75__name));
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__79__mosi = 0x50U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__79__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__79__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__79__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__79__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__79__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__79__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__79__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__79__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__79__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__79__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__79__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__79__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__79__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__79__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__79__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__79__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__79__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__79__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__79__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__79__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__79__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__79__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__79__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__79__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__80__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__80__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__80__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__80__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__80__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__80__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__80__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__80__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__80__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__80__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__80__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__80__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__80__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__80__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__80__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__80__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__80__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__80__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__80__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__80__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__80__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__80__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__80__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__80__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__80__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_read_ack__77__rc 
        = __Vtask_tb_wireless_tx__DOT__xfer__80__miso;
    __Vtask_tb_wireless_tx__DOT__xfer__81__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__81__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__81__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__81__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__81__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__81__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__81__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__81__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__81__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__81__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__81__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__81__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__81__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__81__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__81__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__81__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__81__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__81__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__81__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__81__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__81__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__81__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__81__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__81__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__81__miso)) 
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
    vlSelf->tb_wireless_tx__DOT__rc = __Vtask_tb_wireless_tx__DOT__wtx_read_ack__77__rc;
    __Vtask_tb_wireless_tx__DOT__check__83__msg = VL_SFORMATF_NX("rescode exp ACK(06) got %02x",
                                                                 8,
                                                                 vlSelf->tb_wireless_tx__DOT__rc) ;
    __Vtask_tb_wireless_tx__DOT__check__83__cond = 
        (6U == (IData)(vlSelf->tb_wireless_tx__DOT__rc));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__83__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__83__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__check__84__msg = std::string{"IRQ not cleared by READ_ACK"};
    __Vtask_tb_wireless_tx__DOT__check__84__cond = 
        (1U & (~ (IData)(vlSelf->tb_wireless_tx__DOT__irq)));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__84__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__84__msg));
        }
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__87__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__87__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__87__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__87__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__87__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__87__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__87__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__87__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__87__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__87__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__87__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__87__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__87__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__87__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__87__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__87__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__87__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__87__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__87__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__87__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__87__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__87__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__87__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__87__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__87__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__88__mosi = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__88__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__88__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__88__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__88__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__88__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__88__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__88__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__88__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__88__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__88__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__88__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__88__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__88__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__88__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__88__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__88__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__88__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__88__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__88__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__88__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__88__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__88__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__88__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__88__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_status__85__s 
        = __Vtask_tb_wireless_tx__DOT__xfer__88__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       42);
    vlSelf->tb_wireless_tx__DOT__s = __Vtask_tb_wireless_tx__DOT__wtx_status__85__s;
    __Vtask_tb_wireless_tx__DOT__check__90__msg = std::string{"DONE not cleared by READ_ACK"};
    __Vtask_tb_wireless_tx__DOT__check__90__cond = 
        (1U & (~ ((IData)(vlSelf->tb_wireless_tx__DOT__s) 
                  >> 2U)));
    if (vlSelf->tb_wireless_tx__DOT__TSEL) {
        vlSelf->tb_wireless_tx__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_wireless_tx__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__check__90__cond))))) {
            vlSelf->tb_wireless_tx__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_wireless_tx__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_wireless_tx__DOT__check__90__msg));
        }
    }
    __Vtask_tb_wireless_tx__DOT__test__91__name = std::string{"T6  multiple packets queue and deliver in order"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_wireless_tx__DOT__t_name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_wireless_tx__DOT__checks 
                                               - vlSelf->tb_wireless_tx__DOT__t_prev));
    }
    vlSelf->tb_wireless_tx__DOT__t_name = __Vtask_tb_wireless_tx__DOT__test__91__name;
    vlSelf->tb_wireless_tx__DOT__t_prev = vlSelf->tb_wireless_tx__DOT__checks;
    __Vfunc_tb_wireless_tx__DOT__tmatch__92__nm = __Vtask_tb_wireless_tx__DOT__test__91__name;
    {
        if ((std::string{""} == vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__92__Vfuncout = 1U;
            goto __Vlabel6;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_wireless_tx__DOT__tmatch__92__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)))) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__92__Vfuncout = 0U;
            goto __Vlabel6;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__92__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_wireless_tx__DOT__TESTFILT)) {
            __Vfunc_tb_wireless_tx__DOT__tmatch__92__Vfuncout = 0U;
            goto __Vlabel6;
        }
        __Vfunc_tb_wireless_tx__DOT__tmatch__92__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_wireless_tx__DOT__tmatch__92__nm,
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_wireless_tx__DOT__TESTFILT)));
        __Vlabel6: ;
    }
    vlSelf->tb_wireless_tx__DOT__TSEL = __Vfunc_tb_wireless_tx__DOT__tmatch__92__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_wireless_tx__DOT__test__91__name) 
                     & (IData)(vlSelf->tb_wireless_tx__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_wireless_tx__DOT__test__91__name));
    }
    vlSelf->tb_wireless_tx__DOT__pl.renew(3U);
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 0x50U;
    vlSelf->tb_wireless_tx__DOT__i = 1U;
    vlSelf->tb_wireless_tx__DOT__pl.at(1U) = 0x51U;
    vlSelf->tb_wireless_tx__DOT__i = 2U;
    vlSelf->tb_wireless_tx__DOT__pl.at(2U) = 0x52U;
    vlSelf->tb_wireless_tx__DOT__i = 3U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc_ok = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i);
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc)));
    }
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__95__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__mosi = (0xffU 
                                                   & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__97__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__98__mosi = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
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
    __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i, __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl.size())) {
        vlSelf->tb_wireless_tx__DOT__g_air_pl[(0xffU 
                                               & vlSelf->tb_wireless_tx__DOT__g_air_count)][(0x1fU 
                                                                                & __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i)] 
            = __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl.at(__Vtask_tb_wireless_tx__DOT__expect_deliver__100__i);
        __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i);
    }
    vlSelf->tb_wireless_tx__DOT__g_air_ln[(0xffU & vlSelf->tb_wireless_tx__DOT__g_air_count)] 
        = __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl.size();
    vlSelf->tb_wireless_tx__DOT__g_air_count = ((IData)(1U) 
                                                + vlSelf->tb_wireless_tx__DOT__g_air_count);
    vlSelf->tb_wireless_tx__DOT__k = 1U;
    vlSelf->tb_wireless_tx__DOT__pl.renew(3U);
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 0x60U;
    vlSelf->tb_wireless_tx__DOT__i = 1U;
    vlSelf->tb_wireless_tx__DOT__pl.at(1U) = 0x61U;
    vlSelf->tb_wireless_tx__DOT__i = 2U;
    vlSelf->tb_wireless_tx__DOT__pl.at(2U) = 0x62U;
    vlSelf->tb_wireless_tx__DOT__i = 3U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc_ok = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i);
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc)));
    }
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__95__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__mosi = (0xffU 
                                                   & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__97__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__98__mosi = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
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
    __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i, __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl.size())) {
        vlSelf->tb_wireless_tx__DOT__g_air_pl[(0xffU 
                                               & vlSelf->tb_wireless_tx__DOT__g_air_count)][(0x1fU 
                                                                                & __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i)] 
            = __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl.at(__Vtask_tb_wireless_tx__DOT__expect_deliver__100__i);
        __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i);
    }
    vlSelf->tb_wireless_tx__DOT__g_air_ln[(0xffU & vlSelf->tb_wireless_tx__DOT__g_air_count)] 
        = __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl.size();
    vlSelf->tb_wireless_tx__DOT__g_air_count = ((IData)(1U) 
                                                + vlSelf->tb_wireless_tx__DOT__g_air_count);
    vlSelf->tb_wireless_tx__DOT__k = 2U;
    vlSelf->tb_wireless_tx__DOT__pl.renew(3U);
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 0x70U;
    vlSelf->tb_wireless_tx__DOT__i = 1U;
    vlSelf->tb_wireless_tx__DOT__pl.at(1U) = 0x71U;
    vlSelf->tb_wireless_tx__DOT__i = 2U;
    vlSelf->tb_wireless_tx__DOT__pl.at(2U) = 0x72U;
    vlSelf->tb_wireless_tx__DOT__i = 3U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc_ok = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i);
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc)));
    }
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__95__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__mosi = (0xffU 
                                                   & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__97__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__98__mosi = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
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
    __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i, __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl.size())) {
        vlSelf->tb_wireless_tx__DOT__g_air_pl[(0xffU 
                                               & vlSelf->tb_wireless_tx__DOT__g_air_count)][(0x1fU 
                                                                                & __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i)] 
            = __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl.at(__Vtask_tb_wireless_tx__DOT__expect_deliver__100__i);
        __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i);
    }
    vlSelf->tb_wireless_tx__DOT__g_air_ln[(0xffU & vlSelf->tb_wireless_tx__DOT__g_air_count)] 
        = __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl.size();
    vlSelf->tb_wireless_tx__DOT__g_air_count = ((IData)(1U) 
                                                + vlSelf->tb_wireless_tx__DOT__g_air_count);
    vlSelf->tb_wireless_tx__DOT__k = 3U;
    vlSelf->tb_wireless_tx__DOT__pl.renew(3U);
    vlSelf->tb_wireless_tx__DOT__pl.at(0U) = 0x80U;
    vlSelf->tb_wireless_tx__DOT__i = 1U;
    vlSelf->tb_wireless_tx__DOT__pl.at(1U) = 0x81U;
    vlSelf->tb_wireless_tx__DOT__i = 2U;
    vlSelf->tb_wireless_tx__DOT__pl.at(2U) = 0x82U;
    vlSelf->tb_wireless_tx__DOT__i = 3U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc_ok = 1U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc 
            = ((IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc) 
               ^ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i));
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i);
    }
    if ((1U & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc_ok)))) {
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc 
            = (0xffU & (~ (IData)(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc)));
    }
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    __Vtask_tb_wireless_tx__DOT__xfer__95__mosi = 0x40U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__95__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__95__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__mosi = (0xffU 
                                                   & __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.size());
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__96__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__96__miso)) 
                                                   | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i, __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.size())) {
        __Vtask_tb_wireless_tx__DOT__xfer__97__mosi 
            = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__pl.at(__Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i);
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0x7fU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xbfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xdfU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xefU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xf7U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xfbU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xfdU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                   & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 1U;
        __Vtask_tb_wireless_tx__DOT__xfer__97__miso 
            = ((0xfeU & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__97__miso)) 
               | ((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                  & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                           38);
        vlSelf->tb_wireless_tx__DOT__sck = 0U;
        __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__i);
    }
    __Vtask_tb_wireless_tx__DOT__xfer__98__mosi = __Vtask_tb_wireless_tx__DOT__wtx_write_packet__93__crc;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
                                                   | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    __Vtask_tb_wireless_tx__DOT__xfer__98__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_wireless_tx__DOT__xfer__98__miso)) 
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
    __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl 
        = vlSelf->tb_wireless_tx__DOT__pl;
    __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i, __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl.size())) {
        vlSelf->tb_wireless_tx__DOT__g_air_pl[(0xffU 
                                               & vlSelf->tb_wireless_tx__DOT__g_air_count)][(0x1fU 
                                                                                & __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i)] 
            = __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl.at(__Vtask_tb_wireless_tx__DOT__expect_deliver__100__i);
        __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i 
            = ((IData)(1U) + __Vtask_tb_wireless_tx__DOT__expect_deliver__100__i);
    }
    vlSelf->tb_wireless_tx__DOT__g_air_ln[(0xffU & vlSelf->tb_wireless_tx__DOT__g_air_count)] 
        = __Vtask_tb_wireless_tx__DOT__expect_deliver__100__pl.size();
    vlSelf->tb_wireless_tx__DOT__g_air_count = ((IData)(1U) 
                                                + vlSelf->tb_wireless_tx__DOT__g_air_count);
    vlSelf->tb_wireless_tx__DOT__k = 4U;
    vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__101__s = 0U;
    vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__101__guard = 0U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       41);
    vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__104__mosi = 5U;
    vlSelf->tb_wireless_tx__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__104__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/tb/tb_wireless_tx.sv", 
                                       38);
    vlSelf->tb_wireless_tx__DOT__sck = 1U;
    vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__104__miso 
        = ((0x7fU & (IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__104__miso)) 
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
    vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__104__miso 
        = ((0xbfU & (IData)(vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__104__miso)) 
           | (((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
               & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit)) 
              << 6U));
}
