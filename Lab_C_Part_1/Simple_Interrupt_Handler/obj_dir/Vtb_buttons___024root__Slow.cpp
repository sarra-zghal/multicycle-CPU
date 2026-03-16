// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_buttons.h for the primary calling header

#include "Vtb_buttons__pch.h"
#include "Vtb_buttons__Syms.h"
#include "Vtb_buttons___024root.h"

void Vtb_buttons___024root___ctor_var_reset(Vtb_buttons___024root* vlSelf);

Vtb_buttons___024root::Vtb_buttons___024root(Vtb_buttons__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_buttons___024root___ctor_var_reset(this);
}

void Vtb_buttons___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_buttons___024root::~Vtb_buttons___024root() {
}
