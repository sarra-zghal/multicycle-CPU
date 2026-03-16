// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb__Syms.h"


VL_ATTR_COLD void Vtb___024root__trace_init_sub__TOP__0(Vtb___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_init_sub__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+233,2,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+234,2,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+235,2,"button_top_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+236,2,"button_bottom_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+237,2,"button_left_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+238,2,"button_right_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+239,2,"button_center_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+240,2,"joystick_up_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+241,2,"joystick_down_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+242,2,"joystick_left_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,2,"joystick_right_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,2,"joystick_pressed_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+245,2,"dip_switches_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declArray(c+246,2,"led_r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+250,2,"led_g_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+254,2,"led_b_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declBus(c+258,2,"sevensegment_1_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+259,2,"sevensegment_2_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+260,2,"sevensegment_3_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+261,2,"sevensegment_4_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("tb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+233,2,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+234,2,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+235,2,"button_top_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+236,2,"button_bottom_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+237,2,"button_left_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+238,2,"button_right_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+239,2,"button_center_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+240,2,"joystick_up_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+241,2,"joystick_down_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+242,2,"joystick_left_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,2,"joystick_right_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,2,"joystick_pressed_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+245,2,"dip_switches_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declArray(c+246,2,"led_r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+250,2,"led_g_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+254,2,"led_b_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declBus(c+258,2,"sevensegment_1_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+259,2,"sevensegment_2_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+260,2,"sevensegment_3_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+261,2,"sevensegment_4_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+176,1,"waddr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+177,1,"wdata_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+226,2,"we_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+178,1,"rdata_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+179,1,"en_ram_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+180,1,"en_leds_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+181,1,"en_7_seg_lcd_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+182,1,"en_buttons_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+216,1,"mem_rdata_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+184,1,"leds_r_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+188,1,"leds_g_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+192,1,"leds_b_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declBus(c+217,2,"seg_disp_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+201,1,"buttons_rdata_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+178,1,"mux_out_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+202,1,"irq_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+262,2,"push_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->pushPrefix("buttons_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+233,2,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+234,2,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+182,1,"en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+226,2,"we_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+176,1,"addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+177,1,"wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+262,2,"push_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+245,2,"switch_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+201,1,"rdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+202,1,"irq_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+430,0,"VAL_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+431,0,"SRC_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+432,0,"PTM_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+433,0,"STM_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+203,1,"src",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+227,2,"ptm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+228,2,"stm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+201,1,"read_data_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+229,2,"push_prev",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+230,2,"switch_prev",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+263,2,"push_rising",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+264,2,"push_falling",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+265,2,"switch_rising",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+266,2,"switch_falling",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+231,2,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+232,2,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("decoder_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+176,1,"addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+179,1,"en_ram_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+180,1,"en_leds_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+181,1,"en_7_seg_lcd_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+182,1,"en_buttons_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+434,0,"LEDS_CONTROLLER_BASE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+435,0,"LEDS_CONTROLLER_END",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+436,0,"SEVEN_SEGMENT_BASE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+437,0,"SEVEN_SEGMENT_END",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+430,0,"BUTTON_CONTROLLER_BASE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+438,0,"BUTTON_CONTROLLER_END",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+439,0,"RAM_BASE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+440,0,"RAM_END",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("leds_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+233,2,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+234,2,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+180,1,"en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+226,2,"we_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+176,1,"waddr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+177,1,"wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+184,1,"led_r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+188,1,"led_g_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+192,1,"led_b_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declBus(c+441,0,"NUM_COLS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+442,0,"NUM_ROWS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+443,0,"TOTAL_LEDS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+434,0,"BASE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+267,2,"col_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+268,2,"row_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+49,0,"update_r_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+50,0,"update_g_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+171,1,"update_b_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+269,2,"new_val_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+183,1,"is_base_addr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+270,2,"update_mask_r_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+274,2,"update_mask_g_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+172,1,"update_mask_b_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+278,2,"new_values_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+184,1,"led_r_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+188,1,"led_g_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->declArray(c+192,1,"led_b_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 119,0);
    tracep->pushPrefix("gen_rows[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+444,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+75,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+282,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+442,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+123,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+283,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+445,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+155,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+284,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+446,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+156,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+285,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+447,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+157,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+286,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+448,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+139,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+287,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+449,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+140,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+288,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+450,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+141,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+289,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+451,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+142,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+290,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+452,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+124,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+291,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+453,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+158,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+292,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+454,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+125,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+293,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+441,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+126,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+294,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+455,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+127,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+295,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+456,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+159,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+296,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+457,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+160,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+297,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+458,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+161,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+298,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+459,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+143,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+299,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+460,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+144,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+300,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+461,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+145,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+301,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+462,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+146,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+302,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+463,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+128,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+303,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+464,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+162,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+304,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+465,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+129,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+305,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+466,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+130,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+306,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+467,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+131,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+307,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+468,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+91,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+308,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+469,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+107,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+309,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+470,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+108,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+310,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+471,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+147,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+311,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+472,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+92,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+312,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+473,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+148,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+313,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+474,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+93,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+314,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+475,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+132,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+315,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+476,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+76,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+316,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+477,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+77,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+317,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+478,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+163,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+318,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+479,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+133,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+319,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+480,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+94,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+320,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+481,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+109,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+321,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+482,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+110,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+322,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+483,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+149,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+323,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+484,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+95,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+324,2,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+485,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+150,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+325,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+486,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+96,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+326,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+487,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+134,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+327,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+488,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+78,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+328,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+489,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+79,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+329,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+490,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+164,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+330,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+491,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+135,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+331,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+492,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+97,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+332,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+493,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+111,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+333,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+494,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+112,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+334,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+495,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+151,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+335,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+496,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+98,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+336,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+497,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+152,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+337,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+498,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+99,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+338,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+499,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+136,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+339,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+500,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+80,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+340,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+501,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+81,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+341,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+502,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+165,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+342,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+503,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+137,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+343,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+504,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+100,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+344,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+505,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+113,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+345,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+506,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+114,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+346,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+507,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+153,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+347,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+508,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+101,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+348,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+509,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+154,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+349,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+510,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+102,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+350,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+511,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+138,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+351,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+512,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+82,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+352,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+513,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+83,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+353,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+514,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+166,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+354,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+515,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+51,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+355,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+516,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+52,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+356,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+517,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+115,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+357,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+518,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+116,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+358,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+519,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+103,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+359,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+520,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+59,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+360,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+521,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+60,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+361,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+522,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+61,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+362,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+523,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+167,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+363,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+524,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+62,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+364,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+525,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+84,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+365,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+526,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+85,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+366,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+527,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+53,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+367,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+528,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+54,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+368,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+529,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+117,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+369,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+530,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+118,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+370,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+531,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+104,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+371,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+532,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+63,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+372,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+533,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+64,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+373,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+534,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+65,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+374,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+535,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+168,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+375,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+536,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+66,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+376,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+537,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+86,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+377,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+538,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+87,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+378,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+539,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+55,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+379,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+540,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+56,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+380,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+541,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+119,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+381,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+542,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+120,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+382,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+543,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+105,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+383,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+544,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+67,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+384,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+545,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+68,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+385,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+546,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+69,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+386,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+547,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+169,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+387,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+548,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+70,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+388,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+549,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+88,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+389,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_rows[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gen_cols[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+550,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+89,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+390,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+551,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+57,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+391,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+552,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+58,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+392,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+553,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+121,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+393,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+554,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+122,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+394,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+555,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+106,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+395,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+556,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+71,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+396,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+557,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+72,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+397,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+558,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+73,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+398,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+559,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+170,1,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+399,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+560,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+74,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+400,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("gen_cols[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+561,0,"LED_INDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+90,0,"update_this_led_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+401,3,"new_led_value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+216,1,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+201,1,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+182,1,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+178,1,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("seven_seg_lcd_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+233,2,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+234,2,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+181,1,"en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+226,2,"we_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+176,1,"waddr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+177,1,"wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+217,2,"disp_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+217,2,"lcd_content",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+562,0,"CLEAR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+436,0,"CTL_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_cpu", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+233,2,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+234,2,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+178,1,"rdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+202,1,"irq_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+176,1,"addr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+177,1,"wdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+226,2,"we_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+196,1,"instruction_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+204,1,"branch_op_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+218,2,"imm_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+402,3,"ir_en_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+205,1,"pc_add_imm_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+206,1,"cont_pc_en_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+207,1,"pc_sel_alu_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+208,1,"pc_sel_pc_base_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+403,3,"pc_sel_mtvec_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+209,1,"pc_sel_mepc_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+210,1,"rf_we_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+219,2,"sel_addr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+404,3,"sel_b_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+211,1,"sel_mem_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+212,1,"sel_pc_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+405,3,"sel_imm_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+213,1,"sel_csr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+220,2,"alu_op_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+33,0,"ra_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+406,3,"rb_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"op_b_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+35,0,"alu_res_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+407,3,"next_pc_addr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+408,3,"pc_en_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+409,3,"alu_mux_imm_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+410,3,"pc_mux_rdata_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+214,1,"sel_pc_or_mem_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+411,3,"alu_pc_res_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+412,3,"final_mux_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+413,3,"csr_we_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+221,2,"csr_set_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+222,2,"csr_clear_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+414,3,"csr_interrupt_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+215,1,"csr_mret_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+415,3,"csr_rdata_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+416,3,"mtvec_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+417,3,"mepc_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+36,0,"ipending_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+418,3,"imm_csr_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+419,3,"prev_pc_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+563,0,"CSR_MSTATUS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+564,0,"CSR_MIE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+565,0,"CSR_MTVEC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+566,0,"CSR_MEPC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+567,0,"CSR_MCAUSE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+568,0,"CSR_MIP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("alu_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+33,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+220,2,"op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+35,0,"result_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+37,0,"addsub_result_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+38,0,"carry_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"zero_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+223,2,"sub_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"comp_result_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+420,3,"logic_result_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+421,3,"shift_result_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+223,2,"arithmetic_shift_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+41,0,"comp_result_extended_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("add_sub_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+33,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+223,2,"sub_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"carry_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"zero_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+37,0,"r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declQuad(c+42,0,"sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->declBus(c+44,0,"b_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declQuad(c+45,0,"sub",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->popPrefix();
    tracep->pushPrefix("comp_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+422,3,"a_31_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+47,0,"b_31_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+48,0,"diff_31_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"carry_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"zero_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+224,2,"op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+40,0,"r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("logic_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+33,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+224,2,"op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+420,3,"r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+420,3,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("result_mux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+37,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+41,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+420,3,"c_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+421,3,"d_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+225,2,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+35,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+35,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("shift_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+33,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+224,2,"op_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+223,2,"arithmetic_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+421,3,"r_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+569,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("controller_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+233,2,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+234,2,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+196,1,"instruction_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+36,0,"ipending_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+204,1,"branch_op_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+218,2,"imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+402,3,"ir_en_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+205,1,"pc_add_imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+206,1,"pc_en_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+207,1,"pc_sel_alu_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+208,1,"pc_sel_pc_base_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+403,3,"pc_sel_mtvec_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+209,1,"pc_sel_mepc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+210,1,"rf_we_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+219,2,"sel_addr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+404,3,"sel_b_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+211,1,"sel_mem_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+212,1,"sel_pc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+405,3,"sel_imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+226,2,"we_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+220,2,"alu_op_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBit(c+413,3,"csr_write_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+221,2,"csr_set_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+222,2,"csr_clear_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+213,1,"sel_csr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+414,3,"csr_interrupt_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+215,1,"csr_mret_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+570,0,"FETCH_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+571,0,"FETCH_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+572,0,"DECODE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+573,0,"R_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+574,0,"I_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+575,0,"U_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+576,0,"S_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+577,0,"LOAD1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+578,0,"LOAD2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+579,0,"BREAK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+580,0,"B_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+581,0,"J_TYPE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+582,0,"JALR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+583,0,"CSR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+584,0,"INTERRUPT_RETURN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+423,3,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->pushPrefix("csr_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+233,2,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+234,2,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+197,1,"addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+418,3,"wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+202,1,"irq_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+407,3,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+413,3,"write_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+221,2,"set_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+222,2,"clear_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+414,3,"interrupt_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+215,1,"mret_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+415,3,"rdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+416,3,"mtvec_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+417,3,"mepc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+36,0,"ipending_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+585,0,"MSTATUS_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+586,0,"MIE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+587,0,"MTVEC_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+588,0,"MEPC_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+589,0,"MCAUSE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+590,0,"MIP_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+424,3,"mstatus_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+425,3,"mie_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+416,3,"mtvec_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+417,3,"mepc_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+426,3,"mcause_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+427,3,"mip_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("ir_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+233,2,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+402,3,"enable_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+178,1,"d_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+196,1,"q_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_alu_imm", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+35,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+218,2,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+405,3,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+409,3,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_alu_pc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+409,3,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+410,3,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+214,1,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+411,3,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_final", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+411,3,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+415,3,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+213,1,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+412,3,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_imm_csr", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+33,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+218,2,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+405,3,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+418,3,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_imm_rb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+218,2,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+406,3,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+404,3,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+34,0,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_mem_addr", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+407,3,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+35,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+219,2,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+176,1,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("mux_inst_mem_pc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+407,3,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+178,1,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+211,1,"sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+410,3,"o_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("pc_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+233,2,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+234,2,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+408,3,"en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+207,1,"sel_alu_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+208,1,"sel_pc_base_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+205,1,"add_imm_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+218,2,"imm_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+35,0,"alu_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+416,3,"mtvec_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+417,3,"mepc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+403,3,"sel_mtvec_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+209,1,"sel_mepc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+407,3,"addr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+428,3,"pc_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+439,0,"RESET_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("rf_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+233,2,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+198,1,"aa_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+199,1,"ab_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+200,1,"aw_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+210,1,"wren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+412,3,"wrdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+33,0,"a_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+406,3,"b_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("reg_array_r", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+1+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_mem", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+591,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+233,2,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+179,1,"en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+226,2,"we_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+176,1,"addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+177,1,"wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+216,1,"rdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+439,0,"BASE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+216,1,"rdata_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+429,3,"read_file_descriptor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb___024root__trace_init_top(Vtb___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_init_top\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb___024root__trace_full_1(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb___024root__trace_chg_1(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb___024root__trace_full_2(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb___024root__trace_chg_2(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb___024root__trace_full_3(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb___024root__trace_chg_3(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb___024root__trace_register(Vtb___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_register\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtb___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb___024root__trace_chg_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb___024root__trace_full_1, 1U, vlSelf);
    tracep->addChgCb(&Vtb___024root__trace_chg_1, 1U, vlSelf);
    tracep->addFullCb(&Vtb___024root__trace_full_2, 2U, vlSelf);
    tracep->addChgCb(&Vtb___024root__trace_chg_2, 2U, vlSelf);
    tracep->addFullCb(&Vtb___024root__trace_full_3, 3U, vlSelf);
    tracep->addChgCb(&Vtb___024root__trace_chg_3, 3U, vlSelf);
    tracep->addCleanupCb(&Vtb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb___024root__trace_const_0_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_const_0\n"); );
    // Init
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb___024root__trace_const_0_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_const_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+430,(0x70000000U),32);
    bufp->fullIData(oldp+431,(0x70000004U),32);
    bufp->fullIData(oldp+432,(0x70000008U),32);
    bufp->fullIData(oldp+433,(0x7000000cU),32);
    bufp->fullIData(oldp+434,(0x50000000U),32);
    bufp->fullIData(oldp+435,(0x50000fffU),32);
    bufp->fullIData(oldp+436,(0x60000000U),32);
    bufp->fullIData(oldp+437,(0x60000fffU),32);
    bufp->fullIData(oldp+438,(0x70000fffU),32);
    bufp->fullIData(oldp+439,(0x80000000U),32);
    bufp->fullIData(oldp+440,(0x9fffffffU),32);
    bufp->fullIData(oldp+441,(0xcU),32);
    bufp->fullIData(oldp+442,(0xaU),32);
    bufp->fullIData(oldp+443,(0x78U),32);
    bufp->fullIData(oldp+444,(0U),32);
    bufp->fullIData(oldp+445,(0xbU),32);
    bufp->fullIData(oldp+446,(1U),32);
    bufp->fullIData(oldp+447,(2U),32);
    bufp->fullIData(oldp+448,(3U),32);
    bufp->fullIData(oldp+449,(4U),32);
    bufp->fullIData(oldp+450,(5U),32);
    bufp->fullIData(oldp+451,(6U),32);
    bufp->fullIData(oldp+452,(7U),32);
    bufp->fullIData(oldp+453,(8U),32);
    bufp->fullIData(oldp+454,(9U),32);
    bufp->fullIData(oldp+455,(0x16U),32);
    bufp->fullIData(oldp+456,(0x17U),32);
    bufp->fullIData(oldp+457,(0xdU),32);
    bufp->fullIData(oldp+458,(0xeU),32);
    bufp->fullIData(oldp+459,(0xfU),32);
    bufp->fullIData(oldp+460,(0x10U),32);
    bufp->fullIData(oldp+461,(0x11U),32);
    bufp->fullIData(oldp+462,(0x12U),32);
    bufp->fullIData(oldp+463,(0x13U),32);
    bufp->fullIData(oldp+464,(0x14U),32);
    bufp->fullIData(oldp+465,(0x15U),32);
    bufp->fullIData(oldp+466,(0x18U),32);
    bufp->fullIData(oldp+467,(0x22U),32);
    bufp->fullIData(oldp+468,(0x23U),32);
    bufp->fullIData(oldp+469,(0x19U),32);
    bufp->fullIData(oldp+470,(0x1aU),32);
    bufp->fullIData(oldp+471,(0x1bU),32);
    bufp->fullIData(oldp+472,(0x1cU),32);
    bufp->fullIData(oldp+473,(0x1dU),32);
    bufp->fullIData(oldp+474,(0x1eU),32);
    bufp->fullIData(oldp+475,(0x1fU),32);
    bufp->fullIData(oldp+476,(0x20U),32);
    bufp->fullIData(oldp+477,(0x21U),32);
    bufp->fullIData(oldp+478,(0x24U),32);
    bufp->fullIData(oldp+479,(0x2eU),32);
    bufp->fullIData(oldp+480,(0x2fU),32);
    bufp->fullIData(oldp+481,(0x25U),32);
    bufp->fullIData(oldp+482,(0x26U),32);
    bufp->fullIData(oldp+483,(0x27U),32);
    bufp->fullIData(oldp+484,(0x28U),32);
    bufp->fullIData(oldp+485,(0x29U),32);
    bufp->fullIData(oldp+486,(0x2aU),32);
    bufp->fullIData(oldp+487,(0x2bU),32);
    bufp->fullIData(oldp+488,(0x2cU),32);
    bufp->fullIData(oldp+489,(0x2dU),32);
    bufp->fullIData(oldp+490,(0x30U),32);
    bufp->fullIData(oldp+491,(0x3aU),32);
    bufp->fullIData(oldp+492,(0x3bU),32);
    bufp->fullIData(oldp+493,(0x31U),32);
    bufp->fullIData(oldp+494,(0x32U),32);
    bufp->fullIData(oldp+495,(0x33U),32);
    bufp->fullIData(oldp+496,(0x34U),32);
    bufp->fullIData(oldp+497,(0x35U),32);
    bufp->fullIData(oldp+498,(0x36U),32);
    bufp->fullIData(oldp+499,(0x37U),32);
    bufp->fullIData(oldp+500,(0x38U),32);
    bufp->fullIData(oldp+501,(0x39U),32);
    bufp->fullIData(oldp+502,(0x3cU),32);
    bufp->fullIData(oldp+503,(0x46U),32);
    bufp->fullIData(oldp+504,(0x47U),32);
    bufp->fullIData(oldp+505,(0x3dU),32);
    bufp->fullIData(oldp+506,(0x3eU),32);
    bufp->fullIData(oldp+507,(0x3fU),32);
    bufp->fullIData(oldp+508,(0x40U),32);
    bufp->fullIData(oldp+509,(0x41U),32);
    bufp->fullIData(oldp+510,(0x42U),32);
    bufp->fullIData(oldp+511,(0x43U),32);
    bufp->fullIData(oldp+512,(0x44U),32);
    bufp->fullIData(oldp+513,(0x45U),32);
    bufp->fullIData(oldp+514,(0x48U),32);
    bufp->fullIData(oldp+515,(0x52U),32);
    bufp->fullIData(oldp+516,(0x53U),32);
    bufp->fullIData(oldp+517,(0x49U),32);
    bufp->fullIData(oldp+518,(0x4aU),32);
    bufp->fullIData(oldp+519,(0x4bU),32);
    bufp->fullIData(oldp+520,(0x4cU),32);
    bufp->fullIData(oldp+521,(0x4dU),32);
    bufp->fullIData(oldp+522,(0x4eU),32);
    bufp->fullIData(oldp+523,(0x4fU),32);
    bufp->fullIData(oldp+524,(0x50U),32);
    bufp->fullIData(oldp+525,(0x51U),32);
    bufp->fullIData(oldp+526,(0x54U),32);
    bufp->fullIData(oldp+527,(0x5eU),32);
    bufp->fullIData(oldp+528,(0x5fU),32);
    bufp->fullIData(oldp+529,(0x55U),32);
    bufp->fullIData(oldp+530,(0x56U),32);
    bufp->fullIData(oldp+531,(0x57U),32);
    bufp->fullIData(oldp+532,(0x58U),32);
    bufp->fullIData(oldp+533,(0x59U),32);
    bufp->fullIData(oldp+534,(0x5aU),32);
    bufp->fullIData(oldp+535,(0x5bU),32);
    bufp->fullIData(oldp+536,(0x5cU),32);
    bufp->fullIData(oldp+537,(0x5dU),32);
    bufp->fullIData(oldp+538,(0x60U),32);
    bufp->fullIData(oldp+539,(0x6aU),32);
    bufp->fullIData(oldp+540,(0x6bU),32);
    bufp->fullIData(oldp+541,(0x61U),32);
    bufp->fullIData(oldp+542,(0x62U),32);
    bufp->fullIData(oldp+543,(0x63U),32);
    bufp->fullIData(oldp+544,(0x64U),32);
    bufp->fullIData(oldp+545,(0x65U),32);
    bufp->fullIData(oldp+546,(0x66U),32);
    bufp->fullIData(oldp+547,(0x67U),32);
    bufp->fullIData(oldp+548,(0x68U),32);
    bufp->fullIData(oldp+549,(0x69U),32);
    bufp->fullIData(oldp+550,(0x6cU),32);
    bufp->fullIData(oldp+551,(0x76U),32);
    bufp->fullIData(oldp+552,(0x77U),32);
    bufp->fullIData(oldp+553,(0x6dU),32);
    bufp->fullIData(oldp+554,(0x6eU),32);
    bufp->fullIData(oldp+555,(0x6fU),32);
    bufp->fullIData(oldp+556,(0x70U),32);
    bufp->fullIData(oldp+557,(0x71U),32);
    bufp->fullIData(oldp+558,(0x72U),32);
    bufp->fullIData(oldp+559,(0x73U),32);
    bufp->fullIData(oldp+560,(0x74U),32);
    bufp->fullIData(oldp+561,(0x75U),32);
    bufp->fullIData(oldp+562,(0U),32);
    bufp->fullIData(oldp+563,(0x300U),32);
    bufp->fullIData(oldp+564,(0x304U),32);
    bufp->fullIData(oldp+565,(0x305U),32);
    bufp->fullIData(oldp+566,(0x341U),32);
    bufp->fullIData(oldp+567,(0x342U),32);
    bufp->fullIData(oldp+568,(0x344U),32);
    bufp->fullIData(oldp+569,(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__shift_unit__DOT__res),32);
    bufp->fullCData(oldp+570,(0U),4);
    bufp->fullCData(oldp+571,(1U),4);
    bufp->fullCData(oldp+572,(2U),4);
    bufp->fullCData(oldp+573,(3U),4);
    bufp->fullCData(oldp+574,(4U),4);
    bufp->fullCData(oldp+575,(5U),4);
    bufp->fullCData(oldp+576,(6U),4);
    bufp->fullCData(oldp+577,(7U),4);
    bufp->fullCData(oldp+578,(8U),4);
    bufp->fullCData(oldp+579,(9U),4);
    bufp->fullCData(oldp+580,(0xaU),4);
    bufp->fullCData(oldp+581,(0xbU),4);
    bufp->fullCData(oldp+582,(0xcU),4);
    bufp->fullCData(oldp+583,(0xdU),4);
    bufp->fullCData(oldp+584,(0xeU),4);
    bufp->fullSData(oldp+585,(0x300U),12);
    bufp->fullSData(oldp+586,(0x304U),12);
    bufp->fullSData(oldp+587,(0x305U),12);
    bufp->fullSData(oldp+588,(0x341U),12);
    bufp->fullSData(oldp+589,(0x342U),12);
    bufp->fullSData(oldp+590,(0x344U),12);
    bufp->fullIData(oldp+591,(0xa0000000U),32);
}

VL_ATTR_COLD void Vtb___024root__trace_full_0_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_full_0\n"); );
    // Init
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb___024root__trace_full_0_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_full_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[0]),32);
    bufp->fullIData(oldp+2,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[1]),32);
    bufp->fullIData(oldp+3,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[2]),32);
    bufp->fullIData(oldp+4,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[3]),32);
    bufp->fullIData(oldp+5,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[4]),32);
    bufp->fullIData(oldp+6,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[5]),32);
    bufp->fullIData(oldp+7,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[6]),32);
    bufp->fullIData(oldp+8,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[7]),32);
    bufp->fullIData(oldp+9,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[8]),32);
    bufp->fullIData(oldp+10,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[9]),32);
    bufp->fullIData(oldp+11,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[10]),32);
    bufp->fullIData(oldp+12,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[11]),32);
    bufp->fullIData(oldp+13,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[12]),32);
    bufp->fullIData(oldp+14,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[13]),32);
    bufp->fullIData(oldp+15,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[14]),32);
    bufp->fullIData(oldp+16,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[15]),32);
    bufp->fullIData(oldp+17,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[16]),32);
    bufp->fullIData(oldp+18,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[17]),32);
    bufp->fullIData(oldp+19,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[18]),32);
    bufp->fullIData(oldp+20,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[19]),32);
    bufp->fullIData(oldp+21,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[20]),32);
    bufp->fullIData(oldp+22,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[21]),32);
    bufp->fullIData(oldp+23,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[22]),32);
    bufp->fullIData(oldp+24,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[23]),32);
    bufp->fullIData(oldp+25,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[24]),32);
    bufp->fullIData(oldp+26,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[25]),32);
    bufp->fullIData(oldp+27,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[26]),32);
    bufp->fullIData(oldp+28,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[27]),32);
    bufp->fullIData(oldp+29,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[28]),32);
    bufp->fullIData(oldp+30,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[29]),32);
    bufp->fullIData(oldp+31,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[30]),32);
    bufp->fullIData(oldp+32,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r[31]),32);
    bufp->fullIData(oldp+33,(vlSelfRef.tb__DOT__u_cpu__DOT__ra_w),32);
    bufp->fullIData(oldp+34,(vlSelfRef.tb__DOT__u_cpu__DOT__op_b_w),32);
    bufp->fullIData(oldp+35,(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__result_mux__DOT__res),32);
    bufp->fullBit(oldp+36,(vlSelfRef.tb__DOT__u_cpu__DOT__ipending_w));
    bufp->fullIData(oldp+37,((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__add_sub_unit__DOT__sum)),32);
    bufp->fullBit(oldp+38,((1U & (IData)((vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__add_sub_unit__DOT__sum 
                                          >> 0x20U)))));
    bufp->fullBit(oldp+39,((0U == (IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__add_sub_unit__DOT__sum))));
    bufp->fullBit(oldp+40,(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__comp_unit__DOT__res));
    bufp->fullIData(oldp+41,(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__comp_unit__DOT__res),32);
    bufp->fullQData(oldp+42,(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__add_sub_unit__DOT__sum),33);
    bufp->fullIData(oldp+44,(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__add_sub_unit__DOT__b_op),32);
    bufp->fullQData(oldp+45,(vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__add_sub_unit__DOT__sub),33);
    bufp->fullBit(oldp+47,((vlSelfRef.tb__DOT__u_cpu__DOT__op_b_w 
                            >> 0x1fU)));
    bufp->fullBit(oldp+48,((1U & (IData)((vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__add_sub_unit__DOT__sum 
                                          >> 0x1fU)))));
    bufp->fullBit(oldp+49,(vlSelfRef.tb__DOT__leds_inst__DOT__update_r_w));
    bufp->fullBit(oldp+50,(vlSelfRef.tb__DOT__leds_inst__DOT__update_g_w));
    bufp->fullBit(oldp+51,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+52,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+53,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+54,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+55,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+56,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+57,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+58,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+59,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+60,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+61,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+62,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+63,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+64,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+65,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+66,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+67,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+68,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+69,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+70,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+71,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+72,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+73,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+74,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+75,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+76,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+77,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+78,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+79,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+80,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+81,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+82,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+83,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+84,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+85,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+86,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+87,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+88,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+89,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+90,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+91,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+92,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+93,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+94,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+95,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+96,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+97,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+98,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+99,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+100,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+101,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+102,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+103,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+104,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+105,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+106,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+107,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+108,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
}

