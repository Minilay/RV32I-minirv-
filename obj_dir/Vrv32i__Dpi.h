// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#ifndef VERILATED_VRV32I__DPI_H_
#define VERILATED_VRV32I__DPI_H_  // guard

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif


    // DPI IMPORTS
    // DPI import at /home/minilay/Desktop/MPD/rv32/srom.sv:6:46
    extern unsigned int mem_read(unsigned int addr);
    // DPI import at /home/minilay/Desktop/MPD/rv32/ram.sv:13:38
    extern void mem_write(unsigned int waddr, int wdata, char mask);
    // DPI import at /home/minilay/Desktop/MPD/rv32/ram.sv:14:38
    extern void reset();

#ifdef __cplusplus
}
#endif

#endif  // guard
