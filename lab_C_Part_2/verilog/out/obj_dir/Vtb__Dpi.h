// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#ifndef VERILATED_VTB__DPI_H_
#define VERILATED_VTB__DPI_H_  // guard

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif


    // DPI EXPORTS
    // DPI export at /home/szghal/Desktop/myfiles/compArch/LaboC/lab_C_Part_2/verilog/cpu.sv:280:25
    extern unsigned int cpu_get_csr(unsigned int idx);
    // DPI export at /home/szghal/Desktop/myfiles/compArch/LaboC/lab_C_Part_2/verilog/cpu.sv:260:25
    extern unsigned int cpu_get_gpr(unsigned int idx);
    // DPI export at /home/szghal/Desktop/myfiles/compArch/LaboC/lab_C_Part_2/verilog/cpu.sv:254:25
    extern unsigned int cpu_get_pc();
    // DPI export at /home/szghal/Desktop/myfiles/compArch/LaboC/lab_C_Part_2/verilog/cpu.sv:294:17
    extern void cpu_set_csr(unsigned int idx, unsigned int val);
    // DPI export at /home/szghal/Desktop/myfiles/compArch/LaboC/lab_C_Part_2/verilog/cpu.sv:266:17
    extern void cpu_set_gpr(unsigned int idx, unsigned int val);
    // DPI export at /home/szghal/Desktop/myfiles/compArch/LaboC/lab_C_Part_2/verilog/mem.sv:48:17
    extern void mem_init(const char* file);
    // DPI export at /home/szghal/Desktop/myfiles/compArch/LaboC/lab_C_Part_2/verilog/mem.sv:58:25
    extern unsigned int mem_rd(unsigned int address);
    // DPI export at /home/szghal/Desktop/myfiles/compArch/LaboC/lab_C_Part_2/verilog/mem.sv:62:17
    extern void mem_wr(unsigned int address, unsigned int data, unsigned int strb);

#ifdef __cplusplus
}
#endif

#endif  // guard