VL_ATTR_COLD void Vtb___024root__trace_full_1_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb___024root__trace_full_1(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_full_1\n"); );
    // Init
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb___024root__trace_full_1_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb___024root__trace_full_1_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_full_1_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+109,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+110,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+111,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+112,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+113,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+114,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+115,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+116,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+117,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+118,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+119,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+120,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+121,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+122,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+123,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+124,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+125,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+126,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+127,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+128,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+129,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__9__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+130,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+131,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+132,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+133,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+134,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+135,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+136,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+137,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__10__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+138,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+139,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+140,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+141,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+142,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+143,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+144,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__4__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+145,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+146,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__6__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+147,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+148,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__2__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+149,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+150,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+151,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+152,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+153,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__3__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+154,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__5__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+155,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+156,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+157,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+158,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__0__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+159,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__11__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+160,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__1__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+161,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__2__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+162,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__1__KET____DOT__gen_cols__BRA__8__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+163,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__3__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+164,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__4__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+165,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__5__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+166,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__0__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+167,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__6__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+168,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__7__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+169,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__8__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+170,(vlSelfRef.tb__DOT__leds_inst__DOT__gen_rows__BRA__9__KET____DOT__gen_cols__BRA__7__KET____DOT__update_this_led_w));
    bufp->fullBit(oldp+171,(vlSelfRef.tb__DOT__leds_inst__DOT__update_b_w));
    bufp->fullWData(oldp+172,(vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_b_w),120);
    bufp->fullIData(oldp+176,(vlSelfRef.tb__DOT__waddr_w),32);
    bufp->fullIData(oldp+177,(vlSelfRef.tb__DOT__wdata_w),32);
    bufp->fullIData(oldp+178,(vlSelfRef.tb__DOT__mux_out_w),32);
    bufp->fullBit(oldp+179,(vlSelfRef.tb__DOT__en_ram_w));
    bufp->fullBit(oldp+180,(vlSelfRef.tb__DOT__en_leds_w));
    bufp->fullBit(oldp+181,(((0x60000000U <= vlSelfRef.tb__DOT__waddr_w) 
                             & (0x60000fffU >= vlSelfRef.tb__DOT__waddr_w))));
    bufp->fullBit(oldp+182,(vlSelfRef.tb__DOT__en_buttons_w));
    bufp->fullBit(oldp+183,((0x50000000U == vlSelfRef.tb__DOT__waddr_w)));
    bufp->fullWData(oldp+184,(vlSelfRef.tb__DOT__leds_inst__DOT__led_r_r),120);
    bufp->fullWData(oldp+188,(vlSelfRef.tb__DOT__leds_inst__DOT__led_g_r),120);
    bufp->fullWData(oldp+192,(vlSelfRef.tb__DOT__leds_inst__DOT__led_b_r),120);
    bufp->fullIData(oldp+196,(vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w),32);
    bufp->fullSData(oldp+197,((vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                               >> 0x14U)),12);
    bufp->fullCData(oldp+198,((0x1fU & (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                        >> 0xfU))),5);
    bufp->fullCData(oldp+199,((0x1fU & (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                        >> 0x14U))),5);
    bufp->fullCData(oldp+200,((0x1fU & (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                        >> 7U))),5);
    bufp->fullIData(oldp+201,(vlSelfRef.tb__DOT__buttons_inst__DOT__read_data_r),32);
    bufp->fullBit(oldp+202,((0U != vlSelfRef.tb__DOT__buttons_inst__DOT__src)));
    bufp->fullIData(oldp+203,(vlSelfRef.tb__DOT__buttons_inst__DOT__src),32);
    bufp->fullBit(oldp+204,(vlSelfRef.tb__DOT__u_cpu__DOT__branch_op_w));
    bufp->fullBit(oldp+205,(vlSelfRef.tb__DOT__u_cpu__DOT__pc_add_imm_w));
    bufp->fullBit(oldp+206,(vlSelfRef.tb__DOT__u_cpu__DOT__cont_pc_en_w));
    bufp->fullBit(oldp+207,(vlSelfRef.tb__DOT__u_cpu__DOT__pc_sel_alu_w));
    bufp->fullBit(oldp+208,(vlSelfRef.tb__DOT__u_cpu__DOT__pc_sel_pc_base_w));
    bufp->fullBit(oldp+209,(vlSelfRef.tb__DOT__u_cpu__DOT__pc_sel_mepc_w));
    bufp->fullBit(oldp+210,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_we_w));
    bufp->fullBit(oldp+211,(vlSelfRef.tb__DOT__u_cpu__DOT__sel_mem_w));
    bufp->fullBit(oldp+212,(vlSelfRef.tb__DOT__u_cpu__DOT__sel_pc_w));
    bufp->fullBit(oldp+213,(vlSelfRef.tb__DOT__u_cpu__DOT__sel_csr_w));
    bufp->fullBit(oldp+214,(vlSelfRef.tb__DOT__u_cpu__DOT__sel_pc_or_mem_w));
    bufp->fullBit(oldp+215,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_mret_w));
    bufp->fullIData(oldp+216,(vlSelfRef.tb__DOT__u_mem__DOT__rdata_reg),32);
}

