// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_buttons1.h for the primary calling header

#include "Vtb_buttons1__pch.h"
#include "Vtb_buttons1___024root.h"

VlCoroutine Vtb_buttons1___024root___eval_initial__TOP__Vtiming__0(Vtb_buttons1___024root* vlSelf);
VlCoroutine Vtb_buttons1___024root___eval_initial__TOP__Vtiming__1(Vtb_buttons1___024root* vlSelf);

void Vtb_buttons1___024root___eval_initial(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___eval_initial\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vtb_buttons1___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_buttons1___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_buttons1__DOT__clk__0 
        = vlSelfRef.tb_buttons1__DOT__clk;
}

VL_INLINE_OPT VlCoroutine Vtb_buttons1___024root___eval_initial__TOP__Vtiming__0(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_buttons1__DOT__clk = 0U;
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "testbench/tb_buttons1.v", 
                                             56);
        vlSelfRef.tb_buttons1__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb_buttons1__DOT__clk)));
    }
}

void Vtb_buttons1___024root___eval_act(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___eval_act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_buttons1___024root___nba_sequent__TOP__0(Vtb_buttons1___024root* vlSelf);

void Vtb_buttons1___024root___eval_nba(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___eval_nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_buttons1___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
}

VL_INLINE_OPT void Vtb_buttons1___024root___nba_sequent__TOP__0(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___nba_sequent__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __Vdly__tb_buttons1__DOT__uut__DOT__src;
    __Vdly__tb_buttons1__DOT__uut__DOT__src = 0;
    // Body
    __Vdly__tb_buttons1__DOT__uut__DOT__src = vlSelfRef.tb_buttons1__DOT__uut__DOT__src;
    if (vlSelfRef.tb_buttons1__DOT__rst_n) {
        if (((IData)(vlSelfRef.tb_buttons1__DOT__en) 
             & (IData)(vlSelfRef.tb_buttons1__DOT__we))) {
            if (((0x70000004U == vlSelfRef.tb_buttons1__DOT__addr) 
                 & (~ (IData)((0U != vlSelfRef.tb_buttons1__DOT__wdata))))) {
                __Vdly__tb_buttons1__DOT__uut__DOT__src = 0U;
            }
        } else if (((IData)(vlSelfRef.tb_buttons1__DOT__en) 
                    & (~ (IData)(vlSelfRef.tb_buttons1__DOT__we)))) {
            vlSelfRef.tb_buttons1__DOT__uut__DOT__read_data_r 
                = ((0x70000000U == vlSelfRef.tb_buttons1__DOT__addr)
                    ? vlSelfRef.tb_buttons1__DOT__uut__DOT__val
                    : ((0x70000004U == vlSelfRef.tb_buttons1__DOT__addr)
                        ? vlSelfRef.tb_buttons1__DOT__uut__DOT__src
                        : 0U));
        }
        if ((1U & (~ (((IData)(vlSelfRef.tb_buttons1__DOT__en) 
                       & (IData)(vlSelfRef.tb_buttons1__DOT__we)) 
                      & (0x70000004U == vlSelfRef.tb_buttons1__DOT__addr))))) {
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xfffffffeU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (1U & ((2U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                             ? ((1U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                 ? vlSelfRef.tb_buttons1__DOT__uut__DOT__val
                                 : ((vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                     & (~ vlSelfRef.tb_buttons1__DOT__uut__DOT__val)) 
                                    | vlSelfRef.tb_buttons1__DOT__uut__DOT__src))
                             : ((1U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                 ? (((~ vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val) 
                                     & vlSelfRef.tb_buttons1__DOT__uut__DOT__val) 
                                    | vlSelfRef.tb_buttons1__DOT__uut__DOT__src)
                                 : (~ vlSelfRef.tb_buttons1__DOT__uut__DOT__val)))));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xfffffffdU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (2U & (((8U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                              ? ((4U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                  ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                     >> 1U) : (((vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                 >> 1U) 
                                                & (~ 
                                                   (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                    >> 1U))) 
                                               | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                                  >> 1U)))
                              : ((4U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                  ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                          >> 1U)) & 
                                      (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                       >> 1U)) | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                                  >> 1U))
                                  : (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                        >> 1U)))) << 1U)));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xfffffffbU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (4U & (((0x20U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                              ? ((0x10U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                  ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                     >> 2U) : (((vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                 >> 2U) 
                                                & (~ 
                                                   (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                    >> 2U))) 
                                               | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                                  >> 2U)))
                              : ((0x10U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                  ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                          >> 2U)) & 
                                      (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                       >> 2U)) | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                                  >> 2U))
                                  : (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                        >> 2U)))) << 2U)));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xfffffff7U & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (8U & (((0x80U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                              ? ((0x40U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                  ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                     >> 3U) : (((vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                 >> 3U) 
                                                & (~ 
                                                   (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                    >> 3U))) 
                                               | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                                  >> 3U)))
                              : ((0x40U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                  ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                          >> 3U)) & 
                                      (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                       >> 3U)) | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                                  >> 3U))
                                  : (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                        >> 3U)))) << 3U)));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xffffffefU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (0x10U & (((0x200U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                 ? ((0x100U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                     ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                        >> 4U) : ((
                                                   (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                    >> 4U) 
                                                   & (~ 
                                                      (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                       >> 4U))) 
                                                  | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                                     >> 4U)))
                                 : ((0x100U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                     ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                             >> 4U)) 
                                         & (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                            >> 4U)) 
                                        | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                           >> 4U)) : 
                                    (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                        >> 4U)))) << 4U)));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xffffffdfU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (0x20U & (((0x800U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                 ? ((0x400U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                     ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                        >> 5U) : ((
                                                   (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                    >> 5U) 
                                                   & (~ 
                                                      (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                       >> 5U))) 
                                                  | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                                     >> 5U)))
                                 : ((0x400U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                     ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                             >> 5U)) 
                                         & (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                            >> 5U)) 
                                        | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                           >> 5U)) : 
                                    (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                        >> 5U)))) << 5U)));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xffffffbfU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (0x40U & (((0x2000U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                 ? ((0x1000U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                     ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                        >> 6U) : ((
                                                   (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                    >> 6U) 
                                                   & (~ 
                                                      (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                       >> 6U))) 
                                                  | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                                     >> 6U)))
                                 : ((0x1000U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                     ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                             >> 6U)) 
                                         & (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                            >> 6U)) 
                                        | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                           >> 6U)) : 
                                    (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                        >> 6U)))) << 6U)));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xffffff7fU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (0x80U & (((0x8000U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                 ? ((0x4000U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                     ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                        >> 7U) : ((
                                                   (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                    >> 7U) 
                                                   & (~ 
                                                      (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                       >> 7U))) 
                                                  | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                                     >> 7U)))
                                 : ((0x4000U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                     ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                             >> 7U)) 
                                         & (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                            >> 7U)) 
                                        | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                           >> 7U)) : 
                                    (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                        >> 7U)))) << 7U)));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xfffffeffU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (0x100U & (((0x20000U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                  ? ((0x10000U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                      ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                         >> 8U) : (
                                                   ((vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                     >> 8U) 
                                                    & (~ 
                                                       (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                        >> 8U))) 
                                                   | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                                      >> 8U)))
                                  : ((0x10000U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                      ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                              >> 8U)) 
                                          & (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                             >> 8U)) 
                                         | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                            >> 8U))
                                      : (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                            >> 8U)))) 
                                << 8U)));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xfffffdffU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (0x200U & (((0x80000U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                  ? ((0x40000U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                      ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                         >> 9U) : (
                                                   ((vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                     >> 9U) 
                                                    & (~ 
                                                       (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                        >> 9U))) 
                                                   | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                                      >> 9U)))
                                  : ((0x40000U & vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm)
                                      ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                              >> 9U)) 
                                          & (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                             >> 9U)) 
                                         | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                            >> 9U))
                                      : (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                            >> 9U)))) 
                                << 9U)));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xfffeffffU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (0x10000U & (((2U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                    ? ((1U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                        ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                           >> 0x10U)
                                        : (((vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                             >> 0x10U) 
                                            & (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                  >> 0x10U))) 
                                           | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                              >> 0x10U)))
                                    : ((1U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                        ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                >> 0x10U)) 
                                            & (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                               >> 0x10U)) 
                                           | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                              >> 0x10U))
                                        : (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                              >> 0x10U)))) 
                                  << 0x10U)));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xfffdffffU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (0x20000U & (((8U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                    ? ((4U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                        ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                           >> 0x11U)
                                        : (((vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                             >> 0x11U) 
                                            & (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                  >> 0x11U))) 
                                           | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                              >> 0x11U)))
                                    : ((4U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                        ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                >> 0x11U)) 
                                            & (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                               >> 0x11U)) 
                                           | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                              >> 0x11U))
                                        : (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                              >> 0x11U)))) 
                                  << 0x11U)));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xfffbffffU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (0x40000U & (((0x20U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                    ? ((0x10U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                        ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                           >> 0x12U)
                                        : (((vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                             >> 0x12U) 
                                            & (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                  >> 0x12U))) 
                                           | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                              >> 0x12U)))
                                    : ((0x10U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                        ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                >> 0x12U)) 
                                            & (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                               >> 0x12U)) 
                                           | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                              >> 0x12U))
                                        : (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                              >> 0x12U)))) 
                                  << 0x12U)));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xfff7ffffU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (0x80000U & (((0x80U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                    ? ((0x40U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                        ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                           >> 0x13U)
                                        : (((vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                             >> 0x13U) 
                                            & (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                  >> 0x13U))) 
                                           | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                              >> 0x13U)))
                                    : ((0x40U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                        ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                >> 0x13U)) 
                                            & (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                               >> 0x13U)) 
                                           | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                              >> 0x13U))
                                        : (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                              >> 0x13U)))) 
                                  << 0x13U)));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xffefffffU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (0x100000U & (((0x200U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                     ? ((0x100U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                         ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                            >> 0x14U)
                                         : (((vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                              >> 0x14U) 
                                             & (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                   >> 0x14U))) 
                                            | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                               >> 0x14U)))
                                     : ((0x100U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                         ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                 >> 0x14U)) 
                                             & (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                >> 0x14U)) 
                                            | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                               >> 0x14U))
                                         : (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                               >> 0x14U)))) 
                                   << 0x14U)));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xffdfffffU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (0x200000U & (((0x800U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                     ? ((0x400U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                         ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                            >> 0x15U)
                                         : (((vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                              >> 0x15U) 
                                             & (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                   >> 0x15U))) 
                                            | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                               >> 0x15U)))
                                     : ((0x400U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                         ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                 >> 0x15U)) 
                                             & (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                >> 0x15U)) 
                                            | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                               >> 0x15U))
                                         : (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                               >> 0x15U)))) 
                                   << 0x15U)));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xffbfffffU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (0x400000U & (((0x2000U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                     ? ((0x1000U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                         ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                            >> 0x16U)
                                         : (((vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                              >> 0x16U) 
                                             & (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                   >> 0x16U))) 
                                            | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                               >> 0x16U)))
                                     : ((0x1000U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                         ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                 >> 0x16U)) 
                                             & (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                >> 0x16U)) 
                                            | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                               >> 0x16U))
                                         : (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                               >> 0x16U)))) 
                                   << 0x16U)));
            __Vdly__tb_buttons1__DOT__uut__DOT__src 
                = ((0xff7fffffU & __Vdly__tb_buttons1__DOT__uut__DOT__src) 
                   | (0x800000U & (((0x8000U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                     ? ((0x4000U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                         ? (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                            >> 0x17U)
                                         : (((vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                              >> 0x17U) 
                                             & (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                   >> 0x17U))) 
                                            | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                               >> 0x17U)))
                                     : ((0x4000U & (IData)(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm))
                                         ? (((~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
                                                 >> 0x17U)) 
                                             & (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                                >> 0x17U)) 
                                            | (vlSelfRef.tb_buttons1__DOT__uut__DOT__src 
                                               >> 0x17U))
                                         : (~ (vlSelfRef.tb_buttons1__DOT__uut__DOT__val 
                                               >> 0x17U)))) 
                                   << 0x17U)));
        }
        if (((IData)(vlSelfRef.tb_buttons1__DOT__en) 
             & (IData)(vlSelfRef.tb_buttons1__DOT__we))) {
            if ((1U & (~ ((0x70000004U == vlSelfRef.tb_buttons1__DOT__addr) 
                          & (~ (IData)((0U != vlSelfRef.tb_buttons1__DOT__wdata))))))) {
                if ((0x70000008U == vlSelfRef.tb_buttons1__DOT__addr)) {
                    vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm 
                        = (0xfffffU & vlSelfRef.tb_buttons1__DOT__wdata);
                }
                if ((0x70000008U != vlSelfRef.tb_buttons1__DOT__addr)) {
                    if ((0x7000000cU == vlSelfRef.tb_buttons1__DOT__addr)) {
                        vlSelfRef.tb_buttons1__DOT__uut__DOT__stm 
                            = (0xffffU & vlSelfRef.tb_buttons1__DOT__wdata);
                    }
                }
            }
        }
        vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val 
            = vlSelfRef.tb_buttons1__DOT__uut__DOT__val;
        vlSelfRef.tb_buttons1__DOT__uut__DOT__val = 
            (((IData)(vlSelfRef.tb_buttons1__DOT__switch_in) 
              << 0x10U) | (IData)(vlSelfRef.tb_buttons1__DOT__push));
    } else {
        vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val = 0U;
        __Vdly__tb_buttons1__DOT__uut__DOT__src = 0U;
        vlSelfRef.tb_buttons1__DOT__uut__DOT__read_data_r = 0U;
        vlSelfRef.tb_buttons1__DOT__uut__DOT__val = 0U;
        vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm = 0xfffffU;
        vlSelfRef.tb_buttons1__DOT__uut__DOT__stm = 0xffffU;
    }
    vlSelfRef.tb_buttons1__DOT__uut__DOT__src = __Vdly__tb_buttons1__DOT__uut__DOT__src;
}

void Vtb_buttons1___024root___timing_resume(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___timing_resume\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h762f07da__0.resume(
                                                   "@(posedge tb_buttons1.clk)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_buttons1___024root___timing_commit(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___timing_commit\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h762f07da__0.commit(
                                                   "@(posedge tb_buttons1.clk)");
    }
}

void Vtb_buttons1___024root___eval_triggers__act(Vtb_buttons1___024root* vlSelf);

bool Vtb_buttons1___024root___eval_phase__act(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___eval_phase__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_buttons1___024root___eval_triggers__act(vlSelf);
    Vtb_buttons1___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_buttons1___024root___timing_resume(vlSelf);
        Vtb_buttons1___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_buttons1___024root___eval_phase__nba(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___eval_phase__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_buttons1___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_buttons1___024root___dump_triggers__nba(Vtb_buttons1___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_buttons1___024root___dump_triggers__act(Vtb_buttons1___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_buttons1___024root___eval(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___eval\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_buttons1___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("testbench/tb_buttons1.v", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_buttons1___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("testbench/tb_buttons1.v", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_buttons1___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_buttons1___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_buttons1___024root___eval_debug_assertions(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___eval_debug_assertions\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
