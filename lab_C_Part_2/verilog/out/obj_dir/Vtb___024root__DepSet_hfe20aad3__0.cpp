// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb__Syms.h"
#include "Vtb___024root.h"

void Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_get_pc_TOP(Vtb__Syms* __restrict vlSymsp, IData/*31:0*/ &cpu_get_pc__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_get_pc_TOP\n"); );
    // Init
    // Body
    cpu_get_pc__Vfuncrtn = vlSymsp->TOP.tb__DOT__u_cpu__DOT__prev_pc_r;
}

void Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_get_gpr_TOP(Vtb__Syms* __restrict vlSymsp, IData/*31:0*/ idx, IData/*31:0*/ &cpu_get_gpr__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_get_gpr_TOP\n"); );
    // Init
    // Body
    cpu_get_gpr__Vfuncrtn = vlSymsp->TOP.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r
        [(0x1fU & idx)];
}

VlCoroutine Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_gpr_TOP____Vfork_1__2(Vtb___024root* vlSelf, IData/*31:0*/ __Vintraval_h26977049__0, CData/*4:0*/ __Vintraidx_h0e523df7__0);

void Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_gpr_TOP(Vtb__Syms* __restrict vlSymsp, IData/*31:0*/ idx, IData/*31:0*/ val) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_gpr_TOP\n"); );
    // Init
    // Body
    vlSymsp->TOP.__Vdpi_export_trigger = 1U;
    if (((0U < idx) & (0x20U > idx))) {
        vlSymsp->TOP.__VnbaEventTrigger = 1U;
        CData/*4:0*/ __Vintraidx_h0e523df7__0;
        __Vintraidx_h0e523df7__0 = 0;
        IData/*31:0*/ __Vintraval_h26977049__0;
        __Vintraval_h26977049__0 = 0;
        __Vintraidx_h0e523df7__0 = (0x1fU & idx);
        __Vintraval_h26977049__0 = val;
        Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_gpr_TOP____Vfork_1__2((&vlSymsp->TOP), __Vintraval_h26977049__0, (IData)(__Vintraidx_h0e523df7__0));
        vlSymsp->TOP.__Vm_traceActivity[1U] = 1U;
    }
}

void Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_get_csr_TOP(Vtb__Syms* __restrict vlSymsp, IData/*31:0*/ idx, IData/*31:0*/ &cpu_get_csr__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_get_csr_TOP\n"); );
    // Init
    // Body
    {
        if ((0x300U == idx)) {
            cpu_get_csr__Vfuncrtn = vlSymsp->TOP.tb__DOT__u_cpu__DOT__csr_inst__DOT__mstatus_r;
            goto __Vlabel1;
        } else if ((0x304U == idx)) {
            cpu_get_csr__Vfuncrtn = vlSymsp->TOP.tb__DOT__u_cpu__DOT__csr_inst__DOT__mie_r;
            goto __Vlabel1;
        } else if ((0x305U == idx)) {
            cpu_get_csr__Vfuncrtn = vlSymsp->TOP.tb__DOT__u_cpu__DOT__csr_inst__DOT__mtvec_r;
            goto __Vlabel1;
        } else if ((0x341U == idx)) {
            cpu_get_csr__Vfuncrtn = vlSymsp->TOP.tb__DOT__u_cpu__DOT__csr_inst__DOT__mepc_r;
            goto __Vlabel1;
        } else if ((0x342U == idx)) {
            cpu_get_csr__Vfuncrtn = vlSymsp->TOP.tb__DOT__u_cpu__DOT__csr_inst__DOT__mcause_r;
            goto __Vlabel1;
        } else if ((0x344U == idx)) {
            cpu_get_csr__Vfuncrtn = vlSymsp->TOP.tb__DOT__u_cpu__DOT__csr_inst__DOT__mip_r;
            goto __Vlabel1;
        } else {
            cpu_get_csr__Vfuncrtn = 0U;
            goto __Vlabel1;
        }
        __Vlabel1: ;
    }
}