VL_ATTR_COLD void Vtb___024root__trace_full_2_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb___024root__trace_full_2(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_full_2\n"); );
    // Init
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb___024root__trace_full_2_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb___024root__trace_full_2_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_full_2_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+217,(vlSelfRef.tb__DOT__seven_seg_lcd_inst__DOT__lcd_content),32);
    bufp->fullIData(oldp+218,(vlSelfRef.tb__DOT__u_cpu__DOT__imm_w),32);
    bufp->fullBit(oldp+219,(vlSelfRef.tb__DOT__u_cpu__DOT__sel_addr_w));
    bufp->fullCData(oldp+220,(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w),6);
    bufp->fullBit(oldp+221,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_set_w));
    bufp->fullBit(oldp+222,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_clear_w));
    bufp->fullBit(oldp+223,((1U & ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w) 
                                   >> 3U))));
    bufp->fullCData(oldp+224,((7U & (IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w))),3);
    bufp->fullCData(oldp+225,((3U & ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w) 
                                     >> 4U))),2);
    bufp->fullBit(oldp+226,(vlSelfRef.tb__DOT__we_w));
    bufp->fullIData(oldp+227,(vlSelfRef.tb__DOT__buttons_inst__DOT__ptm),20);
    bufp->fullSData(oldp+228,(vlSelfRef.tb__DOT__buttons_inst__DOT__stm),16);
    bufp->fullSData(oldp+229,(vlSelfRef.tb__DOT__buttons_inst__DOT__push_prev),10);
    bufp->fullCData(oldp+230,(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_prev),8);
    bufp->fullIData(oldp+231,(vlSelfRef.tb__DOT__buttons_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+232,(vlSelfRef.tb__DOT__buttons_inst__DOT__unnamedblk2__DOT__i),32);
    bufp->fullBit(oldp+233,(vlSelfRef.clk_i));
    bufp->fullBit(oldp+234,(vlSelfRef.rst_ni));
    bufp->fullBit(oldp+235,(vlSelfRef.button_top_i));
    bufp->fullBit(oldp+236,(vlSelfRef.button_bottom_i));
    bufp->fullBit(oldp+237,(vlSelfRef.button_left_i));
    bufp->fullBit(oldp+238,(vlSelfRef.button_right_i));
    bufp->fullBit(oldp+239,(vlSelfRef.button_center_i));
    bufp->fullBit(oldp+240,(vlSelfRef.joystick_up_i));
    bufp->fullBit(oldp+241,(vlSelfRef.joystick_down_i));
    bufp->fullBit(oldp+242,(vlSelfRef.joystick_left_i));
    bufp->fullBit(oldp+243,(vlSelfRef.joystick_right_i));
    bufp->fullBit(oldp+244,(vlSelfRef.joystick_pressed_i));
    bufp->fullCData(oldp+245,(vlSelfRef.dip_switches_i),8);
    bufp->fullWData(oldp+246,(vlSelfRef.led_r_o),120);
    bufp->fullWData(oldp+250,(vlSelfRef.led_g_o),120);
    bufp->fullWData(oldp+254,(vlSelfRef.led_b_o),120);
    bufp->fullCData(oldp+258,(vlSelfRef.sevensegment_1_o),8);
    bufp->fullCData(oldp+259,(vlSelfRef.sevensegment_2_o),8);
    bufp->fullCData(oldp+260,(vlSelfRef.sevensegment_3_o),8);
    bufp->fullCData(oldp+261,(vlSelfRef.sevensegment_4_o),8);
    bufp->fullSData(oldp+262,(vlSelfRef.tb__DOT__push_w),10);
    bufp->fullSData(oldp+263,(vlSelfRef.tb__DOT__buttons_inst__DOT__push_rising),10);
    bufp->fullSData(oldp+264,(vlSelfRef.tb__DOT__buttons_inst__DOT__push_falling),10);
    bufp->fullCData(oldp+265,(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_rising),8);
    bufp->fullCData(oldp+266,(vlSelfRef.tb__DOT__buttons_inst__DOT__switch_falling),8);
    bufp->fullCData(oldp+267,(vlSelfRef.tb__DOT__leds_inst__DOT__col_w),4);
    bufp->fullCData(oldp+268,(vlSelfRef.tb__DOT__leds_inst__DOT__row_w),4);
    bufp->fullSData(oldp+269,((vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r
                               [(0x1fU & (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                          >> 0x14U))] 
                               >> 0x10U)),16);
    bufp->fullWData(oldp+270,(vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_r_w),120);
    bufp->fullWData(oldp+274,(vlSelfRef.tb__DOT__leds_inst__DOT__update_mask_g_w),120);
    bufp->fullWData(oldp+278,(vlSelfRef.tb__DOT__leds_inst__DOT__new_values_w),120);
    bufp->fullBit(oldp+282,(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80));
    bufp->fullBit(oldp+283,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+284,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+285,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+286,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+287,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+288,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+289,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+290,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+291,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+292,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+293,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_7)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+294,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+295,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+296,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+297,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+298,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+299,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+300,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+301,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+302,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+303,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+304,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+305,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_44)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+306,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+307,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+308,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+309,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+310,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+311,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+312,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+313,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+314,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+315,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+316,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+317,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_47)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+318,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+319,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+320,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+321,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+322,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+323,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+324,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
}

