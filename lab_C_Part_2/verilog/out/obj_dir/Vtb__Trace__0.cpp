// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb__Syms.h"


void Vtb___024root__trace_chg_0_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_chg_0\n"); );
    // Init
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb___024root__trace_chg_0_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_chg_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U]) | vlSelfRef.__Vm_traceActivity
                     [7U]))) {
        bufp->chgIData(oldp+0,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[0]),32);
        bufp->chgIData(oldp+1,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[1]),32);
        bufp->chgIData(oldp+2,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[2]),32);
        bufp->chgIData(oldp+3,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[3]),32);
        bufp->chgIData(oldp+4,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[4]),32);
        bufp->chgIData(oldp+5,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[5]),32);
        bufp->chgIData(oldp+6,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[6]),32);
        bufp->chgIData(oldp+7,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[7]),32);
        bufp->chgIData(oldp+8,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[8]),32);
        bufp->chgIData(oldp+9,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[9]),32);
        bufp->chgIData(oldp+10,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[10]),32);
        bufp->chgIData(oldp+11,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[11]),32);
        bufp->chgIData(oldp+12,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[12]),32);
        bufp->chgIData(oldp+13,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[13]),32);
        bufp->chgIData(oldp+14,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[14]),32);
        bufp->chgIData(oldp+15,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[15]),32);
        bufp->chgIData(oldp+16,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[16]),32);
        bufp->chgIData(oldp+17,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[17]),32);
        bufp->chgIData(oldp+18,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[18]),32);
        bufp->chgIData(oldp+19,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[19]),32);
        bufp->chgIData(oldp+20,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[20]),32);
        bufp->chgIData(oldp+21,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[21]),32);
        bufp->chgIData(oldp+22,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[22]),32);
        bufp->chgIData(oldp+23,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[23]),32);
        bufp->chgIData(oldp+24,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[24]),32);
        bufp->chgIData(oldp+25,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[25]),32);
        bufp->chgIData(oldp+26,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[26]),32);
        bufp->chgIData(oldp+27,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[27]),32);
        bufp->chgIData(oldp+28,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[28]),32);
        bufp->chgIData(oldp+29,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[29]),32);
        bufp->chgIData(oldp+30,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[30]),32);
        bufp->chgIData(oldp+31,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[31]),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [0xcU]))) {
        bufp->chgIData(oldp+32,(vlSelfRef.tb__DOT__u_cpu__DOT__ra_w),32);
        bufp->chgIData(oldp+33,(vlSelfRef.tb__DOT__u_cpu__DOT__op_b_w),32);
        bufp->chgIData(oldp+34,(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__result_mux__DOT__res),32);
        bufp->chgBit(oldp+35,(vlSelfRef.tb__DOT__u_cpu__DOT__ipending_w));
        bufp->chgIData(oldp+36,((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__add_sub_unit__DOT__sum)),32);
        bufp->chgBit(oldp+37,((1U & (IData)((vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__add_sub_unit__DOT__sum 
                                             >> 0x20U)))));
        bufp->chgBit(oldp+38,((0U == (IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__add_sub_unit__DOT__sum))));
        bufp->chgBit(oldp+39,(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__comp_unit__DOT__res));
        bufp->chgIData(oldp+40,(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__comp_unit__DOT__res),32);
        bufp->chgQData(oldp+41,(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__add_sub_unit__DOT__sum),33);
        bufp->chgIData(oldp+43,(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__add_sub_unit__DOT__b_op),32);
        bufp->chgQData(oldp+44,(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__add_sub_unit__DOT__sub),33);
        bufp->chgBit(oldp+46,((vlSelfRef.tb__DOT__u_cpu__DOT__op_b_w 
                               >> 0x1fU)));
        bufp->chgBit(oldp+47,((1U & (IData)((vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__add_sub_unit__DOT__sum 
                                             >> 0x1fU)))));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [0xdU]))) {
        bufp->chgBit(oldp+48,(vlSelfRef.tb__DOT__leds_inst__DOT__update_r_w));
        bufp->chgBit(oldp+49,(vlSelfRef.tb__DOT__leds_inst__DOT__update_g_w));
        bufp->chgBit(oldp+50,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+51,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+52,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+53,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+54,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+55,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+56,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+57,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [0xeU]))) {
        bufp->chgBit(oldp+58,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+59,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+60,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+61,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+62,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+63,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+64,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+65,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+66,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+67,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+68,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+69,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+70,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+71,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+72,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+73,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [0xfU]))) {
        bufp->chgBit(oldp+74,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+75,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+76,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+77,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+78,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+79,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+80,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+81,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+82,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+83,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+84,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+85,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+86,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+87,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+88,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+89,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [0x10U]))) {
        bufp->chgBit(oldp+90,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+91,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+92,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+93,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+94,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+95,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+96,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+97,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+98,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+99,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+100,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+101,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+102,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+103,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+104,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+105,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [0x11U]))) {
        bufp->chgBit(oldp+106,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+107,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
    }
}