VlCoroutine Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_csr_TOP____Vfork_2__1(Vtb___024root* vlSelf, IData/*31:0*/ __Vintraval_h1a48da1d__0);
VlCoroutine Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_csr_TOP____Vfork_3__1(Vtb___024root* vlSelf, IData/*31:0*/ __Vintraval_hb4ab6741__0);
VlCoroutine Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_csr_TOP____Vfork_4__1(Vtb___024root* vlSelf, IData/*31:0*/ __Vintraval_hd5af0016__0);
VlCoroutine Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_csr_TOP____Vfork_5__1(Vtb___024root* vlSelf, IData/*31:0*/ __Vintraval_h6be42688__0);
VlCoroutine Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_csr_TOP____Vfork_6__1(Vtb___024root* vlSelf, IData/*31:0*/ __Vintraval_hce64e498__0);
VlCoroutine Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_csr_TOP____Vfork_7__1(Vtb___024root* vlSelf, IData/*31:0*/ __Vintraval_h99c6f129__0);

void Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_csr_TOP(Vtb__Syms* __restrict vlSymsp, IData/*31:0*/ idx, IData/*31:0*/ val) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_csr_TOP\n"); );
    // Init
    // Body
    vlSymsp->TOP.__Vdpi_export_trigger = 1U;
    if ((0x300U == idx)) {
        vlSymsp->TOP.__VnbaEventTrigger = 1U;
        IData/*31:0*/ __Vintraval_h1a48da1d__0;
        __Vintraval_h1a48da1d__0 = 0;
        __Vintraval_h1a48da1d__0 = val;
        Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_csr_TOP____Vfork_2__1((&vlSymsp->TOP), __Vintraval_h1a48da1d__0);
    } else if ((0x304U == idx)) {
        vlSymsp->TOP.__VnbaEventTrigger = 1U;
        IData/*31:0*/ __Vintraval_hb4ab6741__0;
        __Vintraval_hb4ab6741__0 = 0;
        __Vintraval_hb4ab6741__0 = val;
        Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_csr_TOP____Vfork_3__1((&vlSymsp->TOP), __Vintraval_hb4ab6741__0);
    } else if ((0x305U == idx)) {
        vlSymsp->TOP.__VnbaEventTrigger = 1U;
        IData/*31:0*/ __Vintraval_hd5af0016__0;
        __Vintraval_hd5af0016__0 = 0;
        __Vintraval_hd5af0016__0 = val;
        Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_csr_TOP____Vfork_4__1((&vlSymsp->TOP), __Vintraval_hd5af0016__0);
    } else if ((0x341U == idx)) {
        vlSymsp->TOP.__VnbaEventTrigger = 1U;
        IData/*31:0*/ __Vintraval_h6be42688__0;
        __Vintraval_h6be42688__0 = 0;
        __Vintraval_h6be42688__0 = val;
        Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_csr_TOP____Vfork_5__1((&vlSymsp->TOP), __Vintraval_h6be42688__0);
    } else if ((0x342U == idx)) {
        vlSymsp->TOP.__VnbaEventTrigger = 1U;
        IData/*31:0*/ __Vintraval_hce64e498__0;
        __Vintraval_hce64e498__0 = 0;
        __Vintraval_hce64e498__0 = val;
        Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_csr_TOP____Vfork_6__1((&vlSymsp->TOP), __Vintraval_hce64e498__0);
    } else if ((0x344U == idx)) {
        vlSymsp->TOP.__VnbaEventTrigger = 1U;
        IData/*31:0*/ __Vintraval_h99c6f129__0;
        __Vintraval_h99c6f129__0 = 0;
        __Vintraval_h99c6f129__0 = val;
        Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_csr_TOP____Vfork_7__1((&vlSymsp->TOP), __Vintraval_h99c6f129__0);
    }
}

