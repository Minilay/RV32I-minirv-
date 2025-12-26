// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vrv32i.h for the primary calling header

#include "Vrv32i__pch.h"
#include "Vrv32i__Syms.h"
#include "Vrv32i___024root.h"

extern "C" unsigned int mem_read(unsigned int addr);

VL_INLINE_OPT void Vrv32i___024root____Vdpiimwrap_rv32i__DOT__srom_0__DOT__mem_read_TOP(const VerilatedScope* __Vscopep, const char* __Vfilenamep, IData/*31:0*/ __Vlineno, IData/*31:0*/ addr, IData/*31:0*/ &mem_read__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv32i___024root____Vdpiimwrap_rv32i__DOT__srom_0__DOT__mem_read_TOP\n"); );
    // Body
    unsigned int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    Verilated::dpiContext(__Vscopep, __Vfilenamep, __Vlineno);
    unsigned int mem_read__Vfuncrtn__Vcvt;
    mem_read__Vfuncrtn__Vcvt = mem_read(addr__Vcvt);
    mem_read__Vfuncrtn = mem_read__Vfuncrtn__Vcvt;
}

extern "C" void mem_write(unsigned int waddr, int wdata, char mask);

VL_INLINE_OPT void Vrv32i___024root____Vdpiimwrap_rv32i__DOT__ram_o__DOT__mem_write_TOP(const VerilatedScope* __Vscopep, const char* __Vfilenamep, IData/*31:0*/ __Vlineno, IData/*31:0*/ waddr, IData/*31:0*/ wdata, CData/*7:0*/ mask) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv32i___024root____Vdpiimwrap_rv32i__DOT__ram_o__DOT__mem_write_TOP\n"); );
    // Body
    unsigned int waddr__Vcvt;
    for (size_t waddr__Vidx = 0; waddr__Vidx < 1; ++waddr__Vidx) waddr__Vcvt = waddr;
    int wdata__Vcvt;
    for (size_t wdata__Vidx = 0; wdata__Vidx < 1; ++wdata__Vidx) wdata__Vcvt = wdata;
    char mask__Vcvt;
    for (size_t mask__Vidx = 0; mask__Vidx < 1; ++mask__Vidx) mask__Vcvt = mask;
    Verilated::dpiContext(__Vscopep, __Vfilenamep, __Vlineno);
    mem_write(waddr__Vcvt, wdata__Vcvt, mask__Vcvt);
}

extern "C" void reset();

VL_INLINE_OPT void Vrv32i___024root____Vdpiimwrap_rv32i__DOT__ram_o__DOT__reset_TOP(const VerilatedScope* __Vscopep, const char* __Vfilenamep, IData/*31:0*/ __Vlineno) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv32i___024root____Vdpiimwrap_rv32i__DOT__ram_o__DOT__reset_TOP\n"); );
    // Body
    Verilated::dpiContext(__Vscopep, __Vfilenamep, __Vlineno);
    reset();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vrv32i___024root___dump_triggers__act(Vrv32i___024root* vlSelf);
#endif  // VL_DEBUG

