// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_spi_eeprom.h for the primary calling header

#ifndef VERILATED_VTB_SPI_EEPROM___024ROOT_H_
#define VERILATED_VTB_SPI_EEPROM___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_spi_eeprom__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_spi_eeprom___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_spi_eeprom__DOT__sck;
        CData/*0:0*/ tb_spi_eeprom__DOT__cs_n;
        CData/*0:0*/ tb_spi_eeprom__DOT__si;
        CData/*0:0*/ tb_spi_eeprom__DOT__dut__DOT__wip;
        CData/*0:0*/ tb_spi_eeprom__DOT__wp_n;
        CData/*0:0*/ tb_spi_eeprom__DOT__hold_n;
        CData/*0:0*/ tb_spi_eeprom__DOT__s_wel;
        CData/*1:0*/ tb_spi_eeprom__DOT__s_bp;
        CData/*0:0*/ tb_spi_eeprom__DOT__TSEL;
        CData/*7:0*/ tb_spi_eeprom__DOT__sr;
        CData/*7:0*/ tb_spi_eeprom__DOT__hold_read__DOT__b0;
        CData/*7:0*/ tb_spi_eeprom__DOT__hold_read__DOT__b1;
        CData/*7:0*/ tb_spi_eeprom__DOT__hold_read__DOT__j;
        CData/*7:0*/ tb_spi_eeprom__DOT__unnamedblk2__DOT__jj;
        CData/*7:0*/ tb_spi_eeprom__DOT__unnamedblk3__DOT__jj;
        CData/*7:0*/ tb_spi_eeprom__DOT__unnamedblk4__DOT__jj;
        CData/*0:0*/ tb_spi_eeprom__DOT__so__en0;
        CData/*0:0*/ tb_spi_eeprom__DOT__dut__DOT__wel;
        CData/*0:0*/ tb_spi_eeprom__DOT__dut__DOT__bp0;
        CData/*0:0*/ tb_spi_eeprom__DOT__dut__DOT__bp1;
        CData/*0:0*/ tb_spi_eeprom__DOT__dut__DOT__wpen;
        CData/*7:0*/ tb_spi_eeprom__DOT__dut__DOT__status;
        CData/*2:0*/ tb_spi_eeprom__DOT__dut__DOT__phase;
        CData/*7:0*/ tb_spi_eeprom__DOT__dut__DOT__rx;
        CData/*2:0*/ tb_spi_eeprom__DOT__dut__DOT__bit_cnt;
        CData/*7:0*/ tb_spi_eeprom__DOT__dut__DOT__cmd;
        CData/*1:0*/ tb_spi_eeprom__DOT__dut__DOT__addr_idx;
        CData/*7:0*/ tb_spi_eeprom__DOT__dut__DOT__new_sr;
        CData/*7:0*/ tb_spi_eeprom__DOT__dut__DOT__tx;
        CData/*2:0*/ tb_spi_eeprom__DOT__dut__DOT__tx_cnt;
        CData/*0:0*/ tb_spi_eeprom__DOT__dut__DOT__so_oe;
        CData/*0:0*/ tb_spi_eeprom__DOT__dut__DOT__so_bit;
        CData/*0:0*/ tb_spi_eeprom__DOT__dut__DOT__active;
        CData/*0:0*/ tb_spi_eeprom__DOT__dut__DOT__first_sck;
        CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__145__mosi;
        CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__145__miso;
        CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_wrsr__282__val;
        CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__284__mosi;
        CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__284__miso;
        CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__556__b;
        CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__560__mosi;
        CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__693__sr;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_spi_eeprom__DOT__cs_n__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_spi_eeprom__DOT__sck__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_spi_eeprom__DOT__dut__DOT__wip__0;
        CData/*0:0*/ __VactContinue;
        IData/*31:0*/ tb_spi_eeprom__DOT__tec;
        IData/*31:0*/ tb_spi_eeprom__DOT__errors;
        IData/*31:0*/ tb_spi_eeprom__DOT__checks;
        IData/*31:0*/ tb_spi_eeprom__DOT__t_prev;
        IData/*31:0*/ tb_spi_eeprom__DOT__cur_test;
        IData/*31:0*/ tb_spi_eeprom__DOT__i;
        IData/*31:0*/ tb_spi_eeprom__DOT__k;
        IData/*31:0*/ tb_spi_eeprom__DOT__base;
        IData/*31:0*/ tb_spi_eeprom__DOT__a;
        IData/*31:0*/ tb_spi_eeprom__DOT__n;
        IData/*31:0*/ tb_spi_eeprom__DOT__bad_timing__DOT__b;
        IData/*31:0*/ tb_spi_eeprom__DOT__bad_timing__DOT__tec_before;
        IData/*23:0*/ tb_spi_eeprom__DOT__dut__DOT__addr;
        IData/*31:0*/ tb_spi_eeprom__DOT__dut__DOT__wcount;
        IData/*23:0*/ tb_spi_eeprom__DOT__dut__DOT__waddr;
        IData/*31:0*/ tb_spi_eeprom__DOT__dut__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_spi_eeprom__DOT__dut__DOT__unnamedblk2__DOT__i;
    };
    struct {
        IData/*31:0*/ tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__i;
        IData/*31:0*/ tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base;
        IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__140__a;
        IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__555__a;
        IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__555__n;
        IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__556__n;
        IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__559__a;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<CData/*7:0*/, 32768> tb_spi_eeprom__DOT__shadow;
        VlUnpacked<CData/*7:0*/, 32768> tb_spi_eeprom__DOT__dut__DOT__mem;
        VlUnpacked<CData/*7:0*/, 64> tb_spi_eeprom__DOT__dut__DOT__wbuf;
        VlUnpacked<CData/*0:0*/, 64> tb_spi_eeprom__DOT__dut__DOT__wtouch;
        VlUnpacked<CData/*0:0*/, 5> __Vm_traceActivity;
    };
    VlEvent tb_spi_eeprom__DOT__dut__DOT__ev_twc;
    VlQueue<CData/*7:0*/> tb_spi_eeprom__DOT__wd;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__140__data;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_read__556__data;
    std::string tb_spi_eeprom__DOT__t_name;
    std::string tb_spi_eeprom__DOT__TESTFILT;
    double tb_spi_eeprom__DOT__t0;
    double tb_spi_eeprom__DOT__tdur;
    std::string tb_spi_eeprom__DOT__vcd_path;
    double tb_spi_eeprom__DOT__dut__DOT__t_cs_fall;
    double tb_spi_eeprom__DOT__dut__DOT__t_sck_rise;
    double tb_spi_eeprom__DOT__dut__DOT__t_sck_fall;
    double tb_spi_eeprom__DOT__dut__DOT__t_si_change;
    std::string __Vtask_tb_spi_eeprom__DOT__verify_region__555__tag;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h95230e73__0;
    VlTriggerScheduler __VtrigSched_h95231036__0;
    VlForkSync __Vfork_1__sync;
    VlTriggerScheduler __VtrigSched_h19b2a763__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<8> __VactTriggered;
    VlTriggerVec<8> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_spi_eeprom__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_spi_eeprom___024root(Vtb_spi_eeprom__Syms* symsp, const char* v__name);
    ~Vtb_spi_eeprom___024root();
    VL_UNCOPYABLE(Vtb_spi_eeprom___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
