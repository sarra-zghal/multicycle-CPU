// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_buttons1.h for the primary calling header

#include "Vtb_buttons1__pch.h"
#include "Vtb_buttons1___024root.h"

VL_ATTR_COLD void Vtb_buttons1___024root___eval_static__TOP(Vtb_buttons1___024root* vlSelf);

VL_ATTR_COLD void Vtb_buttons1___024root___eval_static(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___eval_static\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_buttons1___024root___eval_static__TOP(vlSelf);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_buttons1___024root___eval_static__TOP(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___eval_static__TOP\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_buttons1__DOT__uut__DOT__val = 0U;
    vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val = 0U;
    vlSelfRef.tb_buttons1__DOT__uut__DOT__src = 0U;
    vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm = 0xfffffU;
    vlSelfRef.tb_buttons1__DOT__uut__DOT__stm = 0xffffU;
    vlSelfRef.tb_buttons1__DOT__uut__DOT__read_data_r = 0U;
}

VL_ATTR_COLD void Vtb_buttons1___024root___eval_final(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___eval_final\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_buttons1___024root___eval_settle(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___eval_settle\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_buttons1___024root___dump_triggers__act(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___dump_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_buttons1.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_buttons1___024root___dump_triggers__nba(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___dump_triggers__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_buttons1.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_buttons1___024root___ctor_var_reset(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___ctor_var_reset\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_buttons1__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_buttons1__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_buttons1__DOT__en = VL_RAND_RESET_I(1);
    vlSelf->tb_buttons1__DOT__we = VL_RAND_RESET_I(1);
    vlSelf->tb_buttons1__DOT__addr = VL_RAND_RESET_I(32);
    vlSelf->tb_buttons1__DOT__wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_buttons1__DOT__push = VL_RAND_RESET_I(10);
    vlSelf->tb_buttons1__DOT__switch_in = VL_RAND_RESET_I(8);
    vlSelf->tb_buttons1__DOT__prev_data = VL_RAND_RESET_I(32);
    vlSelf->tb_buttons1__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_buttons1__DOT__read_data = VL_RAND_RESET_I(32);
    vlSelf->tb_buttons1__DOT__uut__DOT__val = VL_RAND_RESET_I(32);
    vlSelf->tb_buttons1__DOT__uut__DOT__last_val = VL_RAND_RESET_I(32);
    vlSelf->tb_buttons1__DOT__uut__DOT__src = VL_RAND_RESET_I(32);
    vlSelf->tb_buttons1__DOT__uut__DOT__ptm = VL_RAND_RESET_I(20);
    vlSelf->tb_buttons1__DOT__uut__DOT__stm = VL_RAND_RESET_I(16);
    vlSelf->tb_buttons1__DOT__uut__DOT__read_data_r = VL_RAND_RESET_I(32);
    vlSelf->__Vtrigprevexpr___TOP__tb_buttons1__DOT__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