void Vtb___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_init_TOP(Vtb__Syms* __restrict vlSymsp, std::string file) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_init_TOP\n"); );
    // Init
    // Body
    vlSymsp->TOP.__Vdpi_export_trigger = 1U;
    IData/*31:0*/ unnamedblk1__DOT__i;
    unnamedblk1__DOT__i = 0;
    vlSymsp->TOP.tb__DOT__u_mem__DOT__read_file_descriptor 
        = VL_FOPEN_NN(VL_CVT_PACK_STR_NN(file), std::string{"rb"});
    ;
    (void)VL_FREAD_I(32,0,134217728, &(vlSymsp->TOP.tb__DOT__u_mem__DOT__mem_r)
                     , vlSymsp->TOP.tb__DOT__u_mem__DOT__read_file_descriptor
                     , 0, 134217728);
    VL_FCLOSE_I(vlSymsp->TOP.tb__DOT__u_mem__DOT__read_file_descriptor); unnamedblk1__DOT__i = 0U;
    while ((0x8000000U > unnamedblk1__DOT__i)) {
        vlSymsp->TOP.tb__DOT__u_mem__DOT__mem_r[(0x7ffffffU 
                                                 & unnamedblk1__DOT__i)] 
            = ((vlSymsp->TOP.tb__DOT__u_mem__DOT__mem_r
                [(0x7ffffffU & unnamedblk1__DOT__i)] 
                << 0x18U) | ((0xff0000U & (vlSymsp->TOP.tb__DOT__u_mem__DOT__mem_r
                                           [(0x7ffffffU 
                                             & unnamedblk1__DOT__i)] 
                                           << 8U)) 
                             | ((0xff00U & (vlSymsp->TOP.tb__DOT__u_mem__DOT__mem_r
                                            [(0x7ffffffU 
                                              & unnamedblk1__DOT__i)] 
                                            >> 8U)) 
                                | (vlSymsp->TOP.tb__DOT__u_mem__DOT__mem_r
                                   [(0x7ffffffU & unnamedblk1__DOT__i)] 
                                   >> 0x18U))));
        unnamedblk1__DOT__i = ((IData)(1U) + unnamedblk1__DOT__i);
    }
}

void Vtb___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_rd_TOP(Vtb__Syms* __restrict vlSymsp, IData/*31:0*/ address, IData/*31:0*/ &mem_rd__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_rd_TOP\n"); );
    // Init
    // Body
    mem_rd__Vfuncrtn = vlSymsp->TOP.tb__DOT__u_mem__DOT__mem_r
        [(0x7ffffffU & ((address - (IData)(0x80000000U)) 
                        >> 2U))];
}

VlCoroutine Vtb___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_wr_TOP____Vfork_8__2(Vtb___024root* vlSelf, IData/*31:0*/ __Vintraval_h37eda002__0, IData/*26:0*/ __Vintraidx_h40d5efb0__0);

