// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_ai_engine_c__Syms.h"


void Vtb_ai_engine_c___024root__trace_chg_0_sub_0(Vtb_ai_engine_c___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_ai_engine_c___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root__trace_chg_0\n"); );
    // Init
    Vtb_ai_engine_c___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_ai_engine_c___024root*>(voidSelf);
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_ai_engine_c___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_ai_engine_c___024root__trace_chg_0_sub_0(Vtb_ai_engine_c___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[7U]))) {
        bufp->chgCData(oldp+0,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[0]),8);
        bufp->chgCData(oldp+1,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[1]),8);
        bufp->chgCData(oldp+2,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[2]),8);
        bufp->chgCData(oldp+3,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[3]),8);
        bufp->chgCData(oldp+4,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[4]),8);
        bufp->chgCData(oldp+5,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[5]),8);
        bufp->chgCData(oldp+6,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[6]),8);
        bufp->chgCData(oldp+7,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[7]),8);
        bufp->chgCData(oldp+8,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[8]),8);
        bufp->chgCData(oldp+9,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[9]),8);
        bufp->chgCData(oldp+10,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[10]),8);
        bufp->chgCData(oldp+11,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[11]),8);
        bufp->chgCData(oldp+12,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[12]),8);
        bufp->chgCData(oldp+13,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[13]),8);
        bufp->chgCData(oldp+14,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[14]),8);
        bufp->chgCData(oldp+15,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[15]),8);
        bufp->chgCData(oldp+16,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[0]),8);
        bufp->chgCData(oldp+17,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[1]),8);
        bufp->chgCData(oldp+18,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[2]),8);
        bufp->chgCData(oldp+19,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[3]),8);
        bufp->chgCData(oldp+20,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[4]),8);
        bufp->chgCData(oldp+21,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[5]),8);
        bufp->chgCData(oldp+22,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[6]),8);
        bufp->chgCData(oldp+23,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[7]),8);
        bufp->chgBit(oldp+24,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_run));
        bufp->chgSData(oldp+25,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_len),16);
        bufp->chgSData(oldp+26,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_cnt),16);
        bufp->chgSData(oldp+27,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_sum),16);
        bufp->chgCData(oldp+28,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_last),8);
        bufp->chgCData(oldp+29,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__len_idx),2);
        bufp->chgCData(oldp+30,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__rx),8);
        bufp->chgCData(oldp+31,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg_addr),3);
        bufp->chgIData(oldp+32,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__res),32);
        bufp->chgIData(oldp+33,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__proc_cycles),32);
        bufp->chgCData(oldp+34,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__olen),3);
        bufp->chgBit(oldp+35,((1U & (vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg
                                     [0U] >> 1U))));
    }
    if (VL_UNLIKELY((((vlSelf->__Vm_traceActivity[2U] 
                       | vlSelf->__Vm_traceActivity
                       [3U]) | vlSelf->__Vm_traceActivity
                      [4U]) | vlSelf->__Vm_traceActivity
                     [5U]))) {
        bufp->chgCData(oldp+36,(vlSelf->tb_ai_engine_c__DOT__g_w[0]),8);
        bufp->chgCData(oldp+37,(vlSelf->tb_ai_engine_c__DOT__g_w[1]),8);
        bufp->chgCData(oldp+38,(vlSelf->tb_ai_engine_c__DOT__g_w[2]),8);
        bufp->chgCData(oldp+39,(vlSelf->tb_ai_engine_c__DOT__g_w[3]),8);
        bufp->chgCData(oldp+40,(vlSelf->tb_ai_engine_c__DOT__g_w[4]),8);
        bufp->chgCData(oldp+41,(vlSelf->tb_ai_engine_c__DOT__g_w[5]),8);
        bufp->chgCData(oldp+42,(vlSelf->tb_ai_engine_c__DOT__g_w[6]),8);
        bufp->chgCData(oldp+43,(vlSelf->tb_ai_engine_c__DOT__g_w[7]),8);
        bufp->chgCData(oldp+44,(vlSelf->tb_ai_engine_c__DOT__g_w[8]),8);
        bufp->chgCData(oldp+45,(vlSelf->tb_ai_engine_c__DOT__g_w[9]),8);
        bufp->chgCData(oldp+46,(vlSelf->tb_ai_engine_c__DOT__g_w[10]),8);
        bufp->chgCData(oldp+47,(vlSelf->tb_ai_engine_c__DOT__g_w[11]),8);
        bufp->chgCData(oldp+48,(vlSelf->tb_ai_engine_c__DOT__g_w[12]),8);
        bufp->chgCData(oldp+49,(vlSelf->tb_ai_engine_c__DOT__g_w[13]),8);
        bufp->chgCData(oldp+50,(vlSelf->tb_ai_engine_c__DOT__g_w[14]),8);
        bufp->chgCData(oldp+51,(vlSelf->tb_ai_engine_c__DOT__g_w[15]),8);
        bufp->chgIData(oldp+52,(vlSelf->tb_ai_engine_c__DOT__k),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[6U])) {
        bufp->chgCData(oldp+53,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[0]),8);
        bufp->chgCData(oldp+54,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[1]),8);
        bufp->chgCData(oldp+55,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[2]),8);
        bufp->chgCData(oldp+56,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[3]),8);
        bufp->chgCData(oldp+57,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[4]),8);
        bufp->chgCData(oldp+58,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[5]),8);
        bufp->chgCData(oldp+59,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[6]),8);
        bufp->chgCData(oldp+60,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[7]),8);
        bufp->chgCData(oldp+61,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[8]),8);
        bufp->chgCData(oldp+62,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[9]),8);
        bufp->chgCData(oldp+63,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[10]),8);
        bufp->chgCData(oldp+64,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[11]),8);
        bufp->chgCData(oldp+65,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[12]),8);
        bufp->chgCData(oldp+66,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[13]),8);
        bufp->chgCData(oldp+67,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[14]),8);
        bufp->chgCData(oldp+68,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[15]),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[7U])) {
        bufp->chgCData(oldp+69,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[0]),8);
        bufp->chgCData(oldp+70,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[1]),8);
        bufp->chgCData(oldp+71,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[2]),8);
        bufp->chgCData(oldp+72,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[3]),8);
        bufp->chgCData(oldp+73,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[4]),8);
        bufp->chgCData(oldp+74,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[5]),8);
        bufp->chgCData(oldp+75,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[6]),8);
        bufp->chgCData(oldp+76,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[7]),8);
        bufp->chgEvent(oldp+77,&(vlSelf->tb_ai_engine_c__DOT__dut__DOT__ev_proc));
    }
    bufp->chgBit(oldp+78,(vlSelf->tb_ai_engine_c__DOT__sck));
    bufp->chgBit(oldp+79,(vlSelf->tb_ai_engine_c__DOT__cs_n));
    bufp->chgBit(oldp+80,(vlSelf->tb_ai_engine_c__DOT__si));
    bufp->chgBit(oldp+81,(((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                           & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit))));
    bufp->chgBit(oldp+82,(vlSelf->tb_ai_engine_c__DOT__irq));
    bufp->chgIData(oldp+83,(vlSelf->tb_ai_engine_c__DOT__errors),32);
    bufp->chgIData(oldp+84,(vlSelf->tb_ai_engine_c__DOT__checks),32);
    bufp->chgIData(oldp+85,(vlSelf->tb_ai_engine_c__DOT__t_prev),32);
    bufp->chgIData(oldp+86,(vlSelf->tb_ai_engine_c__DOT__cur_test),32);
    bufp->chgBit(oldp+87,(vlSelf->tb_ai_engine_c__DOT__TSEL));
    bufp->chgIData(oldp+88,(vlSelf->tb_ai_engine_c__DOT__g_slen),32);
    bufp->chgCData(oldp+89,(vlSelf->tb_ai_engine_c__DOT__g_th),8);
    bufp->chgBit(oldp+90,(vlSelf->tb_ai_engine_c__DOT__g_found));
    bufp->chgCData(oldp+91,(vlSelf->tb_ai_engine_c__DOT__g_osamp),8);
    bufp->chgSData(oldp+92,(vlSelf->tb_ai_engine_c__DOT__g_oidx),16);
    bufp->chgIData(oldp+93,(vlSelf->tb_ai_engine_c__DOT__id),32);
    bufp->chgCData(oldp+94,(vlSelf->tb_ai_engine_c__DOT__s),8);
    bufp->chgCData(oldp+95,(vlSelf->tb_ai_engine_c__DOT__d),8);
    bufp->chgCData(oldp+96,(vlSelf->tb_ai_engine_c__DOT__code),8);
    bufp->chgCData(oldp+97,(vlSelf->tb_ai_engine_c__DOT__samp),8);
    bufp->chgSData(oldp+98,(vlSelf->tb_ai_engine_c__DOT__idx),16);
    bufp->chgIData(oldp+99,(vlSelf->tb_ai_engine_c__DOT__n),32);
    bufp->chgIData(oldp+100,(vlSelf->tb_ai_engine_c__DOT__iter),32);
    bufp->chgBit(oldp+101,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_ready));
    bufp->chgBit(oldp+102,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_busy));
    bufp->chgBit(oldp+103,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_coeff));
    bufp->chgBit(oldp+104,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_anom));
    bufp->chgBit(oldp+105,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_err));
    bufp->chgCData(oldp+106,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__status),8);
    bufp->chgCData(oldp+107,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase),4);
    bufp->chgCData(oldp+108,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__bit_cnt),3);
    bufp->chgCData(oldp+109,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cmd),8);
    bufp->chgCData(oldp+110,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__oidx),3);
    bufp->chgCData(oldp+111,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx),8);
    bufp->chgCData(oldp+112,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx_cnt),3);
    bufp->chgBit(oldp+113,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_oe));
    bufp->chgBit(oldp+114,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit));
    bufp->chgBit(oldp+115,((1U & (~ (IData)(vlSelf->tb_ai_engine_c__DOT__cs_n)))));
    bufp->chgIData(oldp+116,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__unnamedblk1__DOT__i),32);
    bufp->chgSData(oldp+117,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__unnamedblk2__DOT__nbytes),16);
    bufp->chgCData(oldp+118,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__unnamedblk2__DOT__datasum),8);
    bufp->chgCData(oldp+119,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wv),8);
    bufp->chgIData(oldp+120,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__q),32);
}

void Vtb_ai_engine_c___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root__trace_cleanup\n"); );
    // Init
    Vtb_ai_engine_c___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_ai_engine_c___024root*>(voidSelf);
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[7U] = 0U;
}