void Vtb___024root__trace_chg_1_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb___024root__trace_chg_1(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_chg_1\n"); );
    // Init
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb___024root__trace_chg_1_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb___024root__trace_chg_1_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_chg_1_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 109);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [0x11U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+1,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+2,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+3,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+4,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+5,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+6,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+7,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+8,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+9,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+10,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+11,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+12,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+13,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [0x12U]))) {
        bufp->chgBit(oldp+14,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+15,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+16,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+17,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+18,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+19,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+20,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+21,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+22,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+23,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+24,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+25,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+26,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+27,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+28,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+29,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [0x13U]))) {
        bufp->chgBit(oldp+30,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+31,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+32,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+33,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+34,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+35,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+36,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+37,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+38,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+39,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+40,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+41,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+42,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+43,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+44,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+45,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [0x14U]))) {
        bufp->chgBit(oldp+46,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+47,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+48,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+49,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+50,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+51,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+52,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+53,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+54,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+55,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+56,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+57,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+58,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+59,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+60,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
        bufp->chgBit(oldp+61,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [0x15U]))) {
        bufp->chgBit(oldp+62,(vlSelfRef.tb__DOT__leds_inst__DOT__update_b_w));
        bufp->chgWData(oldp+63,(vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_b_w),120);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [0x17U]))) {
        bufp->chgIData(oldp+67,(vlSelfRef.tb__DOT__waddr_w),32);
        bufp->chgIData(oldp+68,(vlSelfRef.tb__DOT__wdata_w),32);
        bufp->chgIData(oldp+69,(vlSelfRef.tb__DOT__mux_out_w),32);
        bufp->chgBit(oldp+70,(vlSelfRef.tb__DOT__en_ram_w));
        bufp->chgBit(oldp+71,(vlSelfRef.tb__DOT__en_leds_w));
        bufp->chgBit(oldp+72,(((0x60000000U <= vlSelfRef.tb__DOT__waddr_w) 
                               & (0x60000fffU >= vlSelfRef.tb__DOT__waddr_w))));
        bufp->chgBit(oldp+73,(vlSelfRef.tb__DOT__en_buttons_w));
        bufp->chgBit(oldp+74,((0x50000000U == vlSelfRef.tb__DOT__waddr_w)));
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[4U])) {
        bufp->chgWData(oldp+75,(vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r),120);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[5U])) {
        bufp->chgWData(oldp+79,(vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r),120);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[6U])) {
        bufp->chgWData(oldp+83,(vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r),120);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[8U])) {
        bufp->chgIData(oldp+87,(vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w),32);
        bufp->chgSData(oldp+88,((vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                 >> 0x14U)),12);
        bufp->chgCData(oldp+89,((0x1fU & (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+90,((0x1fU & (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                          >> 0x14U))),5);
        bufp->chgCData(oldp+91,((0x1fU & (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                          >> 7U))),5);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[9U])) {
        bufp->chgIData(oldp+92,(vlSelfRef.tb__DOT__buttons_inst__DOT__read_data_r),32);
        bufp->chgBit(oldp+93,((0U != vlSelfRef.tb__DOT__buttons_inst__DOT__src)));
        bufp->chgIData(oldp+94,(vlSelfRef.tb__DOT__buttons_inst__DOT__src),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[0xaU])) {
        bufp->chgBit(oldp+95,(vlSelfRef.tb__DOT__u_cpu__DOT__branch_op_w));
        bufp->chgBit(oldp+96,(vlSelfRef.tb__DOT__u_cpu__DOT__pc_add_imm_w));
        bufp->chgBit(oldp+97,(vlSelfRef.tb__DOT__u_cpu__DOT__cont_pc_en_w));
        bufp->chgBit(oldp+98,(vlSelfRef.tb__DOT__u_cpu__DOT__pc_sel_alu_w));
        bufp->chgBit(oldp+99,(vlSelfRef.tb__DOT__u_cpu__DOT__pc_sel_pc_base_w));
        bufp->chgBit(oldp+100,(vlSelfRef.tb__DOT__u_cpu__DOT__pc_sel_mepc_w));
        bufp->chgBit(oldp+101,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_we_w));
        bufp->chgBit(oldp+102,(vlSelfRef.tb__DOT__u_cpu__DOT__sel_mem_w));
        bufp->chgBit(oldp+103,(vlSelfRef.tb__DOT__u_cpu__DOT__sel_pc_w));
        bufp->chgBit(oldp+104,(vlSelfRef.tb__DOT__u_cpu__DOT__sel_csr_w));
        bufp->chgBit(oldp+105,(vlSelfRef.tb__DOT__u_cpu__DOT__sel_pc_or_mem_w));
        bufp->chgBit(oldp+106,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_mret_w));
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[0xbU])) {
        bufp->chgIData(oldp+107,(vlSelfRef.tb__DOT__u_mem__DOT__rdata_reg),32);
    }
}

