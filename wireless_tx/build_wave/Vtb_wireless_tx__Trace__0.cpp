// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_wireless_tx__Syms.h"


void Vtb_wireless_tx___024root__trace_chg_0_sub_0(Vtb_wireless_tx___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_wireless_tx___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root__trace_chg_0\n"); );
    // Init
    Vtb_wireless_tx___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_wireless_tx___024root*>(voidSelf);
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_wireless_tx___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_wireless_tx___024root__trace_chg_0_sub_0(Vtb_wireless_tx___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[3U]))) {
        bufp->chgCData(oldp+0,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[0]),8);
        bufp->chgCData(oldp+1,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[1]),8);
        bufp->chgCData(oldp+2,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[2]),8);
        bufp->chgCData(oldp+3,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[3]),8);
        bufp->chgCData(oldp+4,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[4]),8);
        bufp->chgCData(oldp+5,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[5]),8);
        bufp->chgCData(oldp+6,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[6]),8);
        bufp->chgCData(oldp+7,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[7]),8);
        bufp->chgBit(oldp+8,((1U & vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg
                              [0U])));
        bufp->chgBit(oldp+9,((1U & (vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg
                                    [0U] >> 2U))));
        bufp->chgIData(oldp+10,(vlSelf->tb_wireless_tx__DOT__dut__DOT__pcount),32);
        bufp->chgCData(oldp+11,(vlSelf->tb_wireless_tx__DOT__dut__DOT__wp_len),8);
        bufp->chgCData(oldp+12,(vlSelf->tb_wireless_tx__DOT__dut__DOT__rx),8);
        bufp->chgCData(oldp+13,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg_addr),3);
        bufp->chgCData(oldp+14,(vlSelf->tb_wireless_tx__DOT__dut__DOT__olen),3);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgCData(oldp+15,(vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_ln[0]),8);
        bufp->chgCData(oldp+16,(vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_ln[1]),8);
        bufp->chgCData(oldp+17,(vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_ln[2]),8);
        bufp->chgCData(oldp+18,(vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_ln[3]),8);
        bufp->chgIData(oldp+19,(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i),32);
        bufp->chgIData(oldp+20,(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__nbytes),32);
        bufp->chgIData(oldp+21,(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__slot),32);
        bufp->chgCData(oldp+22,(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__crc_rx),8);
        bufp->chgCData(oldp+23,(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__crc_calc),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgCData(oldp+24,(vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[0]),8);
        bufp->chgCData(oldp+25,(vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[1]),8);
        bufp->chgCData(oldp+26,(vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[2]),8);
        bufp->chgCData(oldp+27,(vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[3]),8);
        bufp->chgCData(oldp+28,(vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[4]),8);
        bufp->chgCData(oldp+29,(vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[5]),8);
        bufp->chgCData(oldp+30,(vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[6]),8);
        bufp->chgCData(oldp+31,(vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[7]),8);
    }
    bufp->chgBit(oldp+32,(vlSelf->tb_wireless_tx__DOT__sck));
    bufp->chgBit(oldp+33,(vlSelf->tb_wireless_tx__DOT__cs_n));
    bufp->chgBit(oldp+34,(vlSelf->tb_wireless_tx__DOT__si));
    bufp->chgBit(oldp+35,(((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                           & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit))));
    bufp->chgBit(oldp+36,(vlSelf->tb_wireless_tx__DOT__irq));
    bufp->chgIData(oldp+37,(vlSelf->tb_wireless_tx__DOT__g_air_count),32);
    bufp->chgIData(oldp+38,(vlSelf->tb_wireless_tx__DOT__errors),32);
    bufp->chgIData(oldp+39,(vlSelf->tb_wireless_tx__DOT__checks),32);
    bufp->chgIData(oldp+40,(vlSelf->tb_wireless_tx__DOT__t_prev),32);
    bufp->chgIData(oldp+41,(vlSelf->tb_wireless_tx__DOT__cur_test),32);
    bufp->chgBit(oldp+42,(vlSelf->tb_wireless_tx__DOT__TSEL));
    bufp->chgIData(oldp+43,(vlSelf->tb_wireless_tx__DOT__id),32);
    bufp->chgCData(oldp+44,(vlSelf->tb_wireless_tx__DOT__s),8);
    bufp->chgCData(oldp+45,(vlSelf->tb_wireless_tx__DOT__d),8);
    bufp->chgCData(oldp+46,(vlSelf->tb_wireless_tx__DOT__rc),8);
    bufp->chgCData(oldp+47,(vlSelf->tb_wireless_tx__DOT__aircnt),8);
    bufp->chgIData(oldp+48,(vlSelf->tb_wireless_tx__DOT__i),32);
    bufp->chgIData(oldp+49,(vlSelf->tb_wireless_tx__DOT__k),32);
    bufp->chgDouble(oldp+50,(vlSelf->tb_wireless_tx__DOT__t0));
    bufp->chgDouble(oldp+52,(vlSelf->tb_wireless_tx__DOT__tdur));
    bufp->chgBit(oldp+54,(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy));
    bufp->chgBit(oldp+55,(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_done));
    bufp->chgBit(oldp+56,(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_err));
    bufp->chgCData(oldp+57,(vlSelf->tb_wireless_tx__DOT__dut__DOT__rescode),8);
    bufp->chgBit(oldp+58,(((~ (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy)) 
                           & (0U == vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count))));
    bufp->chgCData(oldp+59,(vlSelf->tb_wireless_tx__DOT__dut__DOT__status),8);
    bufp->chgIData(oldp+60,(vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_head),32);
    bufp->chgIData(oldp+61,(vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count),32);
    bufp->chgIData(oldp+62,(vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count),32);
    bufp->chgCData(oldp+63,(vlSelf->tb_wireless_tx__DOT__dut__DOT__phase),4);
    bufp->chgCData(oldp+64,(vlSelf->tb_wireless_tx__DOT__dut__DOT__bit_cnt),3);
    bufp->chgCData(oldp+65,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cmd),8);
    bufp->chgCData(oldp+66,(vlSelf->tb_wireless_tx__DOT__dut__DOT__oidx),3);
    bufp->chgCData(oldp+67,(vlSelf->tb_wireless_tx__DOT__dut__DOT__tx),8);
    bufp->chgCData(oldp+68,(vlSelf->tb_wireless_tx__DOT__dut__DOT__tx_cnt),3);
    bufp->chgBit(oldp+69,(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_oe));
    bufp->chgBit(oldp+70,(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit));
    bufp->chgBit(oldp+71,((1U & (~ (IData)(vlSelf->tb_wireless_tx__DOT__cs_n)))));
    bufp->chgIData(oldp+72,(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk1__DOT__i),32);
    bufp->chgIData(oldp+73,(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk3__DOT__i),32);
    bufp->chgIData(oldp+74,(vlSelf->tb_wireless_tx__DOT__unnamedblk1__DOT__len),32);
    bufp->chgBit(oldp+75,(vlSelf->tb_wireless_tx__DOT__unnamedblk1__DOT__good));
}

void Vtb_wireless_tx___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root__trace_cleanup\n"); );
    // Init
    Vtb_wireless_tx___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_wireless_tx___024root*>(voidSelf);
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