VL_ATTR_COLD void Vtb___024root__trace_full_3_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb___024root__trace_full_3(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_full_3\n"); );
    // Init
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb___024root__trace_full_3_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb___024root__trace_full_3_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_full_3_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+325,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+326,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+327,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+328,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+329,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_50)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+330,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+331,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+332,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+333,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+334,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+335,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+336,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+337,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+338,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+339,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+340,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+341,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_53)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+342,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+343,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+344,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+345,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+346,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+347,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+348,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+349,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+350,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+351,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+352,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+353,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_56)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+354,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+355,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+356,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+357,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+358,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+359,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+360,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+361,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+362,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+363,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+364,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+365,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_59)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+366,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+367,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+368,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+369,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+370,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+371,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+372,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+373,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+374,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+375,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+376,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+377,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_62)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+378,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+379,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+380,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+381,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+382,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+383,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+384,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+385,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+386,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+387,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+388,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+389,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_65)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+390,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_6)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)))));
    bufp->fullBit(oldp+391,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_38)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_70)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+392,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_41)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_69)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+393,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_11)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_79)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+394,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_14)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_78)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+395,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_17)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_77)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+396,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_20)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_76)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+397,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_23)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_75)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+398,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_26)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_74)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+399,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_29)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_73)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+400,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_32)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_72)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+401,(((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_8)
                              ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80)
                              : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_35)
                                  ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                  : ((IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_68)
                                      ? (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_71)
                                      : (IData)(vlSelfRef.tb__DOT__leds_inst__DOT____VdfgRegularize_h262b647d_1_80))))));
    bufp->fullBit(oldp+402,(vlSelfRef.tb__DOT__u_cpu__DOT__ir_en_w));
    bufp->fullBit(oldp+403,(vlSelfRef.tb__DOT__u_cpu__DOT__pc_sel_mtvec_w));
    bufp->fullBit(oldp+404,(vlSelfRef.tb__DOT__u_cpu__DOT__sel_b_w));
    bufp->fullBit(oldp+405,(vlSelfRef.tb__DOT__u_cpu__DOT__sel_imm_w));
    bufp->fullIData(oldp+406,(vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r
                              [(0x1fU & (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                         >> 0x14U))]),32);
    bufp->fullIData(oldp+407,((0xfffffffcU & vlSelfRef.tb__DOT__u_cpu__DOT__pc_inst__DOT__pc_reg)),32);
    bufp->fullBit(oldp+408,(vlSelfRef.tb__DOT__u_cpu__DOT__pc_en_w));
    bufp->fullIData(oldp+409,(((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_imm_w)
                                ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_imm_w)
                                    ? vlSelfRef.tb__DOT__u_cpu__DOT__imm_w
                                    : 0U) : vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__result_mux__DOT__res)),32);
    bufp->fullIData(oldp+410,(((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_mem_w)
                                ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_mem_w)
                                    ? vlSelfRef.tb__DOT__mux_out_w
                                    : 0U) : (0xfffffffcU 
                                             & vlSelfRef.tb__DOT__u_cpu__DOT__pc_inst__DOT__pc_reg))),32);
    bufp->fullIData(oldp+411,(((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_pc_or_mem_w)
                                ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_pc_or_mem_w)
                                    ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_mem_w)
                                        ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_mem_w)
                                            ? vlSelfRef.tb__DOT__mux_out_w
                                            : 0U) : 
                                       (0xfffffffcU 
                                        & vlSelfRef.tb__DOT__u_cpu__DOT__pc_inst__DOT__pc_reg))
                                    : 0U) : ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_imm_w)
                                              ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_imm_w)
                                                  ? vlSelfRef.tb__DOT__u_cpu__DOT__imm_w
                                                  : 0U)
                                              : vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__result_mux__DOT__res))),32);
    bufp->fullIData(oldp+412,(((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_csr_w)
                                ? ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_csr_w)
                                    ? ((0x300U == (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                                   >> 0x14U))
                                        ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mstatus_r
                                        : ((0x304U 
                                            == (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                                >> 0x14U))
                                            ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mie_r
                                            : ((0x305U 
                                                == 
                                                (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                                 >> 0x14U))
                                                ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mtvec_r
                                                : (
                                                   (0x341U 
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
                                                  ? 
                                                 ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_mem_w)
                                                   ? 
                                                  ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_mem_w)
                                                    ? vlSelfRef.tb__DOT__mux_out_w
                                                    : 0U)
                                                   : 
                                                  (0xfffffffcU 
                                                   & vlSelfRef.tb__DOT__u_cpu__DOT__pc_inst__DOT__pc_reg))
                                                  : 0U)
                                              : ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_imm_w)
                                                  ? 
                                                 ((IData)(vlSelfRef.tb__DOT__u_cpu__DOT__sel_imm_w)
                                                   ? vlSelfRef.tb__DOT__u_cpu__DOT__imm_w
                                                   : 0U)
                                                  : vlSelfRef.tb__DOT__u_cpu__DOT__alu_inst__DOT__result_mux__DOT__res)))),32);
    bufp->fullBit(oldp+413,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_we_w));
    bufp->fullBit(oldp+414,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_interrupt_w));
    bufp->fullIData(oldp+415,(((0x300U == (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                           >> 0x14U))
                                ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mstatus_r
                                : ((0x304U == (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                               >> 0x14U))
                                    ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mie_r
                                    : ((0x305U == (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                                   >> 0x14U))
                                        ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mtvec_r
                                        : ((0x341U 
                                            == (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                                >> 0x14U))
                                            ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mepc_r
                                            : ((0x342U 
                                                == 
                                                (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                                 >> 0x14U))
                                                ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mcause_r
                                                : (
                                                   (0x344U 
                                                    == 
                                                    (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                                     >> 0x14U))
                                                    ? vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mip_r
                                                    : 0U))))))),32);
    bufp->fullIData(oldp+416,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mtvec_r),32);
    bufp->fullIData(oldp+417,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mepc_r),32);
    bufp->fullIData(oldp+418,(vlSelfRef.tb__DOT__u_cpu__DOT__imm_csr_w),32);
    bufp->fullIData(oldp+419,(vlSelfRef.tb__DOT__u_cpu__DOT__prev_pc_r),32);
    bufp->fullIData(oldp+420,(((4U == (7U & (IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w)))
                                ? (vlSelfRef.tb__DOT__u_cpu__DOT__ra_w 
                                   ^ vlSelfRef.tb__DOT__u_cpu__DOT__op_b_w)
                                : ((6U == (7U & (IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w)))
                                    ? (vlSelfRef.tb__DOT__u_cpu__DOT__ra_w 
                                       | vlSelfRef.tb__DOT__u_cpu__DOT__op_b_w)
                                    : ((7U == (7U & (IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w)))
                                        ? (vlSelfRef.tb__DOT__u_cpu__DOT__ra_w 
                                           & vlSelfRef.tb__DOT__u_cpu__DOT__op_b_w)
                                        : 0U)))),32);
    bufp->fullIData(oldp+421,(((1U == (7U & (IData)(vlSelfRef.tb__DOT__u_cpu__DOT__alu_op_w)))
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
    bufp->fullBit(oldp+422,((vlSelfRef.tb__DOT__u_cpu__DOT__rf_inst__DOT__reg_array_r
                             [(0x1fU & (vlSelfRef.tb__DOT__u_cpu__DOT__instruction_w 
                                        >> 0xfU))] 
                             >> 0x1fU)));
    bufp->fullCData(oldp+423,(vlSelfRef.tb__DOT__u_cpu__DOT__controller_inst__DOT__state),4);
    bufp->fullIData(oldp+424,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mstatus_r),32);
    bufp->fullIData(oldp+425,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mie_r),32);
    bufp->fullIData(oldp+426,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mcause_r),32);
    bufp->fullIData(oldp+427,(vlSelfRef.tb__DOT__u_cpu__DOT__csr_inst__DOT__mip_r),32);
    bufp->fullIData(oldp+428,(vlSelfRef.tb__DOT__u_cpu__DOT__pc_inst__DOT__pc_reg),32);
    bufp->fullIData(oldp+429,(vlSelfRef.tb__DOT__u_mem__DOT__read_file_descriptor),32);
}