void Vtb___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_wr_TOP(Vtb__Syms* __restrict vlSymsp, IData/*31:0*/ address, IData/*31:0*/ data, IData/*31:0*/ strb) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_wr_TOP\n"); );
    // Init
    // Body
    vlSymsp->TOP.__Vdpi_export_trigger = 1U;
    vlSymsp->TOP.__VnbaEventTrigger = 1U;
    IData/*26:0*/ __Vintraidx_h40d5efb0__0;
    __Vintraidx_h40d5efb0__0 = 0;
    IData/*31:0*/ __Vintraval_h37eda002__0;
    __Vintraval_h37eda002__0 = 0;
    __Vintraidx_h40d5efb0__0 = (0x7ffffffU & ((address 
                                               - (IData)(0x80000000U)) 
                                              >> 2U));
    __Vintraval_h37eda002__0 = data;
    Vtb___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_wr_TOP____Vfork_8__2((&vlSymsp->TOP), __Vintraval_h37eda002__0, __Vintraidx_h40d5efb0__0);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__ico(Vtb___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb___024root___eval_triggers__ico(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_triggers__ico\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.set(0U, (IData)(vlSelfRef.__VicoFirstIteration));
    vlSelfRef.__VicoTriggered.set(1U, (IData)(vlSelfRef.__Vdpi_export_trigger));
    vlSelfRef.__Vdpi_export_trigger = 0U;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__act(Vtb___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb___024root___eval_triggers__act(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, (IData)(vlSelfRef.__Vdpi_export_trigger));
    vlSelfRef.__Vdpi_export_trigger = 0U;
    vlSelfRef.__VactTriggered.set(1U, (((IData)(vlSelfRef.clk_i) 
                                        & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0))) 
                                       | ((~ (IData)(vlSelfRef.rst_ni)) 
                                          & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__rst_ni__0))));
    vlSelfRef.__VactTriggered.set(2U, ((IData)(vlSelfRef.clk_i) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0))));
    vlSelfRef.__VactTriggered.set(3U, vlSelfRef.__VnbaEvent.isFired());
    vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0 = vlSelfRef.clk_i;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_ni__0 = vlSelfRef.rst_ni;
    if (vlSelfRef.__VnbaEvent.isFired()) {
        vlSelfRef.__VnbaEvent.clearFired();
        vlSymsp->enqueueTriggeredEventForClearing(vlSelfRef.__VnbaEvent);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.__VactDidInit))))) {
        vlSelfRef.__VactDidInit = 1U;
        vlSelfRef.__VactTriggered.set(1U, 1U);
        vlSelfRef.__VactTriggered.set(2U, 1U);
        vlSelfRef.__VactTriggered.set(3U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void Vtb___024root____Vthread__nba__0(void* voidSelf, bool even_cycle);
void Vtb___024root____Vthread__nba__1(void* voidSelf, bool even_cycle);
void Vtb___024root____Vthread__nba__2(void* voidSelf, bool even_cycle);
void Vtb___024root____Vthread__nba__3(void* voidSelf, bool even_cycle);

void Vtb___024root___eval_nba(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->__Vm_even_cycle__nba = !vlSymsp->__Vm_even_cycle__nba;
    vlSymsp->__Vm_threadPoolp->workerp(0)->addTask(&Vtb___024root____Vthread__nba__0, vlSelf, vlSymsp->__Vm_even_cycle__nba);
    vlSymsp->__Vm_threadPoolp->workerp(1)->addTask(&Vtb___024root____Vthread__nba__1, vlSelf, vlSymsp->__Vm_even_cycle__nba);
    vlSymsp->__Vm_threadPoolp->workerp(2)->addTask(&Vtb___024root____Vthread__nba__2, vlSelf, vlSymsp->__Vm_even_cycle__nba);
    Vtb___024root____Vthread__nba__3(vlSelf, vlSymsp->__Vm_even_cycle__nba);
    Verilated::mtaskId(0);
    vlSelf->__Vm_mtaskstate_final__nba.waitUntilUpstreamDone(vlSymsp->__Vm_even_cycle__nba);
}

void Vtb___024root___nba_sequent__TOP__3(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask3(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask3\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(3);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__3(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__4(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask4(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask4\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(4);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__4(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__5(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask5(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask5\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(5);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__5(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__6(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask6(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask6\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(6);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__6(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__7(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask7(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask7\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(7);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__7(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__8(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask8(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask8\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(8);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__8(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__10(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask10(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask10\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(10);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__10(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__11(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask11(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask11\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(11);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__11(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__12(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask12(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask12\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(12);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__12(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__13(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask13(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask13\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(13);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__13(vlSelf);
        vlSelfRef.__Vm_traceActivity[6U] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__14(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask14(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask14\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(14);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__14(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__15(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask15(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask15\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(15);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__15(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__16(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask16(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask16\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(16);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__16(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__17(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask17(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask17\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(17);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__17(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__18(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask18(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask18\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(18);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__18(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__19(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask19(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask19\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(19);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__19(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__20(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask20(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask20\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(20);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__20(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__21(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask21(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask21\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(21);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__21(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__22(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask22(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask22\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(22);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__22(vlSelf);
        vlSelfRef.__Vm_traceActivity[7U] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__24(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask24(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask24\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(24);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__24(vlSelf);
        vlSelfRef.__Vm_traceActivity[8U] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__25(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask25(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask25\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(25);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__25(vlSelf);
        vlSelfRef.__Vm_traceActivity[9U] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__0(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask27(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask27\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(27);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__0(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__1(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask28(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask28\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(28);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__1(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__2(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask29(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask29\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(29);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__2(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__3(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask30(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask30\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(30);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__3(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__4(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask31(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask31\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(31);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__4(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__5(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask32(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask32\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(32);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__5(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__6(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask33(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask33\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(33);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__6(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__7(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask34(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask34\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(34);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__7(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__8(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask35(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask35\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(35);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__8(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__9(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask36(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask36\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(36);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__9(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__10(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask37(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask37\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(37);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__10(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__11(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask38(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask38\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(38);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__11(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__12(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask39(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask39\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(39);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__12(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__13(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask40(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask40\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(40);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__13(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__14(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask41(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask41\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(41);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__14(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__15(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask42(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask42\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(42);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__15(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__16(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask43(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask43\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(43);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__16(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__17(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask44(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask44\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(44);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__17(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__18(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask45(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask45\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(45);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__18(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__19(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask46(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask46\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(46);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__19(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__20(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask47(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask47\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(47);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__20(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__21(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask48(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask48\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(48);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__21(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__22(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask49(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask49\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(49);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__22(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__23(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask50(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask50\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(50);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__23(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__24(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask51(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask51\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(51);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__24(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__25(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask52(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask52\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(52);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__25(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__26(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask53(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask53\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(53);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__26(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__27(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask54(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask54\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(54);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__27(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__28(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask55(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask55\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(55);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__28(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__29(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask56(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask56\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(56);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__29(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__30(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask57(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask57\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(57);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__30(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__31(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask58(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask58\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(58);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__31(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__32(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask59(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask59\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(59);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__32(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__33(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask60(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask60\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(60);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__33(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__34(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask61(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask61\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(61);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__34(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__35(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask62(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask62\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(62);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__35(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__36(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask63(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask63\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(63);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__36(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__37(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask64(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask64\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(64);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__37(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__27(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask65(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask65\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(65);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__27(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__28(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask66(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask66\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(66);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__28(vlSelf);
        vlSelfRef.__Vm_traceActivity[0xaU] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__29(Vtb___024root* vlSelf);
void Vtb___024root___nba_sequent__TOP__30(Vtb___024root* vlSelf);
void Vtb___024root___nba_comb__TOP__38(Vtb___024root* vlSelf);
void Vtb___024root___nba_sequent__TOP__31(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask67(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask67\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(67);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__29(vlSelf);
        vlSelfRef.__Vm_traceActivity[0xbU] = 1U;
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__30(vlSelf);
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__38(vlSelf);
        vlSelfRef.__Vm_traceActivity[0xcU] = 1U;
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__31(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__39(Vtb___024root* vlSelf);
void Vtb___024root___nba_sequent__TOP__32(Vtb___024root* vlSelf);
void Vtb___024root___nba_comb__TOP__40(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask68(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask68\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(68);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__39(vlSelf);
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__32(vlSelf);
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__40(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__33(Vtb___024root* vlSelf);
void Vtb___024root___nba_comb__TOP__41(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask69(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask69\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(69);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__33(vlSelf);
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__41(vlSelf);
        vlSelfRef.__Vm_traceActivity[0xdU] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__42(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask70(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask70\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(70);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__42(vlSelf);
        vlSelfRef.__Vm_traceActivity[0xeU] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__43(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask71(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask71\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(71);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__43(vlSelf);
        vlSelfRef.__Vm_traceActivity[0xfU] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__44(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask72(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask72\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(72);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__44(vlSelf);
        vlSelfRef.__Vm_traceActivity[0x10U] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__45(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask73(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask73\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(73);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__45(vlSelf);
        vlSelfRef.__Vm_traceActivity[0x11U] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__46(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask74(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask74\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(74);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__46(vlSelf);
        vlSelfRef.__Vm_traceActivity[0x12U] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__47(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask75(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask75\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(75);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__47(vlSelf);
        vlSelfRef.__Vm_traceActivity[0x13U] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__48(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask76(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask76\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(76);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__48(vlSelf);
        vlSelfRef.__Vm_traceActivity[0x14U] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__49(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask77(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask77\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(77);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__49(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__50(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask78(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask78\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(78);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__50(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_comb__TOP__51(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask79(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask79\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(79);
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__51(vlSelf);
        vlSelfRef.__Vm_traceActivity[0x15U] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root___nba_sequent__TOP__34(Vtb___024root* vlSelf);
void Vtb___024root___nba_comb__TOP__52(Vtb___024root* vlSelf);

void Vtb___024root__nba_mtask80(Vtb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__nba_mtask80\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Verilated::mtaskId(80);
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__34(vlSelf);
        vlSelfRef.__Vm_traceActivity[0x16U] = 1U;
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__52(vlSelf);
        vlSelfRef.__Vm_traceActivity[0x17U] = 1U;
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void Vtb___024root____Vthread__nba__0(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root____Vthread__nba__0\n"); );
    // Body
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb___024root__nba_mtask8(vlSelf);
    Vtb___024root__nba_mtask19(vlSelf);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_14.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask14(vlSelf);
    Vtb___024root__nba_mtask12(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_69.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_80.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask24(vlSelf);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_29.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_31.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_32.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_34.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_35.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_37.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_38.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_40.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_67.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_39.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask39(vlSelf);
    vlSelf->__Vm_mtaskstate_42.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_43.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_45.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_46.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_48.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_49.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_51.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_52.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_54.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_55.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_57.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_58.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_60.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_61.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_63.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_28.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask28(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_30.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask30(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_33.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask33(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_36.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask36(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_41.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask41(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_44.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask44(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_73.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_76.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_47.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask47(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_70.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_75.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_50.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask50(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_70.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_76.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_53.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask53(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_69.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_56.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask56(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_72.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_73.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_75.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_59.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask59(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_72.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_73.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_75.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_76.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_62.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask62(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_69.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_66.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask66(vlSelf);
    vlSelf->__Vm_mtaskstate_71.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask71(vlSelf);
    vlSelf->__Vm_mtaskstate_78.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_79.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_74.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask74(vlSelf);
    vlSelf->__Vm_mtaskstate_78.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_79.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_68.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask68(vlSelf);
    vlSelf->__Vm_mtaskstate_77.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask77(vlSelf);
    vlSelf->__Vm_mtaskstate_final__nba.signalUpstreamDone(even_cycle);
}

void Vtb___024root____Vthread__nba__1(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root____Vthread__nba__1\n"); );
    // Body
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb___024root__nba_mtask7(vlSelf);
    Vtb___024root__nba_mtask18(vlSelf);
    vlSelf->__Vm_mtaskstate_66.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask6(vlSelf);
    vlSelf->__Vm_mtaskstate_16.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_21.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask21(vlSelf);
    vlSelf->__Vm_mtaskstate_22.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_66.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask13(vlSelf);
    vlSelf->__Vm_mtaskstate_79.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_80.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_65.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask65(vlSelf);
    vlSelf->__Vm_mtaskstate_66.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_67.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_31.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask31(vlSelf);
    vlSelf->__Vm_mtaskstate_34.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask34(vlSelf);
    vlSelf->__Vm_mtaskstate_37.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask37(vlSelf);
    vlSelf->__Vm_mtaskstate_42.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask42(vlSelf);
    vlSelf->__Vm_mtaskstate_71.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_74.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_76.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_45.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask45(vlSelf);
    vlSelf->__Vm_mtaskstate_72.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_75.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_48.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask48(vlSelf);
    vlSelf->__Vm_mtaskstate_70.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_72.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_75.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_51.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask51(vlSelf);
    vlSelf->__Vm_mtaskstate_71.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_74.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_54.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask54(vlSelf);
    vlSelf->__Vm_mtaskstate_71.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_74.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_75.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_76.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_57.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask57(vlSelf);
    vlSelf->__Vm_mtaskstate_71.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_72.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_73.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_74.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_75.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_76.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_60.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask60(vlSelf);
    vlSelf->__Vm_mtaskstate_69.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_63.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask63(vlSelf);
    vlSelf->__Vm_mtaskstate_69.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_64.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask64(vlSelf);
    vlSelf->__Vm_mtaskstate_final__nba.signalUpstreamDone(even_cycle);
}

void Vtb___024root____Vthread__nba__2(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root____Vthread__nba__2\n"); );
    // Body
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb___024root__nba_mtask4(vlSelf);
    Vtb___024root__nba_mtask15(vlSelf);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask20(vlSelf);
    vlSelf->__Vm_mtaskstate_65.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask11(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_69.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_22.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask22(vlSelf);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_30.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_31.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_33.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_34.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_36.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_37.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_39.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_40.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask40(vlSelf);
    vlSelf->__Vm_mtaskstate_41.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_42.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_44.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_45.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_47.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_48.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_50.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_51.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_53.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_54.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_56.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_57.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_59.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_60.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_62.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_63.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_27.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask27(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_29.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask29(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_32.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask32(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_35.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask35(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_38.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask38(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_43.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask43(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_46.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask46(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_70.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_72.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_75.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_49.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask49(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_74.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_52.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask52(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_69.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_55.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask55(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_74.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_75.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_58.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask58(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_71.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_72.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_74.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_75.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_61.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask61(vlSelf);
    vlSelf->__Vm_mtaskstate_64.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_69.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_67.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask67(vlSelf);
    vlSelf->__Vm_mtaskstate_68.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_80.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask80(vlSelf);
    vlSelf->__Vm_mtaskstate_73.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask73(vlSelf);
    vlSelf->__Vm_mtaskstate_77.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_78.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_76.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask76(vlSelf);
    vlSelf->__Vm_mtaskstate_77.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_78.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_79.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask79(vlSelf);
    vlSelf->__Vm_mtaskstate_final__nba.signalUpstreamDone(even_cycle);
}

void Vtb___024root____Vthread__nba__3(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root____Vthread__nba__3\n"); );
    // Body
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb___024root__nba_mtask5(vlSelf);
    Vtb___024root__nba_mtask3(vlSelf);
    vlSelf->__Vm_mtaskstate_14.signalUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask10(vlSelf);
    vlSelf->__Vm_mtaskstate_21.signalUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask17(vlSelf);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_16.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask16(vlSelf);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_25.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask25(vlSelf);
    vlSelf->__Vm_mtaskstate_80.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_69.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask69(vlSelf);
    vlSelf->__Vm_mtaskstate_71.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_73.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_74.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_76.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_70.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask70(vlSelf);
    vlSelf->__Vm_mtaskstate_77.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_79.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_72.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask72(vlSelf);
    vlSelf->__Vm_mtaskstate_77.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_79.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_75.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask75(vlSelf);
    vlSelf->__Vm_mtaskstate_77.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_79.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_78.waitUntilUpstreamDone(even_cycle);
    Vtb___024root__nba_mtask78(vlSelf);
    vlSelf->__Vm_mtaskstate_final__nba.signalUpstreamDone(even_cycle);
}
