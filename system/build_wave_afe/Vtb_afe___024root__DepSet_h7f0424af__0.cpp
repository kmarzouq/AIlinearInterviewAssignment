// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_afe.h for the primary calling header

#include "Vtb_afe__pch.h"
#include "Vtb_afe__Syms.h"
#include "Vtb_afe___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_afe___024root___eval_initial__TOP__Vtiming__0(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Init
    IData/*31:0*/ tb_afe__DOT____Vrepeat2;
    tb_afe__DOT____Vrepeat2 = 0;
    IData/*31:0*/ tb_afe__DOT____Vrepeat3;
    tb_afe__DOT____Vrepeat3 = 0;
    CData/*0:0*/ __Vtask_tb_afe__DOT__check__0__cond;
    __Vtask_tb_afe__DOT__check__0__cond = 0;
    std::string __Vtask_tb_afe__DOT__check__0__m;
    CData/*0:0*/ __Vfunc_tb_afe__DOT__tmatch__1__Vfuncout;
    __Vfunc_tb_afe__DOT__tmatch__1__Vfuncout = 0;
    std::string __Vfunc_tb_afe__DOT__tmatch__1__nm;
    IData/*31:0*/ __Vtask_tb_afe__DOT__io_write__2__a;
    __Vtask_tb_afe__DOT__io_write__2__a = 0;
    IData/*31:0*/ __Vtask_tb_afe__DOT__io_write__2__d;
    __Vtask_tb_afe__DOT__io_write__2__d = 0;
    CData/*0:0*/ __Vtask_tb_afe__DOT__check__3__cond;
    __Vtask_tb_afe__DOT__check__3__cond = 0;
    std::string __Vtask_tb_afe__DOT__check__3__m;
    CData/*0:0*/ __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout;
    __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout = 0;
    std::string __Vfunc_tb_afe__DOT__tmatch__4__nm;
    IData/*31:0*/ __Vtask_tb_afe__DOT__io_read__5__a;
    __Vtask_tb_afe__DOT__io_read__5__a = 0;
    IData/*31:0*/ __Vtask_tb_afe__DOT__io_read__5__d;
    __Vtask_tb_afe__DOT__io_read__5__d = 0;
    CData/*0:0*/ __Vtask_tb_afe__DOT__check__6__cond;
    __Vtask_tb_afe__DOT__check__6__cond = 0;
    std::string __Vtask_tb_afe__DOT__check__6__m;
    CData/*0:0*/ __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout;
    __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 0;
    std::string __Vfunc_tb_afe__DOT__tmatch__7__nm;
    CData/*0:0*/ __Vtask_tb_afe__DOT__check__8__cond;
    __Vtask_tb_afe__DOT__check__8__cond = 0;
    std::string __Vtask_tb_afe__DOT__check__8__m;
    CData/*0:0*/ __Vfunc_tb_afe__DOT__tmatch__9__Vfuncout;
    __Vfunc_tb_afe__DOT__tmatch__9__Vfuncout = 0;
    std::string __Vfunc_tb_afe__DOT__tmatch__9__nm;
    CData/*0:0*/ __Vtask_tb_afe__DOT__check__10__cond;
    __Vtask_tb_afe__DOT__check__10__cond = 0;
    std::string __Vtask_tb_afe__DOT__check__10__m;
    CData/*0:0*/ __Vfunc_tb_afe__DOT__tmatch__11__Vfuncout;
    __Vfunc_tb_afe__DOT__tmatch__11__Vfuncout = 0;
    std::string __Vfunc_tb_afe__DOT__tmatch__11__nm;
    CData/*0:0*/ __Vtask_tb_afe__DOT__check__12__cond;
    __Vtask_tb_afe__DOT__check__12__cond = 0;
    std::string __Vtask_tb_afe__DOT__check__12__m;
    CData/*0:0*/ __Vfunc_tb_afe__DOT__tmatch__13__Vfuncout;
    __Vfunc_tb_afe__DOT__tmatch__13__Vfuncout = 0;
    std::string __Vfunc_tb_afe__DOT__tmatch__13__nm;
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    (void)VL_VALUEPLUSARGS_INN(64, std::string{"test=%s"}, 
                               vlSelf->tb_afe__DOT__TESTFILT);
    if (VL_UNLIKELY((std::string{""} != vlSelf->tb_afe__DOT__TESTFILT))) {
        VL_WRITEF(">> targeting test: %@\n",-1,&(vlSelf->tb_afe__DOT__TESTFILT));
    }
    if (VL_TESTPLUSARGS_I(std::string{"vcd"})) {
        __Vtemp_1[0U] = 0x2e766364U;
        __Vtemp_1[1U] = 0x5f616665U;
        __Vtemp_1[2U] = 0x7462U;
        vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(3, __Vtemp_1));
        vlSymsp->_traceDumpOpen();
    }
    vlSelf->tb_afe__DOT__expect_seq[0U] = 0x10U;
    vlSelf->tb_afe__DOT__expect_seq[1U] = 0x20U;
    vlSelf->tb_afe__DOT__expect_seq[2U] = 0x30U;
    vlSelf->tb_afe__DOT__expect_seq[3U] = 0x40U;
    vlSelf->tb_afe__DOT__expect_seq[4U] = 0x50U;
    vlSelf->tb_afe__DOT__expect_seq[5U] = 0xc0U;
    vlSelf->tb_afe__DOT__resetn = 0U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       84);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       84);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       84);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       84);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       84);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__resetn = 1U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       85);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       85);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    VL_WRITEF("============== AFE (afe_stream) verification ==============\n");
    vlSelf->tb_afe__DOT__cur_test = 1U;
    tb_afe__DOT____Vrepeat2 = 0x15eU;
    while (VL_LTS_III(32, 0U, tb_afe__DOT____Vrepeat2)) {
        co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_afe.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                           91);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        tb_afe__DOT____Vrepeat2 = (tb_afe__DOT____Vrepeat2 
                                   - (IData)(1U));
    }
    __Vtask_tb_afe__DOT__check__0__m = std::string{"T1 no IRQ before streaming enabled"};
    __Vtask_tb_afe__DOT__check__0__cond = (0U == vlSelf->tb_afe__DOT__irq_pulses);
    if (([&]() {
                __Vfunc_tb_afe__DOT__tmatch__1__nm 
                    = __Vtask_tb_afe__DOT__check__0__m;
                {
                    if ((std::string{""} == vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__1__Vfuncout = 1U;
                        goto __Vlabel1;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_afe__DOT__tmatch__1__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)))) {
                        __Vfunc_tb_afe__DOT__tmatch__1__Vfuncout = 0U;
                        goto __Vlabel1;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__1__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__1__Vfuncout = 0U;
                        goto __Vlabel1;
                    }
                    __Vfunc_tb_afe__DOT__tmatch__1__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__1__nm,
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)));
                    __Vlabel1: ;
                }
            }(), (IData)(__Vfunc_tb_afe__DOT__tmatch__1__Vfuncout))) {
        vlSelf->tb_afe__DOT__checks = ((IData)(1U) 
                                       + vlSelf->tb_afe__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_afe__DOT__check__0__cond))))) {
            vlSelf->tb_afe__DOT__errors = ((IData)(1U) 
                                           + vlSelf->tb_afe__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_afe__DOT__check__0__m));
        }
    }
    vlSelf->tb_afe__DOT__cur_test = 2U;
    __Vtask_tb_afe__DOT__io_write__2__d = 1U;
    __Vtask_tb_afe__DOT__io_write__2__a = 0x4000004U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       54);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__sel = 1U;
    vlSelf->tb_afe__DOT__iomem_addr = __Vtask_tb_afe__DOT__io_write__2__a;
    vlSelf->tb_afe__DOT__iomem_wstrb = 0xfU;
    vlSelf->tb_afe__DOT__iomem_wdata = __Vtask_tb_afe__DOT__io_write__2__d;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       55);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_afe__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_afe.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                           55);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    vlSelf->tb_afe__DOT__sel = 0U;
    vlSelf->tb_afe__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       56);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__t_prev = VL_TIME_UNITED_D(1000);
    co_await vlSelf->__VtrigSched_ha05a2e02__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.irq)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       99);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__t_now = VL_TIME_UNITED_D(1000);
    vlSelf->tb_afe__DOT__t_prev = vlSelf->tb_afe__DOT__t_now;
    __Vtask_tb_afe__DOT__io_read__5__a = 0x4000000U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__sel = 1U;
    vlSelf->tb_afe__DOT__iomem_addr = __Vtask_tb_afe__DOT__io_read__5__a;
    vlSelf->tb_afe__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       60);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_afe__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_afe.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                           60);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_afe__DOT__io_read__5__d = vlSelf->tb_afe__DOT__rdata;
    vlSelf->tb_afe__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       61);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__v = __Vtask_tb_afe__DOT__io_read__5__d;
    __Vtask_tb_afe__DOT__check__6__m = VL_SFORMATF_NX("T2 sample 0 exp %02x got %02x",
                                                      8,
                                                      vlSelf->tb_afe__DOT__expect_seq
                                                      [0U],
                                                      8,
                                                      (0xffU 
                                                       & vlSelf->tb_afe__DOT__v)) ;
    __Vtask_tb_afe__DOT__check__6__cond = ((0xffU & vlSelf->tb_afe__DOT__v) 
                                           == vlSelf->tb_afe__DOT__expect_seq
                                           [0U]);
    if (([&]() {
                __Vfunc_tb_afe__DOT__tmatch__7__nm 
                    = __Vtask_tb_afe__DOT__check__6__m;
                {
                    if ((std::string{""} == vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 1U;
                        goto __Vlabel2;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_afe__DOT__tmatch__7__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)))) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 0U;
                        goto __Vlabel2;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__7__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 0U;
                        goto __Vlabel2;
                    }
                    __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__7__nm,
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)));
                    __Vlabel2: ;
                }
            }(), (IData)(__Vfunc_tb_afe__DOT__tmatch__7__Vfuncout))) {
        vlSelf->tb_afe__DOT__checks = ((IData)(1U) 
                                       + vlSelf->tb_afe__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_afe__DOT__check__6__cond))))) {
            vlSelf->tb_afe__DOT__errors = ((IData)(1U) 
                                           + vlSelf->tb_afe__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_afe__DOT__check__6__m));
        }
    }
    vlSelf->tb_afe__DOT__s = 1U;
    co_await vlSelf->__VtrigSched_ha05a2e02__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.irq)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       99);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__t_now = VL_TIME_UNITED_D(1000);
    __Vtask_tb_afe__DOT__check__3__m = std::string{"T3 inter-sample gap too short at 1"};
    __Vtask_tb_afe__DOT__check__3__cond = ((vlSelf->tb_afe__DOT__t_now 
                                            - vlSelf->tb_afe__DOT__t_prev) 
                                           >= 1.50000000000000000e+03);
    if (([&]() {
                __Vfunc_tb_afe__DOT__tmatch__4__nm 
                    = __Vtask_tb_afe__DOT__check__3__m;
                {
                    if ((std::string{""} == vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout = 1U;
                        goto __Vlabel3;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_afe__DOT__tmatch__4__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)))) {
                        __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout = 0U;
                        goto __Vlabel3;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__4__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout = 0U;
                        goto __Vlabel3;
                    }
                    __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__4__nm,
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)));
                    __Vlabel3: ;
                }
            }(), (IData)(__Vfunc_tb_afe__DOT__tmatch__4__Vfuncout))) {
        vlSelf->tb_afe__DOT__checks = ((IData)(1U) 
                                       + vlSelf->tb_afe__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_afe__DOT__check__3__cond))))) {
            vlSelf->tb_afe__DOT__errors = ((IData)(1U) 
                                           + vlSelf->tb_afe__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_afe__DOT__check__3__m));
        }
    }
    vlSelf->tb_afe__DOT__t_prev = vlSelf->tb_afe__DOT__t_now;
    __Vtask_tb_afe__DOT__io_read__5__a = 0x4000000U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__sel = 1U;
    vlSelf->tb_afe__DOT__iomem_addr = __Vtask_tb_afe__DOT__io_read__5__a;
    vlSelf->tb_afe__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       60);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_afe__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_afe.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                           60);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_afe__DOT__io_read__5__d = vlSelf->tb_afe__DOT__rdata;
    vlSelf->tb_afe__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       61);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__v = __Vtask_tb_afe__DOT__io_read__5__d;
    __Vtask_tb_afe__DOT__check__6__m = VL_SFORMATF_NX("T2 sample 1 exp %02x got %02x",
                                                      8,
                                                      vlSelf->tb_afe__DOT__expect_seq
                                                      [1U],
                                                      8,
                                                      (0xffU 
                                                       & vlSelf->tb_afe__DOT__v)) ;
    __Vtask_tb_afe__DOT__check__6__cond = ((0xffU & vlSelf->tb_afe__DOT__v) 
                                           == vlSelf->tb_afe__DOT__expect_seq
                                           [1U]);
    if (([&]() {
                __Vfunc_tb_afe__DOT__tmatch__7__nm 
                    = __Vtask_tb_afe__DOT__check__6__m;
                {
                    if ((std::string{""} == vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 1U;
                        goto __Vlabel4;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_afe__DOT__tmatch__7__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)))) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 0U;
                        goto __Vlabel4;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__7__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 0U;
                        goto __Vlabel4;
                    }
                    __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__7__nm,
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)));
                    __Vlabel4: ;
                }
            }(), (IData)(__Vfunc_tb_afe__DOT__tmatch__7__Vfuncout))) {
        vlSelf->tb_afe__DOT__checks = ((IData)(1U) 
                                       + vlSelf->tb_afe__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_afe__DOT__check__6__cond))))) {
            vlSelf->tb_afe__DOT__errors = ((IData)(1U) 
                                           + vlSelf->tb_afe__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_afe__DOT__check__6__m));
        }
    }
    vlSelf->tb_afe__DOT__s = 2U;
    co_await vlSelf->__VtrigSched_ha05a2e02__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.irq)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       99);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__t_now = VL_TIME_UNITED_D(1000);
    __Vtask_tb_afe__DOT__check__3__m = std::string{"T3 inter-sample gap too short at 2"};
    __Vtask_tb_afe__DOT__check__3__cond = ((vlSelf->tb_afe__DOT__t_now 
                                            - vlSelf->tb_afe__DOT__t_prev) 
                                           >= 1.50000000000000000e+03);
    if (([&]() {
                __Vfunc_tb_afe__DOT__tmatch__4__nm 
                    = __Vtask_tb_afe__DOT__check__3__m;
                {
                    if ((std::string{""} == vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout = 1U;
                        goto __Vlabel5;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_afe__DOT__tmatch__4__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)))) {
                        __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout = 0U;
                        goto __Vlabel5;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__4__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout = 0U;
                        goto __Vlabel5;
                    }
                    __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__4__nm,
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)));
                    __Vlabel5: ;
                }
            }(), (IData)(__Vfunc_tb_afe__DOT__tmatch__4__Vfuncout))) {
        vlSelf->tb_afe__DOT__checks = ((IData)(1U) 
                                       + vlSelf->tb_afe__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_afe__DOT__check__3__cond))))) {
            vlSelf->tb_afe__DOT__errors = ((IData)(1U) 
                                           + vlSelf->tb_afe__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_afe__DOT__check__3__m));
        }
    }
    vlSelf->tb_afe__DOT__t_prev = vlSelf->tb_afe__DOT__t_now;
    __Vtask_tb_afe__DOT__io_read__5__a = 0x4000000U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__sel = 1U;
    vlSelf->tb_afe__DOT__iomem_addr = __Vtask_tb_afe__DOT__io_read__5__a;
    vlSelf->tb_afe__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       60);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_afe__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_afe.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                           60);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_afe__DOT__io_read__5__d = vlSelf->tb_afe__DOT__rdata;
    vlSelf->tb_afe__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       61);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__v = __Vtask_tb_afe__DOT__io_read__5__d;
    __Vtask_tb_afe__DOT__check__6__m = VL_SFORMATF_NX("T2 sample 2 exp %02x got %02x",
                                                      8,
                                                      vlSelf->tb_afe__DOT__expect_seq
                                                      [2U],
                                                      8,
                                                      (0xffU 
                                                       & vlSelf->tb_afe__DOT__v)) ;
    __Vtask_tb_afe__DOT__check__6__cond = ((0xffU & vlSelf->tb_afe__DOT__v) 
                                           == vlSelf->tb_afe__DOT__expect_seq
                                           [2U]);
    if (([&]() {
                __Vfunc_tb_afe__DOT__tmatch__7__nm 
                    = __Vtask_tb_afe__DOT__check__6__m;
                {
                    if ((std::string{""} == vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 1U;
                        goto __Vlabel6;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_afe__DOT__tmatch__7__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)))) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 0U;
                        goto __Vlabel6;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__7__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 0U;
                        goto __Vlabel6;
                    }
                    __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__7__nm,
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)));
                    __Vlabel6: ;
                }
            }(), (IData)(__Vfunc_tb_afe__DOT__tmatch__7__Vfuncout))) {
        vlSelf->tb_afe__DOT__checks = ((IData)(1U) 
                                       + vlSelf->tb_afe__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_afe__DOT__check__6__cond))))) {
            vlSelf->tb_afe__DOT__errors = ((IData)(1U) 
                                           + vlSelf->tb_afe__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_afe__DOT__check__6__m));
        }
    }
    vlSelf->tb_afe__DOT__s = 3U;
    co_await vlSelf->__VtrigSched_ha05a2e02__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.irq)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       99);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__t_now = VL_TIME_UNITED_D(1000);
    __Vtask_tb_afe__DOT__check__3__m = std::string{"T3 inter-sample gap too short at 3"};
    __Vtask_tb_afe__DOT__check__3__cond = ((vlSelf->tb_afe__DOT__t_now 
                                            - vlSelf->tb_afe__DOT__t_prev) 
                                           >= 1.50000000000000000e+03);
    if (([&]() {
                __Vfunc_tb_afe__DOT__tmatch__4__nm 
                    = __Vtask_tb_afe__DOT__check__3__m;
                {
                    if ((std::string{""} == vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout = 1U;
                        goto __Vlabel7;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_afe__DOT__tmatch__4__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)))) {
                        __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout = 0U;
                        goto __Vlabel7;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__4__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout = 0U;
                        goto __Vlabel7;
                    }
                    __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__4__nm,
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)));
                    __Vlabel7: ;
                }
            }(), (IData)(__Vfunc_tb_afe__DOT__tmatch__4__Vfuncout))) {
        vlSelf->tb_afe__DOT__checks = ((IData)(1U) 
                                       + vlSelf->tb_afe__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_afe__DOT__check__3__cond))))) {
            vlSelf->tb_afe__DOT__errors = ((IData)(1U) 
                                           + vlSelf->tb_afe__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_afe__DOT__check__3__m));
        }
    }
    vlSelf->tb_afe__DOT__t_prev = vlSelf->tb_afe__DOT__t_now;
    __Vtask_tb_afe__DOT__io_read__5__a = 0x4000000U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__sel = 1U;
    vlSelf->tb_afe__DOT__iomem_addr = __Vtask_tb_afe__DOT__io_read__5__a;
    vlSelf->tb_afe__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       60);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_afe__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_afe.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                           60);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_afe__DOT__io_read__5__d = vlSelf->tb_afe__DOT__rdata;
    vlSelf->tb_afe__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       61);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__v = __Vtask_tb_afe__DOT__io_read__5__d;
    __Vtask_tb_afe__DOT__check__6__m = VL_SFORMATF_NX("T2 sample 3 exp %02x got %02x",
                                                      8,
                                                      vlSelf->tb_afe__DOT__expect_seq
                                                      [3U],
                                                      8,
                                                      (0xffU 
                                                       & vlSelf->tb_afe__DOT__v)) ;
    __Vtask_tb_afe__DOT__check__6__cond = ((0xffU & vlSelf->tb_afe__DOT__v) 
                                           == vlSelf->tb_afe__DOT__expect_seq
                                           [3U]);
    if (([&]() {
                __Vfunc_tb_afe__DOT__tmatch__7__nm 
                    = __Vtask_tb_afe__DOT__check__6__m;
                {
                    if ((std::string{""} == vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 1U;
                        goto __Vlabel8;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_afe__DOT__tmatch__7__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)))) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 0U;
                        goto __Vlabel8;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__7__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 0U;
                        goto __Vlabel8;
                    }
                    __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__7__nm,
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)));
                    __Vlabel8: ;
                }
            }(), (IData)(__Vfunc_tb_afe__DOT__tmatch__7__Vfuncout))) {
        vlSelf->tb_afe__DOT__checks = ((IData)(1U) 
                                       + vlSelf->tb_afe__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_afe__DOT__check__6__cond))))) {
            vlSelf->tb_afe__DOT__errors = ((IData)(1U) 
                                           + vlSelf->tb_afe__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_afe__DOT__check__6__m));
        }
    }
    vlSelf->tb_afe__DOT__s = 4U;
    co_await vlSelf->__VtrigSched_ha05a2e02__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.irq)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       99);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__t_now = VL_TIME_UNITED_D(1000);
    __Vtask_tb_afe__DOT__check__3__m = std::string{"T3 inter-sample gap too short at 4"};
    __Vtask_tb_afe__DOT__check__3__cond = ((vlSelf->tb_afe__DOT__t_now 
                                            - vlSelf->tb_afe__DOT__t_prev) 
                                           >= 1.50000000000000000e+03);
    if (([&]() {
                __Vfunc_tb_afe__DOT__tmatch__4__nm 
                    = __Vtask_tb_afe__DOT__check__3__m;
                {
                    if ((std::string{""} == vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout = 1U;
                        goto __Vlabel9;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_afe__DOT__tmatch__4__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)))) {
                        __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout = 0U;
                        goto __Vlabel9;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__4__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout = 0U;
                        goto __Vlabel9;
                    }
                    __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__4__nm,
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)));
                    __Vlabel9: ;
                }
            }(), (IData)(__Vfunc_tb_afe__DOT__tmatch__4__Vfuncout))) {
        vlSelf->tb_afe__DOT__checks = ((IData)(1U) 
                                       + vlSelf->tb_afe__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_afe__DOT__check__3__cond))))) {
            vlSelf->tb_afe__DOT__errors = ((IData)(1U) 
                                           + vlSelf->tb_afe__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_afe__DOT__check__3__m));
        }
    }
    vlSelf->tb_afe__DOT__t_prev = vlSelf->tb_afe__DOT__t_now;
    __Vtask_tb_afe__DOT__io_read__5__a = 0x4000000U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__sel = 1U;
    vlSelf->tb_afe__DOT__iomem_addr = __Vtask_tb_afe__DOT__io_read__5__a;
    vlSelf->tb_afe__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       60);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_afe__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_afe.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                           60);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_afe__DOT__io_read__5__d = vlSelf->tb_afe__DOT__rdata;
    vlSelf->tb_afe__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       61);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__v = __Vtask_tb_afe__DOT__io_read__5__d;
    __Vtask_tb_afe__DOT__check__6__m = VL_SFORMATF_NX("T2 sample 4 exp %02x got %02x",
                                                      8,
                                                      vlSelf->tb_afe__DOT__expect_seq
                                                      [4U],
                                                      8,
                                                      (0xffU 
                                                       & vlSelf->tb_afe__DOT__v)) ;
    __Vtask_tb_afe__DOT__check__6__cond = ((0xffU & vlSelf->tb_afe__DOT__v) 
                                           == vlSelf->tb_afe__DOT__expect_seq
                                           [4U]);
    if (([&]() {
                __Vfunc_tb_afe__DOT__tmatch__7__nm 
                    = __Vtask_tb_afe__DOT__check__6__m;
                {
                    if ((std::string{""} == vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 1U;
                        goto __Vlabel10;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_afe__DOT__tmatch__7__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)))) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 0U;
                        goto __Vlabel10;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__7__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 0U;
                        goto __Vlabel10;
                    }
                    __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__7__nm,
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)));
                    __Vlabel10: ;
                }
            }(), (IData)(__Vfunc_tb_afe__DOT__tmatch__7__Vfuncout))) {
        vlSelf->tb_afe__DOT__checks = ((IData)(1U) 
                                       + vlSelf->tb_afe__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_afe__DOT__check__6__cond))))) {
            vlSelf->tb_afe__DOT__errors = ((IData)(1U) 
                                           + vlSelf->tb_afe__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_afe__DOT__check__6__m));
        }
    }
    vlSelf->tb_afe__DOT__s = 5U;
    co_await vlSelf->__VtrigSched_ha05a2e02__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.irq)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       99);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__t_now = VL_TIME_UNITED_D(1000);
    __Vtask_tb_afe__DOT__check__3__m = std::string{"T3 inter-sample gap too short at 5"};
    __Vtask_tb_afe__DOT__check__3__cond = ((vlSelf->tb_afe__DOT__t_now 
                                            - vlSelf->tb_afe__DOT__t_prev) 
                                           >= 1.50000000000000000e+03);
    if (([&]() {
                __Vfunc_tb_afe__DOT__tmatch__4__nm 
                    = __Vtask_tb_afe__DOT__check__3__m;
                {
                    if ((std::string{""} == vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout = 1U;
                        goto __Vlabel11;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_afe__DOT__tmatch__4__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)))) {
                        __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout = 0U;
                        goto __Vlabel11;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__4__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout = 0U;
                        goto __Vlabel11;
                    }
                    __Vfunc_tb_afe__DOT__tmatch__4__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__4__nm,
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)));
                    __Vlabel11: ;
                }
            }(), (IData)(__Vfunc_tb_afe__DOT__tmatch__4__Vfuncout))) {
        vlSelf->tb_afe__DOT__checks = ((IData)(1U) 
                                       + vlSelf->tb_afe__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_afe__DOT__check__3__cond))))) {
            vlSelf->tb_afe__DOT__errors = ((IData)(1U) 
                                           + vlSelf->tb_afe__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_afe__DOT__check__3__m));
        }
    }
    vlSelf->tb_afe__DOT__t_prev = vlSelf->tb_afe__DOT__t_now;
    __Vtask_tb_afe__DOT__io_read__5__a = 0x4000000U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__sel = 1U;
    vlSelf->tb_afe__DOT__iomem_addr = __Vtask_tb_afe__DOT__io_read__5__a;
    vlSelf->tb_afe__DOT__iomem_wstrb = 0U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       60);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    while ((1U & (~ (IData)(vlSelf->tb_afe__DOT__ready)))) {
        co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_afe.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                           60);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    __Vtask_tb_afe__DOT__io_read__5__d = vlSelf->tb_afe__DOT__rdata;
    vlSelf->tb_afe__DOT__sel = 0U;
    co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_afe.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                       61);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_afe__DOT__v = __Vtask_tb_afe__DOT__io_read__5__d;
    __Vtask_tb_afe__DOT__check__6__m = VL_SFORMATF_NX("T2 sample 5 exp %02x got %02x",
                                                      8,
                                                      vlSelf->tb_afe__DOT__expect_seq
                                                      [5U],
                                                      8,
                                                      (0xffU 
                                                       & vlSelf->tb_afe__DOT__v)) ;
    __Vtask_tb_afe__DOT__check__6__cond = ((0xffU & vlSelf->tb_afe__DOT__v) 
                                           == vlSelf->tb_afe__DOT__expect_seq
                                           [5U]);
    if (([&]() {
                __Vfunc_tb_afe__DOT__tmatch__7__nm 
                    = __Vtask_tb_afe__DOT__check__6__m;
                {
                    if ((std::string{""} == vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 1U;
                        goto __Vlabel12;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_afe__DOT__tmatch__7__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)))) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 0U;
                        goto __Vlabel12;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__7__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout = 0U;
                        goto __Vlabel12;
                    }
                    __Vfunc_tb_afe__DOT__tmatch__7__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__7__nm,
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)));
                    __Vlabel12: ;
                }
            }(), (IData)(__Vfunc_tb_afe__DOT__tmatch__7__Vfuncout))) {
        vlSelf->tb_afe__DOT__checks = ((IData)(1U) 
                                       + vlSelf->tb_afe__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_afe__DOT__check__6__cond))))) {
            vlSelf->tb_afe__DOT__errors = ((IData)(1U) 
                                           + vlSelf->tb_afe__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_afe__DOT__check__6__m));
        }
    }
    vlSelf->tb_afe__DOT__s = 6U;
    vlSelf->tb_afe__DOT__cur_test = 4U;
    vlSelf->tb_afe__DOT__stopcheck__DOT__p0 = vlSelf->tb_afe__DOT__irq_pulses;
    tb_afe__DOT____Vrepeat3 = 0x384U;
    while (VL_LTS_III(32, 0U, tb_afe__DOT____Vrepeat3)) {
        co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_afe.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                           113);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        tb_afe__DOT____Vrepeat3 = (tb_afe__DOT____Vrepeat3 
                                   - (IData)(1U));
    }
    __Vtask_tb_afe__DOT__check__8__m = std::string{"T4 IRQ fired after NSAMP samples emitted"};
    __Vtask_tb_afe__DOT__check__8__cond = (vlSelf->tb_afe__DOT__irq_pulses 
                                           == vlSelf->tb_afe__DOT__stopcheck__DOT__p0);
    if (([&]() {
                __Vfunc_tb_afe__DOT__tmatch__9__nm 
                    = __Vtask_tb_afe__DOT__check__8__m;
                {
                    if ((std::string{""} == vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__9__Vfuncout = 1U;
                        goto __Vlabel13;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_afe__DOT__tmatch__9__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)))) {
                        __Vfunc_tb_afe__DOT__tmatch__9__Vfuncout = 0U;
                        goto __Vlabel13;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__9__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__9__Vfuncout = 0U;
                        goto __Vlabel13;
                    }
                    __Vfunc_tb_afe__DOT__tmatch__9__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__9__nm,
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)));
                    __Vlabel13: ;
                }
            }(), (IData)(__Vfunc_tb_afe__DOT__tmatch__9__Vfuncout))) {
        vlSelf->tb_afe__DOT__checks = ((IData)(1U) 
                                       + vlSelf->tb_afe__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_afe__DOT__check__8__cond))))) {
            vlSelf->tb_afe__DOT__errors = ((IData)(1U) 
                                           + vlSelf->tb_afe__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_afe__DOT__check__8__m));
        }
    }
    vlSelf->tb_afe__DOT__cur_test = 5U;
    __Vtask_tb_afe__DOT__check__10__m = VL_SFORMATF_NX("T5 pulse count exp 6 got %0d",
                                                       32,
                                                       vlSelf->tb_afe__DOT__irq_pulses) ;
    __Vtask_tb_afe__DOT__check__10__cond = (6U == vlSelf->tb_afe__DOT__irq_pulses);
    if (([&]() {
                __Vfunc_tb_afe__DOT__tmatch__11__nm 
                    = __Vtask_tb_afe__DOT__check__10__m;
                {
                    if ((std::string{""} == vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__11__Vfuncout = 1U;
                        goto __Vlabel14;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_afe__DOT__tmatch__11__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)))) {
                        __Vfunc_tb_afe__DOT__tmatch__11__Vfuncout = 0U;
                        goto __Vlabel14;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__11__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__11__Vfuncout = 0U;
                        goto __Vlabel14;
                    }
                    __Vfunc_tb_afe__DOT__tmatch__11__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__11__nm,
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)));
                    __Vlabel14: ;
                }
            }(), (IData)(__Vfunc_tb_afe__DOT__tmatch__11__Vfuncout))) {
        vlSelf->tb_afe__DOT__checks = ((IData)(1U) 
                                       + vlSelf->tb_afe__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_afe__DOT__check__10__cond))))) {
            vlSelf->tb_afe__DOT__errors = ((IData)(1U) 
                                           + vlSelf->tb_afe__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_afe__DOT__check__10__m));
        }
    }
    __Vtask_tb_afe__DOT__check__12__m = std::string{"T5 IRQ held high >1 cycle (would double-latch)"};
    __Vtask_tb_afe__DOT__check__12__cond = (0U == vlSelf->tb_afe__DOT__irq_wide);
    if (([&]() {
                __Vfunc_tb_afe__DOT__tmatch__13__nm 
                    = __Vtask_tb_afe__DOT__check__12__m;
                {
                    if ((std::string{""} == vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__13__Vfuncout = 1U;
                        goto __Vlabel15;
                    }
                    if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_afe__DOT__tmatch__13__nm), 
                                   ((IData)(1U) + VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)))) {
                        __Vfunc_tb_afe__DOT__tmatch__13__Vfuncout = 0U;
                        goto __Vlabel15;
                    }
                    if ((VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__13__nm,0U,
                                     (VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT) 
                                      - (IData)(1U))) 
                         != vlSelf->tb_afe__DOT__TESTFILT)) {
                        __Vfunc_tb_afe__DOT__tmatch__13__Vfuncout = 0U;
                        goto __Vlabel15;
                    }
                    __Vfunc_tb_afe__DOT__tmatch__13__Vfuncout 
                        = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_afe__DOT__tmatch__13__nm,
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT),
                                                           VL_LEN_IN(vlSelf->tb_afe__DOT__TESTFILT)));
                    __Vlabel15: ;
                }
            }(), (IData)(__Vfunc_tb_afe__DOT__tmatch__13__Vfuncout))) {
        vlSelf->tb_afe__DOT__checks = ((IData)(1U) 
                                       + vlSelf->tb_afe__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_afe__DOT__check__12__cond))))) {
            vlSelf->tb_afe__DOT__errors = ((IData)(1U) 
                                           + vlSelf->tb_afe__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_afe__DOT__check__12__m));
        }
    }
    VL_WRITEF("-----------------------------------------------------------\nchecks run : %0d\nfailures   : %0d\n",
              32,vlSelf->tb_afe__DOT__checks,32,vlSelf->tb_afe__DOT__errors);
    if ((0U == vlSelf->tb_afe__DOT__errors)) {
        VL_WRITEF("RESULT: ALL TESTS PASSED\n");
    } else {
        VL_WRITEF("RESULT: FAILED (%0d)\n",32,vlSelf->tb_afe__DOT__errors);
    }
    if (VL_UNLIKELY((0U != vlSelf->tb_afe__DOT__errors))) {
        VL_WRITEF("[%0t] %%Fatal: tb_afe.v:127: Assertion failed in %Ntb_afe: afe tests failed\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 127, "");
    }
    VL_FINISH_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 128, "");
    vlSelf->__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vtb_afe___024root___eval_initial__TOP__Vtiming__1(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    co_await vlSelf->__VdlySched.delay(0xba43b7400ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                       131);
    VL_WRITEF("RESULT: FAILED (timeout)\n[%0t] %%Fatal: tb_afe.v:131: Assertion failed in %Ntb_afe: watchdog\n",
              64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
    VL_STOP_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 131, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_afe___024root___dump_triggers__act(Vtb_afe___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_afe___024root___eval_triggers__act(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->tb_afe__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_afe__DOT__clk__0))));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSelf->tb_afe__DOT__irq) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_afe__DOT__irq__0))));
    vlSelf->__VactTriggered.set(2U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__Vtrigprevexpr___TOP__tb_afe__DOT__clk__0 
        = vlSelf->tb_afe__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_afe__DOT__irq__0 
        = vlSelf->tb_afe__DOT__irq;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_afe___024root___dump_triggers__act(vlSelf);
    }
#endif
}
