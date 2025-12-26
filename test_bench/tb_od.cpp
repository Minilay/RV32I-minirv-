#include <stdlib.h>
#include <iostream>
#include <verilated.h>
#include <verilated_vcd_c.h>
#include "../obj_dir/Vopcode_dec.h"

#define MAX_SIM_TIME 20
vluint64_t sim_time = 0;

int main(int argc, char** argv, char** env) {
    Vopcode_dec *dut = new Vopcode_dec;

    dut->opcode= 0b0000011;
    dut->funct3 = 0b100;

    dut->eval();

    printf("lui: %d\njalr: %d\nadd: %d\naddi: %d\nlw: %d\nlbu: %d\nsw: %d\nsb: %d\n",
       dut->lui, dut->jalr, dut->add, dut->addi,
       dut->lw, dut->lbu, dut->sw, dut->sb);


    delete dut;
    exit(EXIT_SUCCESS);
}
