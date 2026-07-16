// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_afe__Syms.h"


void Vtb_afe___024root__trace_chg_0_sub_0(Vtb_afe___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_afe___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root__trace_chg_0\n"); );
    // Init
    Vtb_afe___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_afe___024root*>(voidSelf);
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_afe___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_afe___024root__trace_chg_0_sub_0(Vtb_afe___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+0,(vlSelf->tb_afe__DOT__dut__DOT__nsamp),32);
        bufp->chgIData(oldp+1,(vlSelf->tb_afe__DOT__dut__DOT__fd),32);
        bufp->chgIData(oldp+2,(vlSelf->tb_afe__DOT__dut__DOT__code),32);
        bufp->chgIData(oldp+3,(vlSelf->tb_afe__DOT__dut__DOT__ai),32);
        bufp->chgIData(oldp+4,(vlSelf->tb_afe__DOT__dut__DOT__av),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgBit(oldp+5,(vlSelf->tb_afe__DOT__resetn));
        bufp->chgBit(oldp+6,(vlSelf->tb_afe__DOT__sel));
        bufp->chgIData(oldp+7,(vlSelf->tb_afe__DOT__iomem_addr),32);
        bufp->chgCData(oldp+8,(vlSelf->tb_afe__DOT__iomem_wstrb),4);
        bufp->chgIData(oldp+9,(vlSelf->tb_afe__DOT__iomem_wdata),32);
        bufp->chgIData(oldp+10,(vlSelf->tb_afe__DOT__checks),32);
        bufp->chgIData(oldp+11,(vlSelf->tb_afe__DOT__errors),32);
        bufp->chgIData(oldp+12,(vlSelf->tb_afe__DOT__cur_test),32);
        bufp->chgCData(oldp+13,(vlSelf->tb_afe__DOT__expect_seq[0]),8);
        bufp->chgCData(oldp+14,(vlSelf->tb_afe__DOT__expect_seq[1]),8);
        bufp->chgCData(oldp+15,(vlSelf->tb_afe__DOT__expect_seq[2]),8);
        bufp->chgCData(oldp+16,(vlSelf->tb_afe__DOT__expect_seq[3]),8);
        bufp->chgCData(oldp+17,(vlSelf->tb_afe__DOT__expect_seq[4]),8);
        bufp->chgCData(oldp+18,(vlSelf->tb_afe__DOT__expect_seq[5]),8);
        bufp->chgIData(oldp+19,(vlSelf->tb_afe__DOT__v),32);
        bufp->chgIData(oldp+20,(vlSelf->tb_afe__DOT__s),32);
        bufp->chgDouble(oldp+21,(vlSelf->tb_afe__DOT__t_prev));
        bufp->chgDouble(oldp+23,(vlSelf->tb_afe__DOT__t_now));
        bufp->chgBit(oldp+25,((1U & (vlSelf->tb_afe__DOT__iomem_addr 
                                     >> 2U))));
        bufp->chgBit(oldp+26,((0U != (IData)(vlSelf->tb_afe__DOT__iomem_wstrb))));
        bufp->chgIData(oldp+27,(vlSelf->tb_afe__DOT__stopcheck__DOT__p0),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgBit(oldp+28,(vlSelf->tb_afe__DOT__ready));
        bufp->chgIData(oldp+29,(vlSelf->tb_afe__DOT__rdata),32);
        bufp->chgBit(oldp+30,(vlSelf->tb_afe__DOT__irq));
        bufp->chgBit(oldp+31,(vlSelf->tb_afe__DOT__dut__DOT__enabled));
        bufp->chgBit(oldp+32,(vlSelf->tb_afe__DOT__dut__DOT__valid));
        bufp->chgSData(oldp+33,(vlSelf->tb_afe__DOT__dut__DOT__cnt),16);
        bufp->chgIData(oldp+34,(vlSelf->tb_afe__DOT__dut__DOT__idx),32);
    }
    bufp->chgBit(oldp+35,(vlSelf->tb_afe__DOT__clk));
    bufp->chgIData(oldp+36,(vlSelf->tb_afe__DOT__irq_pulses),32);
    bufp->chgIData(oldp+37,(vlSelf->tb_afe__DOT__irq_wide),32);
}

void Vtb_afe___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root__trace_cleanup\n"); );
    // Init
    Vtb_afe___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_afe___024root*>(voidSelf);
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