void Vrv32i___024root___eval_triggers__act(Vrv32i___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv32i__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv32i___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, ((IData)(vlSelfRef.rst) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__rst__0))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst__0 = vlSelfRef.rst;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vrv32i___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vrv32i___024root___nba_sequent__TOP__1(Vrv32i___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv32i__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv32i___024root___nba_sequent__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VdlySet__regs__v0;
    __VdlySet__regs__v0 = 0;
    IData/*31:0*/ __VdlyVal__regs__v16;
    __VdlyVal__regs__v16 = 0;
    CData/*4:0*/ __VdlyDim0__regs__v16;
    __VdlyDim0__regs__v16 = 0;
    CData/*0:0*/ __VdlySet__regs__v16;
    __VdlySet__regs__v16 = 0;
    // Body
    if (vlSelfRef.rst) {
        Vrv32i___024root____Vdpiimwrap_rv32i__DOT__ram_o__DOT__reset_TOP(
                                                                         (&(vlSymsp->__Vscope_rv32i__ram_o)), 
                                                                         "/home/minilay/Desktop/MPD/rv32/ram.sv", 0x12U);
    }
    if (vlSelfRef.rv32i__DOT__s) {
        if (vlSelfRef.rv32i__DOT__ram_byte) {
            Vrv32i___024root____Vdpiimwrap_rv32i__DOT__ram_o__DOT__mem_write_TOP(
                                                                                (&(vlSymsp->__Vscope_rv32i__ram_o)), 
                                                                                "/home/minilay/Desktop/MPD/rv32/ram.sv", 0x19U, vlSelfRef.rv32i__DOT__sum, 
                                                                                VL_SHIFTL_III(32,32,32, vlSelfRef.r_rs2, 
                                                                                VL_SHIFTL_III(32,32,32, 
                                                                                (3U 
                                                                                & vlSelfRef.rv32i__DOT__sum), 3U)), 
                                                                                (0xffU 
                                                                                & ((IData)(1U) 
                                                                                << 
                                                                                (3U 
                                                                                & vlSelfRef.rv32i__DOT__sum))));
        } else {
            Vrv32i___024root____Vdpiimwrap_rv32i__DOT__ram_o__DOT__mem_write_TOP(
                                                                                (&(vlSymsp->__Vscope_rv32i__ram_o)), 
                                                                                "/home/minilay/Desktop/MPD/rv32/ram.sv", 0x1cU, vlSelfRef.rv32i__DOT__sum, vlSelfRef.r_rs2, 0xfU);
        }
    }
    __VdlySet__regs__v0 = 0U;
    if (vlSelfRef.rst) {
        vlSelfRef.rv32i__DOT__rf__DOT__i = 0x10U;
        __VdlySet__regs__v0 = 1U;
        vlSelfRef.pc = 0x80000000U;
    } else {
        vlSelfRef.pc = ((IData)(vlSelfRef.rv32i__DOT__jalr)
                         ? (0xfffffffeU & vlSelfRef.rv32i__DOT__sum)
                         : ((IData)(4U) + vlSelfRef.pc));
    }
    __VdlySet__regs__v16 = 0U;
    if (((IData)(vlSelfRef.rv32i__DOT__wen) & (0U != 
                                               (0x1fU 
                                                & (vlSelfRef.instruction 
                                                   >> 7U))))) {
        __VdlyVal__regs__v16 = vlSelfRef.rv32i__DOT__reg_data;
        __VdlyDim0__regs__v16 = (0x1fU & (vlSelfRef.instruction 
                                          >> 7U));
        __VdlySet__regs__v16 = 1U;
    }
    if (__VdlySet__regs__v0) {
        vlSelfRef.regs[0U] = 0U;
        vlSelfRef.regs[1U] = 0U;
        vlSelfRef.regs[2U] = 0U;
        vlSelfRef.regs[3U] = 0U;
        vlSelfRef.regs[4U] = 0U;
        vlSelfRef.regs[5U] = 0U;
        vlSelfRef.regs[6U] = 0U;
        vlSelfRef.regs[7U] = 0U;
        vlSelfRef.regs[8U] = 0U;
        vlSelfRef.regs[9U] = 0U;
        vlSelfRef.regs[0xaU] = 0U;
        vlSelfRef.regs[0xbU] = 0U;
        vlSelfRef.regs[0xcU] = 0U;
        vlSelfRef.regs[0xdU] = 0U;
        vlSelfRef.regs[0xeU] = 0U;
        vlSelfRef.regs[0xfU] = 0U;
    }
    if (__VdlySet__regs__v16) {
        vlSelfRef.regs[__VdlyDim0__regs__v16] = __VdlyVal__regs__v16;
    }
    Vrv32i___024root____Vdpiimwrap_rv32i__DOT__srom_0__DOT__mem_read_TOP(
                                                                         (&(vlSymsp->__Vscope_rv32i__srom_0)), 
                                                                         "/home/minilay/Desktop/MPD/rv32/srom.sv", 8U, vlSelfRef.pc, vlSelfRef.__Vfunc_rv32i__DOT__srom_0__DOT__mem_read__0__Vfuncout);
    vlSelfRef.instruction = vlSelfRef.__Vfunc_rv32i__DOT__srom_0__DOT__mem_read__0__Vfuncout;
    vlSelfRef.rv32i__DOT__wen = 0U;
    vlSelfRef.rv32i__DOT__jalr = 0U;
    vlSelfRef.ebreak = 0U;
    vlSelfRef.r_rs1 = vlSelfRef.regs[(0x1fU & (vlSelfRef.instruction 
                                               >> 0xfU))];
    vlSelfRef.r_rs2 = vlSelfRef.regs[(0x1fU & (vlSelfRef.instruction 
                                               >> 0x14U))];
    vlSelfRef.rv32i__DOT__ram_byte = 0U;
    vlSelfRef.rv32i__DOT__ram_read = 0U;
    vlSelfRef.rv32i__DOT__i = 0U;
    vlSelfRef.rv32i__DOT__s = 0U;
    if ((1U & (~ (vlSelfRef.instruction >> 6U)))) {
        if ((0x20U & vlSelfRef.instruction)) {
            if ((1U & (~ (vlSelfRef.instruction >> 4U)))) {
                if ((1U & (~ (vlSelfRef.instruction 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.instruction 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.instruction)) {
                            if ((1U & vlSelfRef.instruction)) {
                                if ((0U == (7U & (vlSelfRef.instruction 
                                                  >> 0xcU)))) {
                                    vlSelfRef.rv32i__DOT__ram_byte = 1U;
                                } else if ((2U == (7U 
                                                   & (vlSelfRef.instruction 
                                                      >> 0xcU)))) {
                                    vlSelfRef.rv32i__DOT__ram_byte = 0U;
                                }
                                vlSelfRef.rv32i__DOT__s = 1U;
                            }
                        }
                    }
                }
            }
        } else if ((1U & (~ (vlSelfRef.instruction 
                             >> 4U)))) {
            if ((1U & (~ (vlSelfRef.instruction >> 3U)))) {
                if ((1U & (~ (vlSelfRef.instruction 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.instruction)) {
                        if ((1U & vlSelfRef.instruction)) {
                            if ((4U == (7U & (vlSelfRef.instruction 
                                              >> 0xcU)))) {
                                vlSelfRef.rv32i__DOT__ram_byte = 1U;
                            } else if ((0U == (7U & 
                                               (vlSelfRef.instruction 
                                                >> 0xcU)))) {
                                vlSelfRef.rv32i__DOT__ram_byte = 0U;
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ (vlSelfRef.instruction >> 5U)))) {
            if ((1U & (~ (vlSelfRef.instruction >> 4U)))) {
                if ((1U & (~ (vlSelfRef.instruction 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.instruction 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.instruction)) {
                            if ((1U & vlSelfRef.instruction)) {
                                vlSelfRef.rv32i__DOT__ram_read = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    if ((0x40U & vlSelfRef.instruction)) {
        if ((0x20U & vlSelfRef.instruction)) {
            if ((1U & (~ (vlSelfRef.instruction >> 4U)))) {
                if ((1U & (~ (vlSelfRef.instruction 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.instruction)) {
                        if ((2U & vlSelfRef.instruction)) {
                            if ((1U & vlSelfRef.instruction)) {
                                vlSelfRef.rv32i__DOT__wen = 1U;
                                vlSelfRef.rv32i__DOT__jalr = 1U;
                                vlSelfRef.rv32i__DOT__i = 1U;
                            }
                        }
                    }
                }
            }
            if ((0x10U & vlSelfRef.instruction)) {
                if ((1U & (~ (vlSelfRef.instruction 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.instruction 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.instruction)) {
                            if ((1U & vlSelfRef.instruction)) {
                                vlSelfRef.ebreak = 1U;
                            }
                        }
                    }
                }
            }
        }
    } else {
        if ((0x20U & vlSelfRef.instruction)) {
            if ((0x10U & vlSelfRef.instruction)) {
                if ((1U & (~ (vlSelfRef.instruction 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.instruction)) {
                        if ((2U & vlSelfRef.instruction)) {
                            if ((1U & vlSelfRef.instruction)) {
                                vlSelfRef.rv32i__DOT__wen = 1U;
                            }
                        }
                    } else if ((2U & vlSelfRef.instruction)) {
                        if ((1U & vlSelfRef.instruction)) {
                            vlSelfRef.rv32i__DOT__wen = 1U;
                        }
                    }
                }
            }
        } else if ((0x10U & vlSelfRef.instruction)) {
            if ((1U & (~ (vlSelfRef.instruction >> 3U)))) {
                if ((1U & (~ (vlSelfRef.instruction 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.instruction)) {
                        if ((1U & vlSelfRef.instruction)) {
                            vlSelfRef.rv32i__DOT__wen = 1U;
                        }
                    }
                }
            }
        } else if ((1U & (~ (vlSelfRef.instruction 
                             >> 3U)))) {
            if ((1U & (~ (vlSelfRef.instruction >> 2U)))) {
                if ((2U & vlSelfRef.instruction)) {
                    if ((1U & vlSelfRef.instruction)) {
                        vlSelfRef.rv32i__DOT__wen = 1U;
                    }
                }
            }
        }
        if ((1U & (~ (vlSelfRef.instruction >> 5U)))) {
            if ((0x10U & vlSelfRef.instruction)) {
                if ((1U & (~ (vlSelfRef.instruction 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.instruction 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.instruction)) {
                            if ((1U & vlSelfRef.instruction)) {
                                vlSelfRef.rv32i__DOT__i = 1U;
                            }
                        }
                    }
                }
            } else if ((1U & (~ (vlSelfRef.instruction 
                                 >> 3U)))) {
                if ((1U & (~ (vlSelfRef.instruction 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.instruction)) {
                        if ((1U & vlSelfRef.instruction)) {
                            vlSelfRef.rv32i__DOT__i = 1U;
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.rv32i__DOT__sum = (vlSelfRef.regs[(0x1fU 
                                                 & (vlSelfRef.instruction 
                                                    >> 0xfU))] 
                                 + ((IData)(vlSelfRef.rv32i__DOT__s)
                                     ? (((- (IData)(
                                                    (vlSelfRef.instruction 
                                                     >> 0x1fU))) 
                                         << 0xcU) | 
                                        ((0xfe0U & 
                                          (vlSelfRef.instruction 
                                           >> 0x14U)) 
                                         | (0x1fU & 
                                            (vlSelfRef.instruction 
                                             >> 7U))))
                                     : ((IData)(vlSelfRef.rv32i__DOT__i)
                                         ? (((- (IData)(
                                                        (vlSelfRef.instruction 
                                                         >> 0x1fU))) 
                                             << 0xcU) 
                                            | (vlSelfRef.instruction 
                                               >> 0x14U))
                                         : vlSelfRef.regs
                                        [(0x1fU & (vlSelfRef.instruction 
                                                   >> 0x14U))])));
    vlSelfRef.rv32i__DOT__ram_o__DOT__word_byte = 0U;
    vlSelfRef.rv32i__DOT__ram_o__DOT__word = 0U;
    if (vlSelfRef.rv32i__DOT__ram_read) {
        Vrv32i___024root____Vdpiimwrap_rv32i__DOT__srom_0__DOT__mem_read_TOP(
                                                                             (&(vlSymsp->__Vscope_rv32i__ram_o)), 
                                                                             "/home/minilay/Desktop/MPD/rv32/ram.sv", 0x2aU, vlSelfRef.rv32i__DOT__sum, vlSelfRef.__Vfunc_rv32i__DOT__ram_o__DOT__mem_read__4__Vfuncout);
        vlSelfRef.rv32i__DOT__ram_o__DOT__word = vlSelfRef.__Vfunc_rv32i__DOT__ram_o__DOT__mem_read__4__Vfuncout;
        if (vlSelfRef.rv32i__DOT__ram_byte) {
            vlSelfRef.rv32i__DOT__ram_o__DOT__word_byte 
                = (0xffU & (vlSelfRef.rv32i__DOT__ram_o__DOT__word 
                            >> (0x1fU & VL_SHIFTL_III(5,32,32, 
                                                      (3U 
                                                       & vlSelfRef.rv32i__DOT__sum), 3U))));
            vlSelfRef.rv32i__DOT__rdata = vlSelfRef.rv32i__DOT__ram_o__DOT__word_byte;
        } else {
            vlSelfRef.rv32i__DOT__rdata = vlSelfRef.rv32i__DOT__ram_o__DOT__word;
        }
    } else {
        vlSelfRef.rv32i__DOT__rdata = 0U;
    }
    vlSelfRef.rv32i__DOT__reg_data = 0U;
    if ((0x40U & vlSelfRef.instruction)) {
        if ((0x20U & vlSelfRef.instruction)) {
            if ((1U & (~ (vlSelfRef.instruction >> 4U)))) {
                if ((1U & (~ (vlSelfRef.instruction 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.instruction)) {
                        if ((2U & vlSelfRef.instruction)) {
                            if ((1U & vlSelfRef.instruction)) {
                                vlSelfRef.rv32i__DOT__reg_data 
                                    = ((IData)(4U) 
                                       + vlSelfRef.pc);
                            }
                        }
                    }
                }
            }
        }
    } else if ((0x20U & vlSelfRef.instruction)) {
        if ((0x10U & vlSelfRef.instruction)) {
            if ((1U & (~ (vlSelfRef.instruction >> 3U)))) {
                if ((4U & vlSelfRef.instruction)) {
                    if ((2U & vlSelfRef.instruction)) {
                        if ((1U & vlSelfRef.instruction)) {
                            vlSelfRef.rv32i__DOT__reg_data 
                                = (0xfffff000U & vlSelfRef.instruction);
                        }
                    }
                } else if ((2U & vlSelfRef.instruction)) {
                    if ((1U & vlSelfRef.instruction)) {
                        vlSelfRef.rv32i__DOT__reg_data 
                            = vlSelfRef.rv32i__DOT__sum;
                    }
                }
            }
        }
    } else if ((0x10U & vlSelfRef.instruction)) {
        if ((1U & (~ (vlSelfRef.instruction >> 3U)))) {
            if ((1U & (~ (vlSelfRef.instruction >> 2U)))) {
                if ((2U & vlSelfRef.instruction)) {
                    if ((1U & vlSelfRef.instruction)) {
                        vlSelfRef.rv32i__DOT__reg_data 
                            = vlSelfRef.rv32i__DOT__sum;
                    }
                }
            }
        }
    } else if ((1U & (~ (vlSelfRef.instruction >> 3U)))) {
        if ((1U & (~ (vlSelfRef.instruction >> 2U)))) {
            if ((2U & vlSelfRef.instruction)) {
                if ((1U & vlSelfRef.instruction)) {
                    vlSelfRef.rv32i__DOT__reg_data 
                        = vlSelfRef.rv32i__DOT__rdata;
                }
            }
        }
    }
}
