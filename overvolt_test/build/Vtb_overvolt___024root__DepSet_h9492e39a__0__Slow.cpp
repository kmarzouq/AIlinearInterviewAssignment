// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_overvolt.h for the primary calling header

#include "Vtb_overvolt__pch.h"
#include "Vtb_overvolt___024root.h"

VL_ATTR_COLD void Vtb_overvolt___024root___eval_static__TOP(Vtb_overvolt___024root* vlSelf);

VL_ATTR_COLD void Vtb_overvolt___024root___eval_static(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_static\n"); );
    // Body
    Vtb_overvolt___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[8U] = 1U;
    vlSelf->__Vm_traceActivity[7U] = 1U;
    vlSelf->__Vm_traceActivity[6U] = 1U;
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_overvolt___024root___eval_static__TOP(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_overvolt__DOT__clk = 0U;
    vlSelf->tb_overvolt__DOT__resetn = 0U;
    vlSelf->tb_overvolt__DOT__verdict_cell = 0U;
    vlSelf->tb_overvolt__DOT__ov_pulse = 0U;
    vlSelf->tb_overvolt__DOT__cpu_trap = 0U;
    vlSelf->tb_overvolt__DOT__SPAN = 0xffffffffU;
    vlSelf->tb_overvolt__DOT__forced = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__simc__DOT__step = 0U;
}

void Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_reset_TOP();

VL_ATTR_COLD void Vtb_overvolt___024root___eval_initial__TOP(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_initial__TOP\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    IData/*31:0*/ __Vilp;
    // Body
    __Vtemp_1[0U] = 0x2e637376U;
    __Vtemp_1[1U] = 0x706c6573U;
    __Vtemp_1[2U] = 0x73616dU;
    vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__fd 
        = VL_FOPEN_NN(VL_CVT_PACK_STR_NW(3, __Vtemp_1)
                      , std::string{"r"});
    ;
    if (VL_UNLIKELY((0U != vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__fd))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__nsamp = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__code 
            = VL_FGETS_NI(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__line, vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__fd);
        while ((0U != vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__code)) {
            if (((2U == VL_SSCANF_INX(64,vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__line,"%#,%#",
                                      32,&(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__ai),
                                      32,&(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__av)) ) 
                 && VL_GTS_III(32, 0x1000U, vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__nsamp))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__samples[(0xfffU 
                                                                       & vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__nsamp)] 
                    = (0xffU & vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__av);
                vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__nsamp 
                    = ((IData)(1U) + vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__nsamp);
            }
            vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__code 
                = VL_FGETS_NI(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__line, vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__fd);
        }
        VL_FCLOSE_I(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__fd); VL_WRITEF("[afe] loaded %0d samples from samples.csv\n",
                                                                                32,
                                                                                vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__nsamp);
    } else {
        vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__samples[0U] = 0x10U;
        vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__samples[1U] = 0x20U;
        vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__samples[2U] = 0x30U;
        vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__samples[3U] = 0x40U;
        vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__samples[4U] = 0x50U;
        vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__samples[5U] = 0xc0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__nsamp = 6U;
        VL_WRITEF("[afe] samples.csv not found -> fixed 6-sample fallback\n");
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0 = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1 = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wpen = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bit_cnt = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx_cnt = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_oe = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_bit = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr_idx = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__rx = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__new_sr = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr = 0U;
    __Vilp = 0U;
    while ((__Vilp <= 0x3fU)) {
        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch[__Vilp] = 0U;
        __Vilp = ((IData)(1U) + __Vilp);
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk1__DOT__i = 0x40U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__timing_err_count = 0U;
    VL_READMEM_N(true, 8, 32768, 0, std::string{"eeprom.hex"}
                 ,  &(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem)
                 , 0, ~0ULL);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_ready = 1U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_busy = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_coeff = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_run = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_anom = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_err = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[0U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[1U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[2U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[3U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[4U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[5U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[6U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[7U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_len = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_cnt = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_sum = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_last = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__len_idx = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__rx = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__bit_cnt = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cmd = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg_addr = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__res = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__proc_cycles = 1U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__olen = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__oidx = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx_cnt = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_oe = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_bit = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__ai_irq = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[0U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[1U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[2U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[3U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[4U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[5U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[6U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[7U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[8U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[9U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[0xaU] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[0xbU] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[0xcU] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[0xdU] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[0xeU] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[0xfU] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__unnamedblk1__DOT__i = 0x10U;
    Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_reset_TOP();
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[0U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[1U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[2U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[3U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[4U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[5U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[6U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[7U] = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk1__DOT__i = 8U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_busy = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_done = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_err = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__rescode = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_head = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__air_count = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pcount = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__wp_len = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__rx = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__bit_cnt = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cmd = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg_addr = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__olen = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__oidx = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx_cnt = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_oe = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_bit = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wl_irq = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__t_si_change 
        = VL_TIME_UNITED_D(1000);
}

VL_ATTR_COLD void Vtb_overvolt___024root___eval_final(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_overvolt___024root___dump_triggers__stl(Vtb_overvolt___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_overvolt___024root___eval_phase__stl(Vtb_overvolt___024root* vlSelf);

VL_ATTR_COLD void Vtb_overvolt___024root___eval_settle(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_overvolt___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("overvolt_test/tb/tb_overvolt.v", 21, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_overvolt___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_overvolt___024root___dump_triggers__stl(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

extern const VlUnpacked<VlWide<4>/*127:0*/, 256> Vtb_overvolt__ConstPool__TABLE_h2fb03f6c_0;

VL_ATTR_COLD void Vtb_overvolt___024root___stl_sequent__TOP__0(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___stl_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ tb_overvolt__DOT__dut__DOT__soc__DOT____VdfgTmp_h70c0908a__0;
    tb_overvolt__DOT__dut__DOT__soc__DOT____VdfgTmp_h70c0908a__0 = 0;
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT__sck = (2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__state));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1 
        = ((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1))
            ? ((0x23U >= (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1))
                ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs
               [vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1]
                : 0U) : 0U);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs2 
        = ((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2))
            ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs
           [vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2]
            : 0U);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_write 
        = ((IData)(vlSelf->tb_overvolt__DOT__resetn) 
           & ((~ (IData)((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state)))) 
              & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_wdata)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__irq = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__irq 
        = ((0xffffff07U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__irq) 
           | ((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wl_irq) 
                & (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
               << 7U) | ((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__ai_irq) 
                           & (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
                          << 6U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__afe_irq) 
                                     & (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
                                    << 5U))));
    __Vtableidx1 = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_state[0U] 
        = Vtb_overvolt__ConstPool__TABLE_h2fb03f6c_0
        [__Vtableidx1][0U];
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_state[1U] 
        = Vtb_overvolt__ConstPool__TABLE_h2fb03f6c_0
        [__Vtableidx1][1U];
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_state[2U] 
        = Vtb_overvolt__ConstPool__TABLE_h2fb03f6c_0
        [__Vtableidx1][2U];
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_state[3U] 
        = Vtb_overvolt__ConstPool__TABLE_h2fb03f6c_0
        [__Vtableidx1][3U];
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_write = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycle) 
           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycleh) 
              | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstr) 
                 | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstrh))));
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__status 
        = ((0xf0U & (vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count 
                     << 4U)) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_err) 
                                 << 3U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_done) 
                                            << 2U) 
                                           | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_busy) 
                                               << 1U) 
                                              | ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_busy)) 
                                                 & (0U 
                                                    == vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count))))));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_imm 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_imm;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_opcode 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_opcode;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs1 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rs1;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs2 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rs2;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rd 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rd;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_do = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_do = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_do = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_do = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__eeprom__cs_n 
        = (1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__csb));
    vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__aieng__cs_n 
        = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__csb) 
                 >> 1U));
    vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__wtx__cs_n 
        = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__csb) 
                 >> 2U));
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__status 
        = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wpen) 
            << 7U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1) 
                       << 3U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                  << 2U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                                             << 1U) 
                                            | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip)))));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_obuffer 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_ibuffer 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__launch_next_insn 
        = ((0x40U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state)) 
           & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger) 
              & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_delay) 
                 | ((~ (IData)((0U != ((~ vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask) 
                                       & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_pending)))) 
                    | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active)))));
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__status 
        = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_err) 
            << 5U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_anom) 
                       << 4U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_run) 
                                  << 3U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_coeff) 
                                             << 2U) 
                                            | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_busy) 
                                                << 1U) 
                                               | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_ready))))));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_wrdata = 0U;
    if ((0x40U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state))) {
        if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_write = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_wrdata 
                = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc 
                   + ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_compr)
                       ? 2U : 4U));
        } else if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store) 
                    & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_write = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_wrdata 
                = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_stalu)
                    ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_q
                    : vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out);
        } else if ((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_write = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_wrdata 
                = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_next_pc 
                   | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_compr));
        } else if ((2U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_write = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_wrdata 
                = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_pending 
                   & (~ vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask));
        }
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT____VdfgTmp_hb06275b1__0 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst) 
           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rdata) 
              | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_wdata)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_eq 
        = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
           == vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_lts 
        = VL_LTS_III(32, vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1, vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_ltu 
        = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
           < vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_trap 
        = (1U & (~ ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lui) 
                    | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_auipc) 
                       | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jal) 
                          | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jalr) 
                             | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_beq) 
                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bne) 
                                   | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_blt) 
                                      | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bge) 
                                         | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bltu) 
                                            | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bgeu) 
                                               | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lb) 
                                                  | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lh) 
                                                     | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lw) 
                                                        | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lbu) 
                                                           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lhu) 
                                                              | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sb) 
                                                                 | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sh) 
                                                                    | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sw) 
                                                                       | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_addi) 
                                                                          | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slti) 
                                                                             | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltiu) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xori) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_ori) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_andi) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slli) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srli) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srai) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_add) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sub) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sll) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slt) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltu) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xor) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srl) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sra) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_or) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_and) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycle) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycleh) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstr) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstrh) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_fence) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_getq) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_setq) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_retirq) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_maskirq) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_timer) 
                                                                                | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_waitirq))))))))))))))))))))))))))))))))))))))))))))))))));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0ULL;
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lui) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6c7569ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_auipc) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6175697063ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jal) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6a616cULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jalr) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6a616c72ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_beq) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x626571ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bne) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x626e65ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_blt) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x626c74ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bge) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x626765ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bltu) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x626c7475ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bgeu) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x62676575ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lb) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6c62ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lh) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6c68ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lw) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6c77ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lbu) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6c6275ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lhu) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6c6875ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sb) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x7362ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sh) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x7368ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sw) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x7377ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_addi) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x61646469ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slti) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x736c7469ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltiu) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x736c746975ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xori) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x786f7269ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_ori) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6f7269ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_andi) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x616e6469ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slli) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x736c6c69ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srli) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x73726c69ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srai) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x73726169ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_add) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x616464ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sub) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x737562ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sll) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x736c6cULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slt) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x736c74ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltu) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x736c7475ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xor) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x786f72ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srl) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x73726cULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sra) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x737261ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_or) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6f72ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_and) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x616e64ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycle) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x72646379636c65ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycleh) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x72646379636c6568ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstr) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x7264696e737472ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstrh) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x7264696e73747268ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_fence) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x66656e6365ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_getq) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x67657471ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_setq) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x73657471ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_retirq) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x726574697271ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_maskirq) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6d61736b697271ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_waitirq) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x77616974697271ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_timer) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x74696d6572ULL;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_oe = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_oe = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe = 0U;
    if ((0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__dummy_count))) {
        if ((0U != (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr) 
                     << 2U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi) 
                                << 1U) | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi))))) {
            if ((2U == (6U & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr) 
                               << 2U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi) 
                                          << 1U) | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi)))))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_do 
                    = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                             >> 7U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_do 
                    = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                             >> 6U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_do 
                    = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                             >> 5U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_oe 
                    = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_oe 
                    = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe 
                    = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
            } else if ((6U == (6U & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr) 
                                      << 2U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi) 
                                                 << 1U) 
                                                | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi)))))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_do 
                    = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                             >> 7U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_do 
                    = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                             >> 6U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_do 
                    = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                             >> 5U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_oe 
                    = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_oe 
                    = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe 
                    = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
            } else if ((1U == (1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_do 
                    = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                             >> 7U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe 
                    = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
            }
        }
        if ((0U == (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr) 
                     << 2U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi) 
                                << 1U) | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi))))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_do 
                = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                         >> 7U));
            if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_obuffer 
                    = (0xfeU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                                << 1U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count 
                    = (0xfU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count) 
                               - (0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count))));
            }
            if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_ibuffer 
                    = (0xfeU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer) 
                                << 1U));
            }
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch 
                = (0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe = 1U;
        } else if ((2U == (6U & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr) 
                                  << 2U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi) 
                                             << 1U) 
                                            | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi)))))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_do 
                = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                         >> 4U));
            if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_obuffer 
                    = (0xf0U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                                << 4U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count 
                    = (0xfU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count) 
                               - ((IData)((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count))) 
                                  << 2U)));
            }
            if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_ibuffer 
                    = (0xf0U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer) 
                                << 4U));
            }
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch 
                = (0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe 
                = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
        } else if ((6U == (6U & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr) 
                                  << 2U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi) 
                                             << 1U) 
                                            | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi)))))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_do 
                = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                         >> 4U));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_obuffer 
                = (0xf0U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                            << 4U));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_ibuffer 
                = (0xf0U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer) 
                            << 4U));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count 
                = (0xfU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count) 
                           - ((IData)((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count))) 
                              << 2U)));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch 
                = (0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe 
                = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
        } else if ((1U == (1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_do 
                = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                         >> 6U));
            if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_obuffer 
                    = (0xfcU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                                << 2U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count 
                    = (0xfU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count) 
                               - ((IData)((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count))) 
                                  << 1U)));
            }
            if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_ibuffer 
                    = (0xfcU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer) 
                                << 2U));
            }
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch 
                = (0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe 
                = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
        }
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word_q;
    if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__prefetched_high_word)))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word = 0U;
    }
    if ((1U & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch) 
                | (0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state))) 
               | (~ (IData)(vlSelf->tb_overvolt__DOT__resetn))))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word = 1U;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio_cfgreg_sel 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid) 
           & (0x2000000U == vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_div_sel 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid) 
           & (0x2000004U == vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT____VdfgTmp_hed8d3454__0 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch) 
           | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_pc 
        = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch) 
            & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store))
            ? (0xfffffffeU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out)
            : vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_next_pc);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__valid 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid) 
           & ((0x8000U <= vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr) 
              & (0x2000000U > vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_dat_sel 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid) 
           & (0x2000008U == vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr));
    vlSelf->tb_overvolt__DOT__dut__DOT__iomem_valid 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid) 
           & (1U < (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                    >> 0x18U)));
    vlSelf->tb_overvolt__DOT__dut__DOT__so__en0 = (
                                                   (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__eeprom__cs_n)) 
                                                   & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_oe));
    vlSelf->tb_overvolt__DOT__dut__DOT__so__en1 = (
                                                   (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__aieng__cs_n)) 
                                                   & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_oe));
    vlSelf->tb_overvolt__DOT__dut__DOT__so__en2 = (
                                                   (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__wtx__cs_n)) 
                                                   & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_oe));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid) 
           & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch) 
              & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__dout_valid 
        = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr_q)
             ? ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__last_fetch)) 
                & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__fetch))
             : ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__fetch)) 
                & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch))) 
           & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0 = 0U;
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_beq) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_eq;
    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bne) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0 
            = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_eq)));
    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bge) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0 
            = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_lts)));
    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bgeu) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0 
            = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_ltu)));
    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_slti_blt_slt) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_lts;
    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sltiu_bltu_sltu) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_ltu;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out = 0U;
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lui_auipc_jal_jalr_addi_add_sub) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sub)
                ? (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                   - vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2)
                : (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                   + vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2));
    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_compare) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0;
    } else if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xori) 
                | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xor))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out 
            = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
               ^ vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2);
    } else if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_ori) 
                | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_or))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out 
            = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
               | vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2);
    } else if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_andi) 
                | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_and))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out 
            = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
               & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2);
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_instr 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_ascii_instr;
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_next) {
        if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger_q) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_imm 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_imm;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_opcode 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_opcode;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs1 
                = (0x1fU & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rs1));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs2 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rs2;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rd 
                = (0x1fU & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rd));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_instr 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_ascii_instr;
        } else {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_imm 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_opcode 
                = ((3U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_insn_opcode))
                    ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_insn_opcode
                    : (0xffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_insn_opcode));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs1 
                = (0x1fU & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs2 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rd 
                = (0x1fU & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_instr 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr;
        }
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__cfgreg_we 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio_cfgreg_sel)
            ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb)
            : 0U);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_div_we 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_div_sel)
            ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb)
            : 0U);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT____VdfgTmp_hed8d3454__0) 
           & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword)) 
              & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_pc 
                 >> 1U)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimem_ready 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__valid) 
           & (((0xffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr) 
               == vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_addr) 
              & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_valid)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_dat_we 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_dat_sel) 
           & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb));
    vlSelf->tb_overvolt__DOT__dut__DOT__sel_spi = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__iomem_valid) 
                                                   & (3U 
                                                      == 
                                                      (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                                                       >> 0x18U)));
    vlSelf->tb_overvolt__DOT__dut__DOT__sel_afe = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__iomem_valid) 
                                                   & (4U 
                                                      == 
                                                      (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                                                       >> 0x18U)));
    vlSelf->tb_overvolt__DOT__dut__DOT__sel_sim = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__iomem_valid) 
                                                   & (5U 
                                                      == 
                                                      (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                                                       >> 0x18U)));
    tb_overvolt__DOT__dut__DOT__soc__DOT____VdfgTmp_h70c0908a__0 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__iomem_valid) 
           & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_spi) 
               | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_afe)) 
              | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_sim)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword) 
           & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word)) 
              & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__prefetched_high_word)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__jump 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__valid) 
           & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimem_ready)) 
              & (((0xffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr) 
                  != ((IData)(4U) + vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_addr)) 
                 & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_valid))));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata 
        = ((IData)(tb_overvolt__DOT__dut__DOT__soc__DOT____VdfgTmp_h70c0908a__0)
            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__sel_spi)
                ? vlSelf->tb_overvolt__DOT__dut__DOT__rd_spi
                : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__sel_afe)
                    ? vlSelf->tb_overvolt__DOT__dut__DOT__rd_afe
                    : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__sel_sim)
                        ? vlSelf->tb_overvolt__DOT__dut__DOT__rd_sim
                        : 0U))) : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimem_ready)
                                    ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimem_rdata
                                    : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__ram_ready)
                                        ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__ram_rdata
                                        : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio_cfgreg_sel)
                                            ? (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en) 
                                                << 0x1fU) 
                                               | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr) 
                                                   << 0x16U) 
                                                  | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_qspi) 
                                                      << 0x15U) 
                                                     | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_cont) 
                                                         << 0x14U) 
                                                        | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_dummy) 
                                                            << 0x10U) 
                                                           | ((0x800U 
                                                               & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                    ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_oe)
                                                                    : 
                                                                   ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                                                    >> 3U)) 
                                                                  << 0xbU)) 
                                                              | ((0x400U 
                                                                  & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                       ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_oe)
                                                                       : 
                                                                      ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                                                       >> 2U)) 
                                                                     << 0xaU)) 
                                                                 | ((0x200U 
                                                                     & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                          ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe)
                                                                          : 
                                                                         ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                                                          >> 1U)) 
                                                                        << 9U)) 
                                                                    | ((0x100U 
                                                                        & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                             ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe)
                                                                             : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe)) 
                                                                           << 8U)) 
                                                                       | ((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                             ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_csb)
                                                                             : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_csb)) 
                                                                           << 5U) 
                                                                          | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                               ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk)
                                                                               : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_clk)) 
                                                                             << 4U)))))))))))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_div_sel)
                                                ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider
                                                : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_dat_sel)
                                                    ? 
                                                   ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_valid)
                                                     ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_data)
                                                     : 0xffffffffU)
                                                    : 0U))))));
    if ((0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wdata 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wstrb = 0xfU;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_word 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata;
    } else if ((1U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wdata 
            = ((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2 
                << 0x10U) | (0xffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2));
        if ((2U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1)) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wstrb = 0xcU;
            if ((2U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1)) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_word 
                    = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata 
                       >> 0x10U);
            }
        } else {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wstrb = 3U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_word 
                = (0xffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata);
        }
    } else if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wdata 
            = ((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2 
                << 0x18U) | ((0xff0000U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2 
                                           << 0x10U)) 
                             | ((0xff00U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2 
                                            << 8U)) 
                                | (0xffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2))));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wstrb 
            = (0xfU & ((IData)(1U) << (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_word 
            = ((2U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1)
                ? ((1U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1)
                    ? (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata 
                       >> 0x18U) : (0xffU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata 
                                             >> 0x10U)))
                : ((1U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1)
                    ? (0xffU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata 
                                >> 8U)) : (0xffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata)));
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_ready 
        = ((IData)(tb_overvolt__DOT__dut__DOT__soc__DOT____VdfgTmp_h70c0908a__0) 
           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimem_ready) 
              | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__ram_ready) 
                 | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio_cfgreg_sel) 
                    | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_div_sel) 
                       | ((~ ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_dat_we) 
                              & ((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt)) 
                                 | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy)))) 
                          & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_dat_sel)))))));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__memory__wen 
        = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid) 
            & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_ready)) 
               & (0x8000U > vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr)))
            ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb)
            : 0U);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer 
        = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_ready) 
            & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid)) 
           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word) 
              & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst)));
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_xfer 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__last_mem_valid)
                ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_reg)
                : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata;
    } else {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_xfer = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word)
            ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_16bit_buffer)
            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword)
                ? ((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle 
                    << 0x10U) | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_16bit_buffer))
                : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword)
                    ? VL_SHIFTR_III(32,32,32, vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle, 0x10U)
                    : vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done 
        = ((IData)(vlSelf->tb_overvolt__DOT__resetn) 
           & ((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer) 
                & ((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state)) 
                   & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT____VdfgTmp_hb06275b1__0))) 
               | ((3U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state)) 
                  & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst))) 
              & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword)) 
                 | ((~ (IData)((3U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)))) 
                    & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer)))));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_read 
        = ((IData)(vlSelf->tb_overvolt__DOT__resetn) 
           & (((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word)) 
               & ((~ (IData)((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state)))) 
                  & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst) 
                     | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch) 
                        | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rdata))))) 
              | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_xfer) 
                 & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword)) 
                    & (3U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))))));
}

