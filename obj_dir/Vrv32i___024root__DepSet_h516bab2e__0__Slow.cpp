// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vrv32i.h for the primary calling header

#include "Vrv32i__pch.h"
#include "Vrv32i__Syms.h"
#include "Vrv32i___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vrv32i___024root___dump_triggers__stl(Vrv32i___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vrv32i___024root___eval_triggers__stl(Vrv32i___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv32i__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv32i___024root___eval_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered.set(0U, (IData)(vlSelfRef.__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vrv32i___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

void Vrv32i___024root____Vdpiimwrap_rv32i__DOT__srom_0__DOT__mem_read_TOP(const VerilatedScope* __Vscopep, const char* __Vfilenamep, IData/*31:0*/ __Vlineno, IData/*31:0*/ addr, IData/*31:0*/ &mem_read__Vfuncrtn);

VL_ATTR_COLD void Vrv32i___024root___stl_sequent__TOP__0(Vrv32i___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv32i__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv32i___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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
