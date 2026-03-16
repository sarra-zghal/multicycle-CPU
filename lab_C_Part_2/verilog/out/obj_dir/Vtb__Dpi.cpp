// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Implementation of DPI export functions.
//
// Verilator compiles this file in when DPI functions are used.
// If you have multiple Verilated designs with the same DPI exported
// function names, you will get multiple definition link errors from here.
// This is an unfortunate result of the DPI specification.
// To solve this, either
//    1. Call Vtb::{export_function} instead,
//       and do not even bother to compile this file
// or 2. Compile all __Dpi.cpp files in the same compiler run,
//       and #ifdefs already inserted here will sort everything out.

#include "Vtb__Dpi.h"
#include "Vtb.h"

#ifndef VL_DPIDECL_cpu_get_csr_
#define VL_DPIDECL_cpu_get_csr_
unsigned int cpu_get_csr(unsigned int idx) {
    // DPI export at /home/szghal/Desktop/myfiles/compArch/LaboC/lab_C_Part_2/verilog/cpu.sv:280:25
    return Vtb::cpu_get_csr(idx);
}
#endif

#ifndef VL_DPIDECL_cpu_get_gpr_
#define VL_DPIDECL_cpu_get_gpr_
unsigned int cpu_get_gpr(unsigned int idx) {
    // DPI export at /home/szghal/Desktop/myfiles/compArch/LaboC/lab_C_Part_2/verilog/cpu.sv:260:25
    return Vtb::cpu_get_gpr(idx);
}
#endif

#ifndef VL_DPIDECL_cpu_get_pc_
#define VL_DPIDECL_cpu_get_pc_
unsigned int cpu_get_pc() {
    // DPI export at /home/szghal/Desktop/myfiles/compArch/LaboC/lab_C_Part_2/verilog/cpu.sv:254:25
    return Vtb::cpu_get_pc();
}
#endif

#ifndef VL_DPIDECL_cpu_set_csr_
#define VL_DPIDECL_cpu_set_csr_
void cpu_set_csr(unsigned int idx, unsigned int val) {
    // DPI export at /home/szghal/Desktop/myfiles/compArch/LaboC/lab_C_Part_2/verilog/cpu.sv:294:17
    return Vtb::cpu_set_csr(idx, val);
}
#endif

#ifndef VL_DPIDECL_cpu_set_gpr_
#define VL_DPIDECL_cpu_set_gpr_
void cpu_set_gpr(unsigned int idx, unsigned int val) {
    // DPI export at /home/szghal/Desktop/myfiles/compArch/LaboC/lab_C_Part_2/verilog/cpu.sv:266:17
    return Vtb::cpu_set_gpr(idx, val);
}
#endif

#ifndef VL_DPIDECL_mem_init_
#define VL_DPIDECL_mem_init_
void mem_init(const char* file) {
    // DPI export at /home/szghal/Desktop/myfiles/compArch/LaboC/lab_C_Part_2/verilog/mem.sv:48:17
    return Vtb::mem_init(file);
}
#endif

#ifndef VL_DPIDECL_mem_rd_
#define VL_DPIDECL_mem_rd_
unsigned int mem_rd(unsigned int address) {
    // DPI export at /home/szghal/Desktop/myfiles/compArch/LaboC/lab_C_Part_2/verilog/mem.sv:58:25
    return Vtb::mem_rd(address);
}
#endif

#ifndef VL_DPIDECL_mem_wr_
#define VL_DPIDECL_mem_wr_
void mem_wr(unsigned int address, unsigned int data, unsigned int strb) {
    // DPI export at /home/szghal/Desktop/myfiles/compArch/LaboC/lab_C_Part_2/verilog/mem.sv:62:17
    return Vtb::mem_wr(address, data, strb);
}
#endif

