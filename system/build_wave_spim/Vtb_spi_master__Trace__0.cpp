// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_spi_master__Syms.h"


void Vtb_spi_master___024root__trace_chg_0_sub_0(Vtb_spi_master___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_spi_master___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_master___024root__trace_chg_0\n"); );
    // Init
    Vtb_spi_master___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_spi_master___024root*>(voidSelf);
    Vtb_spi_master__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_spi_master___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_spi_master___024root__trace_chg_0_sub_0(Vtb_spi_master___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_master__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_master___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+0,(vlSelf->tb_spi_master__DOT__eep__DOT__timing_err_count),32);
        bufp->chgDouble(oldp+1,(vlSelf->tb_spi_master__DOT__eep__DOT__t_si_change));
        bufp->chgIData(oldp+3,(vlSelf->tb_spi_master__DOT__eep__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+4,(vlSelf->tb_spi_master__DOT__wl__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgBit(oldp+5,(vlSelf->tb_spi_master__DOT__resetn));
        bufp->chgBit(oldp+6,(vlSelf->tb_spi_master__DOT__sel));
        bufp->chgIData(oldp+7,(vlSelf->tb_spi_master__DOT__iomem_addr),32);
        bufp->chgCData(oldp+8,(vlSelf->tb_spi_master__DOT__iomem_wstrb),4);
        bufp->chgIData(oldp+9,(vlSelf->tb_spi_master__DOT__iomem_wdata),32);
        bufp->chgIData(oldp+10,(vlSelf->tb_spi_master__DOT__checks),32);
        bufp->chgIData(oldp+11,(vlSelf->tb_spi_master__DOT__errors),32);
        bufp->chgIData(oldp+12,(vlSelf->tb_spi_master__DOT__cur_test),32);
        bufp->chgCData(oldp+13,(vlSelf->tb_spi_master__DOT__j),8);
        bufp->chgCData(oldp+14,(vlSelf->tb_spi_master__DOT__st),8);
        bufp->chgCData(oldp+15,(vlSelf->tb_spi_master__DOT__b0),8);
        bufp->chgCData(oldp+16,(vlSelf->tb_spi_master__DOT__b1),8);
        bufp->chgCData(oldp+17,(vlSelf->tb_spi_master__DOT__b2),8);
        bufp->chgCData(oldp+18,(vlSelf->tb_spi_master__DOT__b3),8);
        bufp->chgIData(oldp+19,(vlSelf->tb_spi_master__DOT__id),32);
        bufp->chgBit(oldp+20,((1U & (vlSelf->tb_spi_master__DOT__iomem_addr 
                                     >> 2U))));
        bufp->chgBit(oldp+21,((0U != (IData)(vlSelf->tb_spi_master__DOT__iomem_wstrb))));
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[6U]))) {
        bufp->chgCData(oldp+22,(vlSelf->tb_spi_master__DOT__eep__DOT__rx),8);
        bufp->chgCData(oldp+23,(vlSelf->tb_spi_master__DOT__eep__DOT__new_sr),8);
        bufp->chgIData(oldp+24,(vlSelf->tb_spi_master__DOT__eep__DOT__waddr),24);
        bufp->chgCData(oldp+25,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg[0]),8);
        bufp->chgCData(oldp+26,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg[1]),8);
        bufp->chgCData(oldp+27,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg[2]),8);
        bufp->chgCData(oldp+28,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg[3]),8);
        bufp->chgCData(oldp+29,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg[4]),8);
        bufp->chgCData(oldp+30,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg[5]),8);
        bufp->chgCData(oldp+31,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg[6]),8);
        bufp->chgCData(oldp+32,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg[7]),8);
        bufp->chgBit(oldp+33,((1U & vlSelf->tb_spi_master__DOT__wl__DOT__cfg
                               [0U])));
        bufp->chgBit(oldp+34,((1U & (vlSelf->tb_spi_master__DOT__wl__DOT__cfg
                                     [0U] >> 2U))));
        bufp->chgIData(oldp+35,(vlSelf->tb_spi_master__DOT__wl__DOT__pcount),32);
        bufp->chgCData(oldp+36,(vlSelf->tb_spi_master__DOT__wl__DOT__wp_len),8);
        bufp->chgCData(oldp+37,(vlSelf->tb_spi_master__DOT__wl__DOT__rx),8);
        bufp->chgCData(oldp+38,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg_addr),3);
        bufp->chgCData(oldp+39,(vlSelf->tb_spi_master__DOT__wl__DOT__olen),3);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgBit(oldp+40,(vlSelf->tb_spi_master__DOT__ready));
        bufp->chgIData(oldp+41,(vlSelf->tb_spi_master__DOT__rdata),32);
        bufp->chgBit(oldp+42,(vlSelf->tb_spi_master__DOT__sck));
        bufp->chgCData(oldp+43,(vlSelf->tb_spi_master__DOT__csb),4);
        bufp->chgCData(oldp+44,(vlSelf->tb_spi_master__DOT__spim__DOT__state),2);
        bufp->chgCData(oldp+45,(vlSelf->tb_spi_master__DOT__spim__DOT__bitcnt),4);
        bufp->chgCData(oldp+46,(vlSelf->tb_spi_master__DOT__spim__DOT__rxreg),8);
        bufp->chgSData(oldp+47,(vlSelf->tb_spi_master__DOT__spim__DOT__dc),16);
        bufp->chgBit(oldp+48,(vlSelf->tb_spi_master__DOT__spim__DOT__hold));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgEvent(oldp+49,&(vlSelf->tb_spi_master__DOT__eep__DOT__ev_twc));
        bufp->chgIData(oldp+50,(vlSelf->tb_spi_master__DOT__eep__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+51,(vlSelf->tb_spi_master__DOT__eep__DOT__unnamedblk3__DOT__base),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[5U])) {
        bufp->chgCData(oldp+52,(vlSelf->tb_spi_master__DOT__wl__DOT__fifo_ln[0]),8);
        bufp->chgCData(oldp+53,(vlSelf->tb_spi_master__DOT__wl__DOT__fifo_ln[1]),8);
        bufp->chgCData(oldp+54,(vlSelf->tb_spi_master__DOT__wl__DOT__fifo_ln[2]),8);
        bufp->chgCData(oldp+55,(vlSelf->tb_spi_master__DOT__wl__DOT__fifo_ln[3]),8);
        bufp->chgIData(oldp+56,(vlSelf->tb_spi_master__DOT__wl__DOT__unnamedblk2__DOT__i),32);
        bufp->chgIData(oldp+57,(vlSelf->tb_spi_master__DOT__wl__DOT__unnamedblk2__DOT__nbytes),32);
        bufp->chgIData(oldp+58,(vlSelf->tb_spi_master__DOT__wl__DOT__unnamedblk2__DOT__slot),32);
        bufp->chgCData(oldp+59,(vlSelf->tb_spi_master__DOT__wl__DOT__unnamedblk2__DOT__crc_rx),8);
        bufp->chgCData(oldp+60,(vlSelf->tb_spi_master__DOT__wl__DOT__unnamedblk2__DOT__crc_calc),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[6U])) {
        bufp->chgCData(oldp+61,(vlSelf->tb_spi_master__DOT__wl__DOT__obuf[0]),8);
        bufp->chgCData(oldp+62,(vlSelf->tb_spi_master__DOT__wl__DOT__obuf[1]),8);
        bufp->chgCData(oldp+63,(vlSelf->tb_spi_master__DOT__wl__DOT__obuf[2]),8);
        bufp->chgCData(oldp+64,(vlSelf->tb_spi_master__DOT__wl__DOT__obuf[3]),8);
        bufp->chgCData(oldp+65,(vlSelf->tb_spi_master__DOT__wl__DOT__obuf[4]),8);
        bufp->chgCData(oldp+66,(vlSelf->tb_spi_master__DOT__wl__DOT__obuf[5]),8);
        bufp->chgCData(oldp+67,(vlSelf->tb_spi_master__DOT__wl__DOT__obuf[6]),8);
        bufp->chgCData(oldp+68,(vlSelf->tb_spi_master__DOT__wl__DOT__obuf[7]),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[7U])) {
        bufp->chgBit(oldp+69,((1U & ((IData)(vlSelf->tb_spi_master__DOT__spim__DOT__shreg) 
                                     >> 7U))));
        bufp->chgBit(oldp+70,(vlSelf->tb_spi_master__DOT____Vcellinp__eep__cs_n));
        bufp->chgBit(oldp+71,((1U & (~ (IData)(vlSelf->tb_spi_master__DOT____Vcellinp__eep__cs_n)))));
        bufp->chgCData(oldp+72,(vlSelf->tb_spi_master__DOT__spim__DOT__shreg),8);
        bufp->chgBit(oldp+73,(vlSelf->tb_spi_master__DOT____Vcellinp__wl__cs_n));
        bufp->chgBit(oldp+74,((1U & (~ (IData)(vlSelf->tb_spi_master__DOT____Vcellinp__wl__cs_n)))));
    }
    bufp->chgBit(oldp+75,(vlSelf->tb_spi_master__DOT__clk));
    bufp->chgBit(oldp+76,((1U & ((~ ((IData)(vlSelf->tb_spi_master__DOT__so__en0) 
                                     | (IData)(vlSelf->tb_spi_master__DOT__so__en1))) 
                                 | (((IData)(vlSelf->tb_spi_master__DOT__so__en0) 
                                     & (IData)(vlSelf->tb_spi_master__DOT__eep__DOT__so_bit)) 
                                    | ((IData)(vlSelf->tb_spi_master__DOT__so__en1) 
                                       & (IData)(vlSelf->tb_spi_master__DOT__wl__DOT__so_bit)))))));
    bufp->chgBit(oldp+77,(vlSelf->tb_spi_master__DOT__eep__DOT__wip));
    bufp->chgBit(oldp+78,(vlSelf->tb_spi_master__DOT__eep__DOT__wel));
    bufp->chgBit(oldp+79,(vlSelf->tb_spi_master__DOT__eep__DOT__bp0));
    bufp->chgBit(oldp+80,(vlSelf->tb_spi_master__DOT__eep__DOT__bp1));
    bufp->chgBit(oldp+81,(vlSelf->tb_spi_master__DOT__eep__DOT__wpen));
    bufp->chgCData(oldp+82,(vlSelf->tb_spi_master__DOT__eep__DOT__status),8);
    bufp->chgCData(oldp+83,(vlSelf->tb_spi_master__DOT__eep__DOT__phase),3);
    bufp->chgCData(oldp+84,(vlSelf->tb_spi_master__DOT__eep__DOT__bit_cnt),3);
    bufp->chgCData(oldp+85,(vlSelf->tb_spi_master__DOT__eep__DOT__cmd),8);
    bufp->chgIData(oldp+86,(vlSelf->tb_spi_master__DOT__eep__DOT__addr),24);
    bufp->chgCData(oldp+87,(vlSelf->tb_spi_master__DOT__eep__DOT__addr_idx),2);
    bufp->chgCData(oldp+88,(vlSelf->tb_spi_master__DOT__eep__DOT__tx),8);
    bufp->chgCData(oldp+89,(vlSelf->tb_spi_master__DOT__eep__DOT__tx_cnt),3);
    bufp->chgBit(oldp+90,(vlSelf->tb_spi_master__DOT__eep__DOT__so_oe));
    bufp->chgBit(oldp+91,(vlSelf->tb_spi_master__DOT__eep__DOT__so_bit));
    bufp->chgIData(oldp+92,(vlSelf->tb_spi_master__DOT__eep__DOT__wcount),32);
    bufp->chgIData(oldp+93,(vlSelf->tb_spi_master__DOT__eep__DOT__unnamedblk2__DOT__i),32);
    bufp->chgBit(oldp+94,(((IData)(vlSelf->tb_spi_master__DOT__spim__DOT__hold) 
                           | ((IData)(vlSelf->tb_spi_master__DOT__sel) 
                              & ((~ (IData)(vlSelf->tb_spi_master__DOT__ready)) 
                                 & ((~ (vlSelf->tb_spi_master__DOT__iomem_addr 
                                        >> 2U)) & (
                                                   (0U 
                                                    != (IData)(vlSelf->tb_spi_master__DOT__iomem_wstrb)) 
                                                   & (0xfU 
                                                      != 
                                                      (0xfU 
                                                       & vlSelf->tb_spi_master__DOT__iomem_wdata)))))))));
    bufp->chgBit(oldp+95,(((IData)(vlSelf->tb_spi_master__DOT__sel) 
                           & ((~ (IData)(vlSelf->tb_spi_master__DOT__ready)) 
                              & ((~ (vlSelf->tb_spi_master__DOT__iomem_addr 
                                     >> 2U)) & ((0U 
                                                 != (IData)(vlSelf->tb_spi_master__DOT__iomem_wstrb)) 
                                                & (0xfU 
                                                   != 
                                                   (0xfU 
                                                    & vlSelf->tb_spi_master__DOT__iomem_wdata))))))));
    bufp->chgBit(oldp+96,(vlSelf->tb_spi_master__DOT__wl__DOT__irq));
    bufp->chgBit(oldp+97,(vlSelf->tb_spi_master__DOT__wl__DOT__f_busy));
    bufp->chgBit(oldp+98,(vlSelf->tb_spi_master__DOT__wl__DOT__f_done));
    bufp->chgBit(oldp+99,(vlSelf->tb_spi_master__DOT__wl__DOT__f_err));
    bufp->chgCData(oldp+100,(vlSelf->tb_spi_master__DOT__wl__DOT__rescode),8);
    bufp->chgBit(oldp+101,(((~ (IData)(vlSelf->tb_spi_master__DOT__wl__DOT__f_busy)) 
                            & (0U == vlSelf->tb_spi_master__DOT__wl__DOT__fifo_count))));
    bufp->chgCData(oldp+102,(vlSelf->tb_spi_master__DOT__wl__DOT__status),8);
    bufp->chgIData(oldp+103,(vlSelf->tb_spi_master__DOT__wl__DOT__fifo_head),32);
    bufp->chgIData(oldp+104,(vlSelf->tb_spi_master__DOT__wl__DOT__fifo_count),32);
    bufp->chgIData(oldp+105,(vlSelf->tb_spi_master__DOT__wl__DOT__air_count),32);
    bufp->chgCData(oldp+106,(vlSelf->tb_spi_master__DOT__wl__DOT__phase),4);
    bufp->chgCData(oldp+107,(vlSelf->tb_spi_master__DOT__wl__DOT__bit_cnt),3);
    bufp->chgCData(oldp+108,(vlSelf->tb_spi_master__DOT__wl__DOT__cmd),8);
    bufp->chgCData(oldp+109,(vlSelf->tb_spi_master__DOT__wl__DOT__oidx),3);
    bufp->chgCData(oldp+110,(vlSelf->tb_spi_master__DOT__wl__DOT__tx),8);
    bufp->chgCData(oldp+111,(vlSelf->tb_spi_master__DOT__wl__DOT__tx_cnt),3);
    bufp->chgBit(oldp+112,(vlSelf->tb_spi_master__DOT__wl__DOT__so_oe));
    bufp->chgBit(oldp+113,(vlSelf->tb_spi_master__DOT__wl__DOT__so_bit));
    bufp->chgIData(oldp+114,(vlSelf->tb_spi_master__DOT__wl__DOT__unnamedblk3__DOT__i),32);
}

void Vtb_spi_master___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_master___024root__trace_cleanup\n"); );
    // Init
    Vtb_spi_master___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_spi_master___024root*>(voidSelf);
    Vtb_spi_master__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
