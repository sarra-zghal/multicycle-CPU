// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_buttons1.h for the primary calling header

#include "Vtb_buttons1__pch.h"
#include "Vtb_buttons1__Syms.h"
#include "Vtb_buttons1___024root.h"

void Vtb_buttons1___024root___ctor_var_reset(Vtb_buttons1___024root* vlSelf);

Vtb_buttons1___024root::Vtb_buttons1___024root(Vtb_buttons1__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_buttons1___024root___ctor_var_reset(this);
}

void Vtb_buttons1___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_buttons1___024root::~Vtb_buttons1___024root() {
}
