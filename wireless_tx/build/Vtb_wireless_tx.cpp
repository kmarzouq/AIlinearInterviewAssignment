// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_wireless_tx__pch.h"

//============================================================
// Constructors

Vtb_wireless_tx::Vtb_wireless_tx(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_wireless_tx__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_wireless_tx::Vtb_wireless_tx(const char* _vcname__)
    : Vtb_wireless_tx(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_wireless_tx::~Vtb_wireless_tx() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_wireless_tx___024root___eval_debug_assertions(Vtb_wireless_tx___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_wireless_tx___024root___eval_static(Vtb_wireless_tx___024root* vlSelf);
void Vtb_wireless_tx___024root___eval_initial(Vtb_wireless_tx___024root* vlSelf);
void Vtb_wireless_tx___024root___eval_settle(Vtb_wireless_tx___024root* vlSelf);
void Vtb_wireless_tx___024root___eval(Vtb_wireless_tx___024root* vlSelf);

void Vtb_wireless_tx::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_wireless_tx::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_wireless_tx___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_wireless_tx___024root___eval_static(&(vlSymsp->TOP));
        Vtb_wireless_tx___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_wireless_tx___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_wireless_tx___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_wireless_tx::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_wireless_tx::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_wireless_tx::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_wireless_tx___024root___eval_final(Vtb_wireless_tx___024root* vlSelf);

VL_ATTR_COLD void Vtb_wireless_tx::final() {
    Vtb_wireless_tx___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_wireless_tx::hierName() const { return vlSymsp->name(); }
const char* Vtb_wireless_tx::modelName() const { return "Vtb_wireless_tx"; }
unsigned Vtb_wireless_tx::threads() const { return 1; }
void Vtb_wireless_tx::prepareClone() const { contextp()->prepareClone(); }
void Vtb_wireless_tx::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void Vtb_wireless_tx::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_wireless_tx::trace()' called on model that was Verilated without --trace option");
}
