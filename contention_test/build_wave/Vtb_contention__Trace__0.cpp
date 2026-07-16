// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_contention__Syms.h"


void Vtb_contention___024root__trace_chg_0_sub_0(Vtb_contention___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_contention___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root__trace_chg_0\n"); );
    // Init
    Vtb_contention___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_contention___024root*>(voidSelf);
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_contention___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_contention___024root__trace_chg_0_sub_0(Vtb_contention___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+0,(vlSelf->tb_contention__DOT__eep__DOT__timing_err_count),32);
        bufp->chgDouble(oldp+1,(vlSelf->tb_contention__DOT__eep__DOT__t_si_change));
        bufp->chgIData(oldp+3,(vlSelf->tb_contention__DOT__eep__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+4,(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgBit(oldp+5,(vlSelf->tb_contention__DOT__resetn));
        bufp->chgIData(oldp+6,(vlSelf->tb_contention__DOT__cur_test),32);
        bufp->chgIData(oldp+7,(vlSelf->tb_contention__DOT__checks),32);
        bufp->chgIData(oldp+8,(vlSelf->tb_contention__DOT__errors),32);
        bufp->chgIData(oldp+9,(vlSelf->tb_contention__DOT__id),32);
    }
    if (VL_UNLIKELY(((((vlSelf->__Vm_traceActivity[1U] 
                        | vlSelf->__Vm_traceActivity
                        [2U]) | vlSelf->__Vm_traceActivity
                       [3U]) | vlSelf->__Vm_traceActivity
                      [4U]) | vlSelf->__Vm_traceActivity
                     [5U]))) {
        bufp->chgBit(oldp+10,(vlSelf->tb_contention__DOT__sel0));
        bufp->chgBit(oldp+11,(vlSelf->tb_contention__DOT__sel1));
        bufp->chgIData(oldp+12,(vlSelf->tb_contention__DOT__addr0),32);
        bufp->chgIData(oldp+13,(vlSelf->tb_contention__DOT__addr1),32);
        bufp->chgIData(oldp+14,(vlSelf->tb_contention__DOT__wd0),32);
        bufp->chgIData(oldp+15,(vlSelf->tb_contention__DOT__wd1),32);
        bufp->chgCData(oldp+16,(vlSelf->tb_contention__DOT__wstrb0),4);
        bufp->chgCData(oldp+17,(vlSelf->tb_contention__DOT__wstrb1),4);
        bufp->chgCData(oldp+18,(vlSelf->tb_contention__DOT__j),8);
        bufp->chgBit(oldp+19,((1U & (vlSelf->tb_contention__DOT__addr0 
                                     >> 2U))));
        bufp->chgBit(oldp+20,((0U != (IData)(vlSelf->tb_contention__DOT__wstrb0))));
        bufp->chgBit(oldp+21,((1U & (vlSelf->tb_contention__DOT__addr1 
                                     >> 2U))));
        bufp->chgBit(oldp+22,((0U != (IData)(vlSelf->tb_contention__DOT__wstrb1))));
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[9U]))) {
        bufp->chgCData(oldp+23,(vlSelf->tb_contention__DOT__eep__DOT__rx),8);
        bufp->chgCData(oldp+24,(vlSelf->tb_contention__DOT__eep__DOT__new_sr),8);
        bufp->chgIData(oldp+25,(vlSelf->tb_contention__DOT__eep__DOT__waddr),24);
        bufp->chgCData(oldp+26,(vlSelf->tb_contention__DOT__wl__DOT__cfg[0]),8);
        bufp->chgCData(oldp+27,(vlSelf->tb_contention__DOT__wl__DOT__cfg[1]),8);
        bufp->chgCData(oldp+28,(vlSelf->tb_contention__DOT__wl__DOT__cfg[2]),8);
        bufp->chgCData(oldp+29,(vlSelf->tb_contention__DOT__wl__DOT__cfg[3]),8);
        bufp->chgCData(oldp+30,(vlSelf->tb_contention__DOT__wl__DOT__cfg[4]),8);
        bufp->chgCData(oldp+31,(vlSelf->tb_contention__DOT__wl__DOT__cfg[5]),8);
        bufp->chgCData(oldp+32,(vlSelf->tb_contention__DOT__wl__DOT__cfg[6]),8);
        bufp->chgCData(oldp+33,(vlSelf->tb_contention__DOT__wl__DOT__cfg[7]),8);
        bufp->chgBit(oldp+34,((1U & vlSelf->tb_contention__DOT__wl__DOT__cfg
                               [0U])));
        bufp->chgBit(oldp+35,((1U & (vlSelf->tb_contention__DOT__wl__DOT__cfg
                                     [0U] >> 2U))));
        bufp->chgIData(oldp+36,(vlSelf->tb_contention__DOT__wl__DOT__pcount),32);
        bufp->chgCData(oldp+37,(vlSelf->tb_contention__DOT__wl__DOT__wp_len),8);
        bufp->chgCData(oldp+38,(vlSelf->tb_contention__DOT__wl__DOT__rx),8);
        bufp->chgCData(oldp+39,(vlSelf->tb_contention__DOT__wl__DOT__cfg_addr),3);
        bufp->chgCData(oldp+40,(vlSelf->tb_contention__DOT__wl__DOT__olen),3);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[6U])) {
        bufp->chgBit(oldp+41,(vlSelf->tb_contention__DOT__rdy0));
        bufp->chgBit(oldp+42,(vlSelf->tb_contention__DOT__rdy1));
        bufp->chgIData(oldp+43,(vlSelf->tb_contention__DOT__rd0),32);
        bufp->chgIData(oldp+44,(vlSelf->tb_contention__DOT__rd1),32);
        bufp->chgBit(oldp+45,(((IData)(vlSelf->tb_contention__DOT__arb__DOT__lock) 
                               & (2U == (IData)(vlSelf->tb_contention__DOT__m0__DOT__state)))));
        bufp->chgBit(oldp+46,((1U & ((IData)(vlSelf->tb_contention__DOT__m0__DOT__shreg) 
                                     >> 7U))));
        bufp->chgBit(oldp+47,((((IData)(vlSelf->tb_contention__DOT__arb__DOT__lock) 
                                >> 1U) & (2U == (IData)(vlSelf->tb_contention__DOT__m1__DOT__state)))));
        bufp->chgBit(oldp+48,((1U & ((IData)(vlSelf->tb_contention__DOT__m1__DOT__shreg) 
                                     >> 7U))));
        bufp->chgCData(oldp+49,(vlSelf->tb_contention__DOT__csb0),4);
        bufp->chgCData(oldp+50,(vlSelf->tb_contention__DOT__csb1),4);
        bufp->chgBit(oldp+51,((1U & (IData)(vlSelf->tb_contention__DOT__arb__DOT__lock))));
        bufp->chgBit(oldp+52,((1U & ((IData)(vlSelf->tb_contention__DOT__arb__DOT__lock) 
                                     >> 1U))));
        bufp->chgCData(oldp+53,(vlSelf->tb_contention__DOT__arb__DOT__lock),2);
        bufp->chgBit(oldp+54,(vlSelf->tb_contention__DOT__bus_sck));
        bufp->chgCData(oldp+55,(vlSelf->tb_contention__DOT__bus_csb),4);
        bufp->chgIData(oldp+56,(vlSelf->tb_contention__DOT__both_granted),32);
        bufp->chgIData(oldp+57,(vlSelf->tb_contention__DOT__m1_stall),32);
        bufp->chgIData(oldp+58,(vlSelf->tb_contention__DOT__contended),32);
        bufp->chgCData(oldp+59,(vlSelf->tb_contention__DOT__m0__DOT__state),2);
        bufp->chgCData(oldp+60,(vlSelf->tb_contention__DOT__m0__DOT__bitcnt),4);
        bufp->chgCData(oldp+61,(vlSelf->tb_contention__DOT__m0__DOT__shreg),8);
        bufp->chgCData(oldp+62,(vlSelf->tb_contention__DOT__m0__DOT__rxreg),8);
        bufp->chgSData(oldp+63,(vlSelf->tb_contention__DOT__m0__DOT__dc),16);
        bufp->chgBit(oldp+64,(vlSelf->tb_contention__DOT__m0__DOT__hold));
        bufp->chgCData(oldp+65,(vlSelf->tb_contention__DOT__m1__DOT__state),2);
        bufp->chgCData(oldp+66,(vlSelf->tb_contention__DOT__m1__DOT__bitcnt),4);
        bufp->chgCData(oldp+67,(vlSelf->tb_contention__DOT__m1__DOT__shreg),8);
        bufp->chgCData(oldp+68,(vlSelf->tb_contention__DOT__m1__DOT__rxreg),8);
        bufp->chgSData(oldp+69,(vlSelf->tb_contention__DOT__m1__DOT__dc),16);
        bufp->chgBit(oldp+70,(vlSelf->tb_contention__DOT__m1__DOT__hold));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[7U])) {
        bufp->chgEvent(oldp+71,&(vlSelf->tb_contention__DOT__eep__DOT__ev_twc));
        bufp->chgIData(oldp+72,(vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+73,(vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[8U])) {
        bufp->chgCData(oldp+74,(vlSelf->tb_contention__DOT__wl__DOT__fifo_ln[0]),8);
        bufp->chgCData(oldp+75,(vlSelf->tb_contention__DOT__wl__DOT__fifo_ln[1]),8);
        bufp->chgCData(oldp+76,(vlSelf->tb_contention__DOT__wl__DOT__fifo_ln[2]),8);
        bufp->chgCData(oldp+77,(vlSelf->tb_contention__DOT__wl__DOT__fifo_ln[3]),8);
        bufp->chgIData(oldp+78,(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i),32);
        bufp->chgIData(oldp+79,(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__nbytes),32);
        bufp->chgIData(oldp+80,(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__slot),32);
        bufp->chgCData(oldp+81,(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__crc_rx),8);
        bufp->chgCData(oldp+82,(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__crc_calc),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[9U])) {
        bufp->chgCData(oldp+83,(vlSelf->tb_contention__DOT__wl__DOT__obuf[0]),8);
        bufp->chgCData(oldp+84,(vlSelf->tb_contention__DOT__wl__DOT__obuf[1]),8);
        bufp->chgCData(oldp+85,(vlSelf->tb_contention__DOT__wl__DOT__obuf[2]),8);
        bufp->chgCData(oldp+86,(vlSelf->tb_contention__DOT__wl__DOT__obuf[3]),8);
        bufp->chgCData(oldp+87,(vlSelf->tb_contention__DOT__wl__DOT__obuf[4]),8);
        bufp->chgCData(oldp+88,(vlSelf->tb_contention__DOT__wl__DOT__obuf[5]),8);
        bufp->chgCData(oldp+89,(vlSelf->tb_contention__DOT__wl__DOT__obuf[6]),8);
        bufp->chgCData(oldp+90,(vlSelf->tb_contention__DOT__wl__DOT__obuf[7]),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0xaU])) {
        bufp->chgBit(oldp+91,(vlSelf->tb_contention__DOT__bus_mosi));
        bufp->chgBit(oldp+92,(vlSelf->tb_contention__DOT____Vcellinp__eep__cs_n));
        bufp->chgBit(oldp+93,((1U & (~ (IData)(vlSelf->tb_contention__DOT____Vcellinp__eep__cs_n)))));
        bufp->chgBit(oldp+94,(vlSelf->tb_contention__DOT____Vcellinp__wl__cs_n));
        bufp->chgBit(oldp+95,((1U & (~ (IData)(vlSelf->tb_contention__DOT____Vcellinp__wl__cs_n)))));
    }
    bufp->chgBit(oldp+96,(vlSelf->tb_contention__DOT__clk));
    bufp->chgBit(oldp+97,(vlSelf->tb_contention__DOT__miso0));
    bufp->chgBit(oldp+98,(vlSelf->tb_contention__DOT__req0));
    bufp->chgBit(oldp+99,(vlSelf->tb_contention__DOT__req1));
    bufp->chgCData(oldp+100,(vlSelf->tb_contention__DOT__st),8);
    bufp->chgCData(oldp+101,(vlSelf->tb_contention__DOT__b0),8);
    bufp->chgCData(oldp+102,(vlSelf->tb_contention__DOT__b1),8);
    bufp->chgCData(oldp+103,(vlSelf->tb_contention__DOT__b2),8);
    bufp->chgCData(oldp+104,(vlSelf->tb_contention__DOT__b3),8);
    bufp->chgDouble(oldp+105,(vlSelf->tb_contention__DOT__t_m0_done));
    bufp->chgDouble(oldp+107,(vlSelf->tb_contention__DOT__t_m1_done));
    bufp->chgBit(oldp+109,(vlSelf->tb_contention__DOT__eep__DOT__wip));
    bufp->chgBit(oldp+110,(vlSelf->tb_contention__DOT__eep__DOT__wel));
    bufp->chgBit(oldp+111,(vlSelf->tb_contention__DOT__eep__DOT__bp0));
    bufp->chgBit(oldp+112,(vlSelf->tb_contention__DOT__eep__DOT__bp1));
    bufp->chgBit(oldp+113,(vlSelf->tb_contention__DOT__eep__DOT__wpen));
    bufp->chgCData(oldp+114,(vlSelf->tb_contention__DOT__eep__DOT__status),8);
    bufp->chgCData(oldp+115,(vlSelf->tb_contention__DOT__eep__DOT__phase),3);
    bufp->chgCData(oldp+116,(vlSelf->tb_contention__DOT__eep__DOT__bit_cnt),3);
    bufp->chgCData(oldp+117,(vlSelf->tb_contention__DOT__eep__DOT__cmd),8);
    bufp->chgIData(oldp+118,(vlSelf->tb_contention__DOT__eep__DOT__addr),24);
    bufp->chgCData(oldp+119,(vlSelf->tb_contention__DOT__eep__DOT__addr_idx),2);
    bufp->chgCData(oldp+120,(vlSelf->tb_contention__DOT__eep__DOT__tx),8);
    bufp->chgCData(oldp+121,(vlSelf->tb_contention__DOT__eep__DOT__tx_cnt),3);
    bufp->chgBit(oldp+122,(vlSelf->tb_contention__DOT__eep__DOT__so_oe));
    bufp->chgBit(oldp+123,(vlSelf->tb_contention__DOT__eep__DOT__so_bit));
    bufp->chgIData(oldp+124,(vlSelf->tb_contention__DOT__eep__DOT__wcount),32);
    bufp->chgIData(oldp+125,(vlSelf->tb_contention__DOT__eep__DOT__unnamedblk2__DOT__i),32);
    bufp->chgBit(oldp+126,(((IData)(vlSelf->tb_contention__DOT__sel0) 
                            & ((~ (IData)(vlSelf->tb_contention__DOT__rdy0)) 
                               & ((~ (vlSelf->tb_contention__DOT__addr0 
                                      >> 2U)) & ((0U 
                                                  != (IData)(vlSelf->tb_contention__DOT__wstrb0)) 
                                                 & (0xfU 
                                                    != 
                                                    (0xfU 
                                                     & vlSelf->tb_contention__DOT__wd0))))))));
    bufp->chgBit(oldp+127,(((IData)(vlSelf->tb_contention__DOT__sel1) 
                            & ((~ (IData)(vlSelf->tb_contention__DOT__rdy1)) 
                               & ((~ (vlSelf->tb_contention__DOT__addr1 
                                      >> 2U)) & ((0U 
                                                  != (IData)(vlSelf->tb_contention__DOT__wstrb1)) 
                                                 & (0xfU 
                                                    != 
                                                    (0xfU 
                                                     & vlSelf->tb_contention__DOT__wd1))))))));
    bufp->chgBit(oldp+128,(vlSelf->tb_contention__DOT__wl__DOT__irq));
    bufp->chgBit(oldp+129,(vlSelf->tb_contention__DOT__wl__DOT__f_busy));
    bufp->chgBit(oldp+130,(vlSelf->tb_contention__DOT__wl__DOT__f_done));
    bufp->chgBit(oldp+131,(vlSelf->tb_contention__DOT__wl__DOT__f_err));
    bufp->chgCData(oldp+132,(vlSelf->tb_contention__DOT__wl__DOT__rescode),8);
    bufp->chgBit(oldp+133,(((~ (IData)(vlSelf->tb_contention__DOT__wl__DOT__f_busy)) 
                            & (0U == vlSelf->tb_contention__DOT__wl__DOT__fifo_count))));
    bufp->chgCData(oldp+134,(vlSelf->tb_contention__DOT__wl__DOT__status),8);
    bufp->chgIData(oldp+135,(vlSelf->tb_contention__DOT__wl__DOT__fifo_head),32);
    bufp->chgIData(oldp+136,(vlSelf->tb_contention__DOT__wl__DOT__fifo_count),32);
    bufp->chgIData(oldp+137,(vlSelf->tb_contention__DOT__wl__DOT__air_count),32);
    bufp->chgCData(oldp+138,(vlSelf->tb_contention__DOT__wl__DOT__phase),4);
    bufp->chgCData(oldp+139,(vlSelf->tb_contention__DOT__wl__DOT__bit_cnt),3);
    bufp->chgCData(oldp+140,(vlSelf->tb_contention__DOT__wl__DOT__cmd),8);
    bufp->chgCData(oldp+141,(vlSelf->tb_contention__DOT__wl__DOT__oidx),3);
    bufp->chgCData(oldp+142,(vlSelf->tb_contention__DOT__wl__DOT__tx),8);
    bufp->chgCData(oldp+143,(vlSelf->tb_contention__DOT__wl__DOT__tx_cnt),3);
    bufp->chgBit(oldp+144,(vlSelf->tb_contention__DOT__wl__DOT__so_oe));
    bufp->chgBit(oldp+145,(vlSelf->tb_contention__DOT__wl__DOT__so_bit));
    bufp->chgIData(oldp+146,(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk3__DOT__i),32);
}

void Vtb_contention___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root__trace_cleanup\n"); );
    // Init
    Vtb_contention___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_contention___024root*>(voidSelf);
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
    vlSymsp->TOP.__Vm_traceActivity[8U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[9U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xaU] = 0U;
}
