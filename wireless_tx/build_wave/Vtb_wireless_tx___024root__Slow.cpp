// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_wireless_tx.h for the primary calling header

#include "Vtb_wireless_tx__pch.h"
#include "Vtb_wireless_tx__Syms.h"
#include "Vtb_wireless_tx___024root.h"

void Vtb_wireless_tx___024root___ctor_var_reset(Vtb_wireless_tx___024root* vlSelf);

Vtb_wireless_tx___024root::Vtb_wireless_tx___024root(Vtb_wireless_tx__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_wireless_tx___024root___ctor_var_reset(this);
}

void Vtb_wireless_tx___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_wireless_tx___024root::~Vtb_wireless_tx___024root() {
}
