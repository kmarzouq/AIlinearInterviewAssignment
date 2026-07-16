// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_emfi.h for the primary calling header

#include "Vtb_emfi__pch.h"
#include "Vtb_emfi__Syms.h"
#include "Vtb_emfi___024root.h"

void Vtb_emfi___024root___ctor_var_reset(Vtb_emfi___024root* vlSelf);

Vtb_emfi___024root::Vtb_emfi___024root(Vtb_emfi__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_emfi___024root___ctor_var_reset(this);
}

void Vtb_emfi___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_emfi___024root::~Vtb_emfi___024root() {
}
