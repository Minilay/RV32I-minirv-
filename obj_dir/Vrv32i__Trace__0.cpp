// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vrv32i__Syms.h"


void Vrv32i___024root__trace_chg_0_sub_0(Vrv32i___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vrv32i___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv32i___024root__trace_chg_0\n"); );
    // Init
    Vrv32i___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vrv32i___024root*>(voidSelf);
    Vrv32i__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vrv32i___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vrv32i___024root__trace_chg_0_sub_0(Vrv32i___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv32i__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv32i___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,(vlSelfRef.rv32i__DOT__i));
        bufp->chgBit(oldp+1,(vlSelfRef.rv32i__DOT__s));
        bufp->chgBit(oldp+2,(vlSelfRef.rv32i__DOT__jalr));
        bufp->chgBit(oldp+3,(vlSelfRef.rv32i__DOT__wen));
        bufp->chgIData(oldp+4,(vlSelfRef.rv32i__DOT__reg_data),32);
        bufp->chgBit(oldp+5,(vlSelfRef.rv32i__DOT__ram_byte));
        bufp->chgBit(oldp+6,(vlSelfRef.rv32i__DOT__ram_read));
        bufp->chgIData(oldp+7,(vlSelfRef.rv32i__DOT__rdata),32);
        bufp->chgIData(oldp+8,(vlSelfRef.rv32i__DOT__sum),32);
        bufp->chgIData(oldp+9,(vlSelfRef.rv32i__DOT__ram_o__DOT__word),32);
        bufp->chgCData(oldp+10,(vlSelfRef.rv32i__DOT__ram_o__DOT__word_byte),8);
        bufp->chgIData(oldp+11,(vlSelfRef.rv32i__DOT__rf__DOT__i),32);
    }
    bufp->chgBit(oldp+12,(vlSelfRef.clk));
    bufp->chgBit(oldp+13,(vlSelfRef.rst));
    bufp->chgIData(oldp+14,(vlSelfRef.pc),32);
    bufp->chgIData(oldp+15,(vlSelfRef.instruction),32);
    bufp->chgIData(oldp+16,(vlSelfRef.r_rs1),32);
    bufp->chgIData(oldp+17,(vlSelfRef.r_rs2),32);
    bufp->chgIData(oldp+18,(vlSelfRef.regs[0]),32);
    bufp->chgIData(oldp+19,(vlSelfRef.regs[1]),32);
    bufp->chgIData(oldp+20,(vlSelfRef.regs[2]),32);
    bufp->chgIData(oldp+21,(vlSelfRef.regs[3]),32);
    bufp->chgIData(oldp+22,(vlSelfRef.regs[4]),32);
    bufp->chgIData(oldp+23,(vlSelfRef.regs[5]),32);
    bufp->chgIData(oldp+24,(vlSelfRef.regs[6]),32);
    bufp->chgIData(oldp+25,(vlSelfRef.regs[7]),32);
    bufp->chgIData(oldp+26,(vlSelfRef.regs[8]),32);
    bufp->chgIData(oldp+27,(vlSelfRef.regs[9]),32);
    bufp->chgIData(oldp+28,(vlSelfRef.regs[10]),32);
    bufp->chgIData(oldp+29,(vlSelfRef.regs[11]),32);
    bufp->chgIData(oldp+30,(vlSelfRef.regs[12]),32);
    bufp->chgIData(oldp+31,(vlSelfRef.regs[13]),32);
    bufp->chgIData(oldp+32,(vlSelfRef.regs[14]),32);
    bufp->chgIData(oldp+33,(vlSelfRef.regs[15]),32);
    bufp->chgIData(oldp+34,(vlSelfRef.regs[16]),32);
    bufp->chgIData(oldp+35,(vlSelfRef.regs[17]),32);
    bufp->chgIData(oldp+36,(vlSelfRef.regs[18]),32);
    bufp->chgIData(oldp+37,(vlSelfRef.regs[19]),32);
    bufp->chgIData(oldp+38,(vlSelfRef.regs[20]),32);
    bufp->chgIData(oldp+39,(vlSelfRef.regs[21]),32);
    bufp->chgIData(oldp+40,(vlSelfRef.regs[22]),32);
    bufp->chgIData(oldp+41,(vlSelfRef.regs[23]),32);
    bufp->chgIData(oldp+42,(vlSelfRef.regs[24]),32);
    bufp->chgIData(oldp+43,(vlSelfRef.regs[25]),32);
    bufp->chgIData(oldp+44,(vlSelfRef.regs[26]),32);
    bufp->chgIData(oldp+45,(vlSelfRef.regs[27]),32);
    bufp->chgIData(oldp+46,(vlSelfRef.regs[28]),32);
    bufp->chgIData(oldp+47,(vlSelfRef.regs[29]),32);
    bufp->chgIData(oldp+48,(vlSelfRef.regs[30]),32);
    bufp->chgIData(oldp+49,(vlSelfRef.regs[31]),32);
    bufp->chgBit(oldp+50,(vlSelfRef.ebreak));
    bufp->chgCData(oldp+51,((0x7fU & vlSelfRef.instruction)),7);
    bufp->chgCData(oldp+52,((0x1fU & (vlSelfRef.instruction 
                                      >> 7U))),5);
    bufp->chgCData(oldp+53,((0x1fU & (vlSelfRef.instruction 
                                      >> 0xfU))),5);
    bufp->chgCData(oldp+54,((0x1fU & (vlSelfRef.instruction 
                                      >> 0x14U))),5);
    bufp->chgCData(oldp+55,((7U & (vlSelfRef.instruction 
                                   >> 0xcU))),3);
    bufp->chgIData(oldp+56,((((- (IData)((vlSelfRef.instruction 
                                          >> 0x1fU))) 
                              << 0xcU) | (vlSelfRef.instruction 
                                          >> 0x14U))),32);
    bufp->chgIData(oldp+57,((0xfffff000U & vlSelfRef.instruction)),32);
    bufp->chgIData(oldp+58,((((- (IData)((vlSelfRef.instruction 
                                          >> 0x1fU))) 
                              << 0xcU) | ((0xfe0U & 
                                           (vlSelfRef.instruction 
                                            >> 0x14U)) 
                                          | (0x1fU 
                                             & (vlSelfRef.instruction 
                                                >> 7U))))),32);
    bufp->chgIData(oldp+59,(((IData)(vlSelfRef.rv32i__DOT__s)
                              ? (((- (IData)((vlSelfRef.instruction 
                                              >> 0x1fU))) 
                                  << 0xcU) | ((0xfe0U 
                                               & (vlSelfRef.instruction 
                                                  >> 0x14U)) 
                                              | (0x1fU 
                                                 & (vlSelfRef.instruction 
                                                    >> 7U))))
                              : ((IData)(vlSelfRef.rv32i__DOT__i)
                                  ? (((- (IData)((vlSelfRef.instruction 
                                                  >> 0x1fU))) 
                                      << 0xcU) | (vlSelfRef.instruction 
                                                  >> 0x14U))
                                  : vlSelfRef.regs[
                                 (0x1fU & (vlSelfRef.instruction 
                                           >> 0x14U))]))),32);
}

void Vrv32i___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv32i___024root__trace_cleanup\n"); );
    // Init
    Vrv32i___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vrv32i___024root*>(voidSelf);
    Vrv32i__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
