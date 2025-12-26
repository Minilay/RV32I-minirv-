// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vrv32i.h for the primary calling header

#ifndef VERILATED_VRV32I___024ROOT_H_
#define VERILATED_VRV32I___024ROOT_H_  // guard

#include "verilated.h"


class Vrv32i__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vrv32i___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_OUT8(ebreak,0,0);
    CData/*0:0*/ rv32i__DOT__i;
    CData/*0:0*/ rv32i__DOT__s;
    CData/*0:0*/ rv32i__DOT__jalr;
    CData/*0:0*/ rv32i__DOT__wen;
    CData/*0:0*/ rv32i__DOT__ram_byte;
    CData/*0:0*/ rv32i__DOT__ram_read;
    CData/*7:0*/ rv32i__DOT__ram_o__DOT__word_byte;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__rst__0;
    CData/*0:0*/ __VactContinue;
    VL_OUT(pc,31,0);
    VL_OUT(instruction,31,0);
    VL_OUT(r_rs1,31,0);
    VL_OUT(r_rs2,31,0);
    IData/*31:0*/ rv32i__DOT__reg_data;
    IData/*31:0*/ rv32i__DOT__rdata;
    IData/*31:0*/ rv32i__DOT__sum;
    IData/*31:0*/ rv32i__DOT__ram_o__DOT__word;
    IData/*31:0*/ rv32i__DOT__rf__DOT__i;
    IData/*31:0*/ __Vfunc_rv32i__DOT__srom_0__DOT__mem_read__0__Vfuncout;
    IData/*31:0*/ __Vfunc_rv32i__DOT__ram_o__DOT__mem_read__4__Vfuncout;
    IData/*31:0*/ __VactIterCount;
    VL_OUT(regs[32],31,0);
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vrv32i__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vrv32i___024root(Vrv32i__Syms* symsp, const char* v__name);
    ~Vrv32i___024root();
    VL_UNCOPYABLE(Vrv32i___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