void Vtb___024root__trace_chg_2_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb___024root__trace_chg_2(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_chg_2\n"); );
    // Init
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb___024root__trace_chg_2_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb___024root__trace_chg_2_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_chg_2_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 217);
    // Body
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[0xbU])) {
        bufp->chgIData(oldp+0,(vlSelfRef.tb__DOT__seven_seg_lcd_inst__DOT__lcd_content),32);
        bufp->chgIData(oldp+1,(vlSelfRef.tb__DOT__u_cpu__DOT__imm_w),32);
        bufp->chgBit(oldp+2,(vlSelfRef.tb__DOT__u_cpu__DOT__sel_addr_w));
        bufp->chgCData(oldp+3,(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w),6);
        bufp->chgBit(oldp+4,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_set_w));
        bufp->chgBit(oldp+5,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_clear_w));
        bufp->chgBit(oldp+6,((1U & ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w) 
                                    >> 3U))));
        bufp->chgCData(oldp+7,((7U & (IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w))),3);
        bufp->chgCData(oldp+8,((3U & ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w) 
                                      >> 4U))),2);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[0x16U])) {
        bufp->chgBit(oldp+9,(vlSelfRef.tb__DOT__we_w));
        bufp->chgIData(oldp+10,(vlSelfRef.tb__DOT__buttons_inst__DOT__ptm),20);
        bufp->chgSData(oldp+11,(vlSelfRef.tb__DOT__buttons_inst__DOT__stm),16);
        bufp->chgSData(oldp+12,(vlSelfRef.tb__DOT__buttons_inst__DOT__push_prev),10);
        bufp->chgCData(oldp+13,(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_prev),8);
        bufp->chgIData(oldp+14,(vlSelfRef.tb__DOT__buttons_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+15,(vlSelfRef.tb__DOT__buttons_inst__DOT__unnamedblk2__DOT__i),32);
    }
    bufp->chgBit(oldp+16,(vlSelfRef.clk_i));
    bufp->chgBit(oldp+17,(vlSelfRef.rst_ni));
    bufp->chgBit(oldp+18,(vlSelfRef.button_top_i));
    bufp->chgBit(oldp+19,(vlSelfRef.button_bottom_i));
    bufp->chgBit(oldp+20,(vlSelfRef.button_left_i));
    bufp->chgBit(oldp+21,(vlSelfRef.button_right_i));
    bufp->chgBit(oldp+22,(vlSelfRef.button_center_i));
    bufp->chgBit(oldp+23,(vlSelfRef.joystick_up_i));
    bufp->chgBit(oldp+24,(vlSelfRef.joystick_down_i));
    bufp->chgBit(oldp+25,(vlSelfRef.joystick_left_i));
    bufp->chgBit(oldp+26,(vlSelfRef.joystick_right_i));
    bufp->chgBit(oldp+27,(vlSelfRef.joystick_pressed_i));
    bufp->chgCData(oldp+28,(vlSelfRef.dip_switches_i),8);
    bufp->chgWData(oldp+29,(vlSelfRef.led_r_o),120);
    bufp->chgWData(oldp+33,(vlSelfRef.led_g_o),120);
    bufp->chgWData(oldp+37,(vlSelfRef.led_b_o),120);
    bufp->chgCData(oldp+41,(vlSelfRef.sevensegment_1_o),8);
    bufp->chgCData(oldp+42,(vlSelfRef.sevensegment_2_o),8);
    bufp->chgCData(oldp+43,(vlSelfRef.sevensegment_3_o),8);
    bufp->chgCData(oldp+44,(vlSelfRef.sevensegment_4_o),8);
    bufp->chgSData(oldp+45,(vlSelfRef.tb__DOT__push_w),10);
    bufp->chgSData(oldp+46,(vlSelfRef.tb__DOT__buttons_inst__DOT__push_rising),10);
    bufp->chgSData(oldp+47,(vlSelfRef.tb__DOT__buttons_inst__DOT__push_falling),10);
    bufp->chgCData(oldp+48,(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_rising),8);
    bufp->chgCData(oldp+49,(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_falling),8);
    bufp->chgCData(oldp+50,(vlSelfRef.tb__DOT__leds_inst__DOT__col_w),4);
    bufp->chgCData(oldp+51,(vlSelfRef.tb__DOT__leds_inst__DOT__row_w),4);
    bufp->chgSData(oldp+52,((vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r
                             [(0x1fU & (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                        >> 0x14U))] 
                             >> 0x10U)),16);
    bufp->chgWData(oldp+53,(vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_r_w),120);
    bufp->chgWData(oldp+57,(vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_g_w),120);
    bufp->chgWData(oldp+61,(vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w),120);
    bufp->chgBit(oldp+65,(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80));
    bufp->chgBit(oldp+66,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+67,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+68,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+69,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+70,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+71,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+72,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+73,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+74,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+75,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+76,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+77,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->chgBit(oldp+78,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+79,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+80,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+81,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+82,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+83,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+84,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+85,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+86,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+87,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+88,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+89,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->chgBit(oldp+90,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+91,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+92,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+93,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+94,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+95,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+96,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+97,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+98,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+99,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+100,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                             : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+101,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                             : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                 : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->chgBit(oldp+102,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                             : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+103,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                             : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+104,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                             : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+105,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                             : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+106,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                             : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+107,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                             ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                             : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                 ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                 : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                     ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                     : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
}

void Vtb___024root__trace_chg_3_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb___024root__trace_chg_3(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_chg_3\n"); );
    // Init
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb___024root__trace_chg_3_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb___024root__trace_chg_3_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_chg_3_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 325);
    // Body
    bufp->chgBit(oldp+0,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                           : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                               : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                   : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+1,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                           : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                               : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                   : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+2,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                           : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                               : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                   : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+3,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                           : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                               : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                   : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+4,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                           : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                               : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                   : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+5,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                           : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                               : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->chgBit(oldp+6,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                           : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                               : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                   : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+7,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                           : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                               : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                   : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+8,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                           : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                               : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                   : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+9,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                           ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                           : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                               ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                               : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                   ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                   : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+10,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+11,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+12,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+13,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+14,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+15,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+16,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+17,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->chgBit(oldp+18,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+19,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+20,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+21,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+22,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+23,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+24,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+25,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+26,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+27,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+28,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+29,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->chgBit(oldp+30,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+31,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+32,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+33,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+34,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+35,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+36,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+37,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+38,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+39,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+40,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+41,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->chgBit(oldp+42,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+43,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+44,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+45,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+46,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+47,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+48,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+49,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+50,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+51,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+52,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+53,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->chgBit(oldp+54,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+55,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+56,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+57,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+58,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+59,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+60,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+61,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+62,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+63,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+64,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+65,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->chgBit(oldp+66,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+67,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+68,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+69,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+70,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+71,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+72,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+73,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+74,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+75,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+76,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                            ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                            : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                    ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                    : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->chgBit(oldp+77,(vlSelfRef.tb__DOT__u_cpu__DOT__ir_en_w));
    bufp->chgBit(oldp+78,(vlSelfRef.tb__DOT__u_cpu__DOT__pc_sel_mtvec_w));
    bufp->chgBit(oldp+79,(vlSelfRef.tb__DOT__u_cpu__DOT__sel_b_w));
    bufp->chgBit(oldp+80,(vlSelfRef.tb__DOT__u_cpu__DOT__sel_imm_w));
    bufp->chgIData(oldp+81,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r
                            [(0x1fU & (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                       >> 0x14U))]),32);
    bufp->chgIData(oldp+82,((0xfffffffcU & vlSelfRef.tb__DOT__u_cpu__DOT__pc_inst__DOT__pc_reg)),32);
    bufp->chgBit(oldp+83,(vlSelfRef.tb__DOT__u_cpu__DOT__pc_en_w));
    bufp->chgIData(oldp+84,(((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_imm_w)
                              ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_imm_w)
                                  ? vlSelfRef.tb__DOT__u_cpu__DOT__imm_w
                                  : 0U) : vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__result_mux__DOT__res)),32);
    bufp->chgIData(oldp+85,(((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_mem_w)
                              ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_mem_w)
                                  ? vlSelfRef.tb__DOT__mux_out_w
                                  : 0U) : (0xfffffffcU 
                                           & vlSelfRef.tb__DOT__u_cpu__DOT__pc_inst__DOT__pc_reg))),32);
    bufp->chgIData(oldp+86,(((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_pc_or_mem_w)
                              ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_pc_or_mem_w)
                                  ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_mem_w)
                                      ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_mem_w)
                                          ? vlSelfRef.tb__DOT__mux_out_w
                                          : 0U) : (0xfffffffcU 
                                                   & vlSelfRef.tb__DOT__u_cpu__DOT__pc_inst__DOT__pc_reg))
                                  : 0U) : ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_imm_w)
                                            ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_imm_w)
                                                ? vlSelfRef.tb__DOT__u_cpu__DOT__imm_w
                                                : 0U)
                                            : vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__result_mux__DOT__res))),32);
    bufp->chgIData(oldp+87,(((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_csr_w)
                              ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_csr_w)
                                  ? ((0x300U == (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                                 >> 0x14U))
                                      ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mstatus_r
                                      : ((0x304U == 
                                          (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                           >> 0x14U))
                                          ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mie_r
                                          : ((0x305U 
                                              == (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                                  >> 0x14U))
                                              ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mtvec_r
                                              : ((0x341U 
                                                  == 
                                                  (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                                   >> 0x14U))
                                                  ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mepc_r
                                                  : 
                                                 ((0x342U 
                                                   == 
                                                   (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                                    >> 0x14U))
                                                   ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mcause_r
                                                   : 
                                                  ((0x344U 
                                                    == 
                                                    (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                                     >> 0x14U))
                                                    ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mip_r
                                                    : 0U))))))
                                  : 0U) : ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_pc_or_mem_w)
                                            ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_pc_or_mem_w)
                                                ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_mem_w)
                                                    ? 
                                                   ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_mem_w)
                                                     ? vlSelfRef.tb__DOT__mux_out_w
                                                     : 0U)
                                                    : 
                                                   (0xfffffffcU 
                                                    & vlSelfRef.tb__DOT__u_cpu__DOT__pc_inst__DOT__pc_reg))
                                                : 0U)
                                            : ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_imm_w)
                                                ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_imm_w)
                                                    ? vlSelfRef.tb__DOT__u_cpu__DOT__imm_w
                                                    : 0U)
                                                : vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__result_mux__DOT__res)))),32);
    bufp->chgBit(oldp+88,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_we_w));
    bufp->chgBit(oldp+89,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_interrupt_w));
    bufp->chgIData(oldp+90,(((0x300U == (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                         >> 0x14U))
                              ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mstatus_r
                              : ((0x304U == (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                             >> 0x14U))
                                  ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mie_r
                                  : ((0x305U == (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                                 >> 0x14U))
                                      ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mtvec_r
                                      : ((0x341U == 
                                          (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                           >> 0x14U))
                                          ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mepc_r
                                          : ((0x342U 
                                              == (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                                  >> 0x14U))
                                              ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mcause_r
                                              : ((0x344U 
                                                  == 
                                                  (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                                   >> 0x14U))
                                                  ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mip_r
                                                  : 0U))))))),32);
    bufp->chgIData(oldp+91,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mtvec_r),32);
    bufp->chgIData(oldp+92,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mepc_r),32);
    bufp->chgIData(oldp+93,(vlSelfRef.tb__DOT__u_cpu__DOT__imm_csr_w),32);
    bufp->chgIData(oldp+94,(vlSelfRef.tb__DOT__u_cpu__DOT__prev_pc_r),32);
    bufp->chgIData(oldp+95,(((4U == (7U & (IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w)))
                              ? (vlSelfRef.tb__DOT__u_cpu__DOT__ra_w 
                                 ^ vlSelfRef.tb__DOT__u_cpu__DOT__op_b_w)
                              : ((6U == (7U & (IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w)))
                                  ? (vlSelfRef.tb__DOT__u_cpu__DOT__ra_w 
                                     | vlSelfRef.tb__DOT__u_cpu__DOT__op_b_w)
                                  : ((7U == (7U & (IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w)))
                                      ? (vlSelfRef.tb__DOT__u_cpu__DOT__ra_w 
                                         & vlSelfRef.tb__DOT__u_cpu__DOT__op_b_w)
                                      : 0U)))),32);
    bufp->chgIData(oldp+96,(((1U == (7U & (IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w)))
                              ? (vlSelfRef.tb__DOT__u_cpu__DOT__ra_w 
                                 << (0x1fU & vlSelfRef.tb__DOT__u_cpu__DOT__op_b_w))
                              : ((5U == (7U & (IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w)))
                                  ? ((8U & (IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w))
                                      ? VL_SHIFTRS_III(32,32,5, vlSelfRef.tb__DOT__u_cpu__DOT__ra_w, 
                                                       (0x1fU 
                                                        & vlSelfRef.tb__DOT__u_cpu__DOT__op_b_w))
                                      : (vlSelfRef.tb__DOT__u_cpu__DOT__ra_w 
                                         >> (0x1fU 
                                             & vlSelfRef.tb__DOT__u_cpu__DOT__op_b_w)))
                                  : 0U))),32);
    bufp->chgBit(oldp+97,((vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r
                           [(0x1fU & (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                      >> 0xfU))] >> 0x1fU)));
    bufp->chgCData(oldp+98,(vlSelfRef.tb__DOT__u_cpu__DOT__controller_inst__DOT__state),4);
    bufp->chgIData(oldp+99,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mstatus_r),32);
    bufp->chgIData(oldp+100,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mie_r),32);
    bufp->chgIData(oldp+101,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mcause_r),32);
    bufp->chgIData(oldp+102,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mip_r),32);
    bufp->chgIData(oldp+103,(vlSelfRef.tb__DOT__u_cpu__DOT__pc_inst__DOT__pc_reg),32);
    bufp->chgIData(oldp+104,(vlSelfRef.tb__DOT__u_mem__DOT__read_file_descriptor),32);
}

void Vtb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_cleanup\n"); );
    // Init
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
    vlSymsp->TOP.__Vm_traceActivity[8U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[9U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xaU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xbU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xcU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xdU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xeU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xfU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x10U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x11U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x12U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x13U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x14U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x15U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x16U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x17U] = 0U;
}