VL_ATTR_COLD void Vtb_overvolt___024root___eval_stl(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_overvolt___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[8U] = 1U;
        vlSelf->__Vm_traceActivity[7U] = 1U;
        vlSelf->__Vm_traceActivity[6U] = 1U;
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vtb_overvolt___024root___eval_triggers__stl(Vtb_overvolt___024root* vlSelf);

VL_ATTR_COLD bool Vtb_overvolt___024root___eval_phase__stl(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_overvolt___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_overvolt___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_overvolt___024root___dump_triggers__act(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_overvolt.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge tb_overvolt.clk)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge tb_overvolt.dut.__Vcellinp__eeprom__cs_n)\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @(posedge tb_overvolt.dut.sck)\n");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 4 is active: @(negedge tb_overvolt.dut.sck)\n");
    }
    if ((0x20ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 5 is active: @(posedge tb_overvolt.dut.__Vcellinp__eeprom__cs_n)\n");
    }
    if ((0x40ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 6 is active: @(negedge tb_overvolt.dut.__Vcellinp__aieng__cs_n)\n");
    }
    if ((0x80ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 7 is active: @(posedge tb_overvolt.dut.__Vcellinp__aieng__cs_n)\n");
    }
    if ((0x100ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 8 is active: @(negedge tb_overvolt.dut.__Vcellinp__wtx__cs_n)\n");
    }
    if ((0x200ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 9 is active: @(posedge tb_overvolt.dut.__Vcellinp__wtx__cs_n)\n");
    }
    if ((0x400ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 10 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((0x800ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 11 is active: @([changed] (((~ (tb_overvolt.dut.wtx.cfg[3'h0])[2]) & (32'sh0 < tb_overvolt.dut.wtx.fifo_count)) & (~ tb_overvolt.dut.wtx.f_busy)))\n");
    }
    if ((0x1000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 12 is active: @([event] tb_overvolt.dut.eeprom.ev_twc)\n");
    }
    if ((0x2000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 13 is active: @([event] tb_overvolt.dut.aieng.ev_proc)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_overvolt___024root___dump_triggers__nba(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_overvolt.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge tb_overvolt.clk)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge tb_overvolt.dut.__Vcellinp__eeprom__cs_n)\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @(posedge tb_overvolt.dut.sck)\n");
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 4 is active: @(negedge tb_overvolt.dut.sck)\n");
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 5 is active: @(posedge tb_overvolt.dut.__Vcellinp__eeprom__cs_n)\n");
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 6 is active: @(negedge tb_overvolt.dut.__Vcellinp__aieng__cs_n)\n");
    }
    if ((0x80ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 7 is active: @(posedge tb_overvolt.dut.__Vcellinp__aieng__cs_n)\n");
    }
    if ((0x100ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 8 is active: @(negedge tb_overvolt.dut.__Vcellinp__wtx__cs_n)\n");
    }
    if ((0x200ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 9 is active: @(posedge tb_overvolt.dut.__Vcellinp__wtx__cs_n)\n");
    }
    if ((0x400ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 10 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((0x800ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 11 is active: @([changed] (((~ (tb_overvolt.dut.wtx.cfg[3'h0])[2]) & (32'sh0 < tb_overvolt.dut.wtx.fifo_count)) & (~ tb_overvolt.dut.wtx.f_busy)))\n");
    }
    if ((0x1000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 12 is active: @([event] tb_overvolt.dut.eeprom.ev_twc)\n");
    }
    if ((0x2000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 13 is active: @([event] tb_overvolt.dut.aieng.ev_proc)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_overvolt___024root___ctor_var_reset(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_overvolt__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__resetn = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__verdict_cell = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__ov_pulse = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__cpu_trap = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__SPAN = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__k = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__forced = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__iomem_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__afe_irq = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__ai_irq = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__wl_irq = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__sck = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__csb = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__sel_spi = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__sel_afe = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__sel_sim = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__rdy_spi = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__rdy_afe = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__rdy_sim = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__rd_spi = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__rd_afe = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__rd_sim = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__eeprom__cs_n = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__aieng__cs_n = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__wtx__cs_n = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__so__en0 = 0;
    vlSelf->tb_overvolt__DOT__dut__DOT__so__en1 = 0;
    vlSelf->tb_overvolt__DOT__dut__DOT__so__en2 = 0;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__irq = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_instr = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimem_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimem_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__ram_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__ram_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio_cfgreg_sel = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_div_sel = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_dat_sel = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__cfgreg_we = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__valid = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_dat_we = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_div_we = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__memory__wen = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__trap = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_read = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_write = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wstrb = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_insn = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_wr = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_rd = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_wait = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__eoi = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__trace_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__trace_data = VL_RAND_RESET_Q(36);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_cycle = VL_RAND_RESET_Q(64);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_instr = VL_RAND_RESET_Q(64);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_next_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2 = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh = VL_RAND_RESET_I(5);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_insn_opcode = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_opcode = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_delay = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_pending = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__timer = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state = VL_RAND_RESET_I(2);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize = VL_RAND_RESET_I(2);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_word = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rdata = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_wdata = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__last_mem_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_xfer = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__prefetched_high_word = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_16bit_buffer = VL_RAND_RESET_I(16);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lui = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_auipc = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jal = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jalr = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_beq = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bne = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_blt = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bge = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bltu = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bgeu = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lb = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lh = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lw = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lbu = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lhu = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sb = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sh = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sw = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_addi = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slti = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltiu = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xori = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_ori = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_andi = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slli = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srli = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srai = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_add = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sub = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sll = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slt = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltu = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xor = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srl = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sra = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_or = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_and = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycle = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycleh = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstr = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstrh = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_ecall_ebreak = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_fence = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_getq = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_setq = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_retirq = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_maskirq = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_waitirq = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_timer = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_trap = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd = VL_RAND_RESET_I(6);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 = VL_RAND_RESET_I(6);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2 = VL_RAND_RESET_I(5);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger_q = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger_q = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__compressed_instr = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lui_auipc_jal = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lb_lh_lw_lbu_lhu = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_slli_srli_srai = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_jalr_addi_slti_sltiu_xori_ori_andi = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sb_sh_sw = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sll_srl_sra = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lui_auipc_jal_jalr_addi_add_sub = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_slti_blt_slt = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sltiu_bltu_sltu = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lbu_lhu_lw = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_compare = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = VL_RAND_RESET_Q(64);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_instr = VL_RAND_RESET_Q(64);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_imm = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs1 = VL_RAND_RESET_I(5);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs2 = VL_RAND_RESET_I(5);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rd = VL_RAND_RESET_I(5);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs2val = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs2val_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_ascii_instr = VL_RAND_RESET_Q(64);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_imm = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_opcode = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rs1 = VL_RAND_RESET_I(5);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rs2 = VL_RAND_RESET_I(5);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rd = VL_RAND_RESET_I(5);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_next = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__launch_next_insn = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_valid_insn = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_ascii_instr = VL_RAND_RESET_Q(64);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_imm = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_opcode = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rs1 = VL_RAND_RESET_I(5);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rs2 = VL_RAND_RESET_I(5);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rd = VL_RAND_RESET_I(5);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state = VL_RAND_RESET_I(2);
    VL_RAND_RESET_W(128, vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_state);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_rinst = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_rdata = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_wdata = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_stalu = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_compr = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_trace = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lu = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lh = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lb = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd = VL_RAND_RESET_I(6);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__current_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_timeout_counter = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_timeout = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__do_waitirq = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_q = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0 = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0_q = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_wait = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_wait_2 = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_eq = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_ltu = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_lts = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word_q = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_write = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_wrdata = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1 = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs2 = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT____VdfgTmp_hed8d3454__0 = 0;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT____VdfgTmp_hb06275b1__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 36; ++__Vi0) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT____Vlvbound_h0dd436c5__0 = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_data = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_tag = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_cont = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_qspi = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ddr = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_rd = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__dout_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__buffer = VL_RAND_RESET_I(24);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_addr = VL_RAND_RESET_I(24);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_wait = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_inc = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__jump = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__softreset = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_qspi = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_cont = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_dummy = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_csb = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_clk = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_do = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_csb = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_oe = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_oe = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_do = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_do = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_do = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_do = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_90 = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_90 = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_90 = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_90 = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__dummy_count = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_cont = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr_q = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag_q = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_obuffer = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_ibuffer = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__fetch = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__last_fetch = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_pattern = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_data = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_pattern = VL_RAND_RESET_I(10);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_divcnt = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 8192; ++__Vi0) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__state = VL_RAND_RESET_I(2);
    vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__bitcnt = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__shreg = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__rxreg = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__dc = VL_RAND_RESET_I(16);
    vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__hold = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__samples[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__nsamp = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__fd = 0;
    vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__code = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__ai = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__av = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__enabled = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__valid = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__cnt = VL_RAND_RESET_I(16);
    vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__idx = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__simc__DOT__step = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__timing_err_count = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32768; ++__Vi0) {
        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0 = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1 = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wpen = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__status = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase = VL_RAND_RESET_I(3);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__rx = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bit_cnt = VL_RAND_RESET_I(3);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr = VL_RAND_RESET_I(24);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr_idx = VL_RAND_RESET_I(2);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__new_sr = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx_cnt = VL_RAND_RESET_I(3);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_oe = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_bit = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount = 0;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr = VL_RAND_RESET_I(24);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__t_cs_fall = 0;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__t_sck_rise = 0;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__t_sck_fall = 0;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__t_si_change = 0;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__first_sck = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk1__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk2__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base = 0;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_busy = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_coeff = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_run = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_anom = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_err = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__status = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_len = VL_RAND_RESET_I(16);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_cnt = VL_RAND_RESET_I(16);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_sum = VL_RAND_RESET_I(16);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_last = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__len_idx = VL_RAND_RESET_I(2);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__rx = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__bit_cnt = VL_RAND_RESET_I(3);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cmd = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg_addr = VL_RAND_RESET_I(3);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__res = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__proc_cycles = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__olen = VL_RAND_RESET_I(3);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__oidx = VL_RAND_RESET_I(3);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx_cnt = VL_RAND_RESET_I(3);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_oe = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_bit = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__unnamedblk1__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__unnamedblk2__DOT__nbytes = VL_RAND_RESET_I(16);
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__unnamedblk2__DOT__datasum = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_busy = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_done = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_err = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__rescode = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__status = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 32; ++__Vi1) {
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_pl[__Vi0][__Vi1] = VL_RAND_RESET_I(8);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_ln[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_head = 0;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count = 0;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__air_count = 0;
    for (int __Vi0 = 0; __Vi0 < 33; ++__Vi0) {
        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pbuf[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pcount = 0;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__wp_len = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase = VL_RAND_RESET_I(4);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__rx = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__bit_cnt = VL_RAND_RESET_I(3);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cmd = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg_addr = VL_RAND_RESET_I(3);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__olen = VL_RAND_RESET_I(3);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__oidx = VL_RAND_RESET_I(3);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx_cnt = VL_RAND_RESET_I(3);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_oe = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_bit = VL_RAND_RESET_I(1);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk1__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__nbytes = 0;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__slot = 0;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__crc_rx = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__crc_calc = VL_RAND_RESET_I(8);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk3__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT____Vlvbound_h322bb610__0 = VL_RAND_RESET_I(8);
    vlSelf->__Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__shreg = VL_RAND_RESET_I(8);
    vlSelf->__Vtrigprevexpr___TOP__tb_overvolt__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_overvolt__DOT__dut__DOT____Vcellinp__eeprom__cs_n__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_overvolt__DOT__dut__DOT__sck__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_overvolt__DOT__dut__DOT____Vcellinp__aieng__cs_n__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_overvolt__DOT__dut__DOT____Vcellinp__wtx__cs_n__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h00b4cdb6__0 = VL_RAND_RESET_I(1);
    vlSelf->__VactDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 9; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
