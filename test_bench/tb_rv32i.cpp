#include <stdlib.h>
#include <iostream>
#include <verilated.h>
#include <verilated_vcd_c.h>
#include <vector>
#include <bitset>
#include <cstdint>
#include <fstream>

#include "../obj_dir/Vrv32i.h"
#include "../memory.cpp"
#include "../gold_model.cpp"
#include "../test_bench/instructions.cpp"

#define MAX_SIM_TIME 0
#define FROM_FILE true

using namespace std;


bool TRACE;
string INST_PATH;
bool VERBOSE = false;

vluint64_t sim_time = 0;
VerilatedVcdC *m_trace = new VerilatedVcdC;

int cycles = 0;

void reset(Vrv32i* dut) {
  dut->rst = 0;
  dut->eval();
  dut->rst = 1;
  dut->eval();
  dut->rst = 0;
  dut->eval();
}


void execute_dut(Vrv32i* dut, bool verbose=false) {
  if (verbose) {
    printf("DUT PC: %x\n", dut->pc);
    printf("DUT Instruction: ");
    print_instruction(dut->instruction);
    printf("DUT REGS:\n");
    print_regs(dut->regs);
  }

  dut->clk = 0; 
  dut->eval();
  dut->clk = 1; 
  dut->eval();
  cycles ++;
}

void reset(Vrv32i* dut, GoldRV* g) {
  reset(dut);
  g->Reset();
}

bool init(Vrv32i* dut, GoldRV* g) {
  dut->clk = 0;
  dut->eval();

  g->SetPC(MEM_OFFSET);
  dut->pc = MEM_OFFSET;
  if (FROM_FILE) {
    if (!mem_init(INST_PATH)) {
      return false;
    }
    g->LoadInstructions(INST_PATH);
  } else {
    mem_init(instr_mem);
    g->LoadInstructions(instr_mem);
  }
  
  if (TRACE) {
    Verilated::traceEverOn(true);
    dut->trace(m_trace, 5);
    m_trace->open("waveform.vcd");
  }
  return true;
}

bool deinit(Vrv32i* dut, GoldRV* g) {
  if (TRACE) m_trace->close();
  delete dut;
  delete g;
  exit(EXIT_SUCCESS);
}

int execute_and_compare(Vrv32i* dut, GoldRV* g) {
  bool status = g->ExecuteInstruction(VERBOSE);
  execute_dut(dut, VERBOSE);

  if (dut -> ebreak) {
    printf("EBREAK encountered at dut. Ending simulation.\n");
    return (dut -> regs[10] == 0);
  }
  if (!status){
    printf("EBREAK encountered at gold model.");
    // return (g->regs_[10] == 0);
  }
  if (!check_regs(dut->regs, g->regs_)) {
    return 0;
  }
  if (TRACE) m_trace->dump(sim_time);

  return -1; 
}
 
int main(int argc, char** argv) {

    for (int i = 0; i < argc; i++) {
        string arg = argv[i];
        if (arg == "+trace") {
            TRACE = true;
        } else if (arg == "+verbose") {
            VERBOSE = true;
        } else if (arg.rfind("+inst_path=", 0) == 0) {
            INST_PATH = arg.substr(11);
        }
    }

    Vrv32i *dut = new Vrv32i;
    GoldRV *g = new GoldRV;
    // reset(dut, g);
    if (!init(dut, g)) {
      printf("\t\tInitialization failed.||\n");
      return 1;
    }
    while (true) {
      int status = execute_and_compare(dut, g);
      if(status == 1){
        print_result(true);
        deinit(dut, g);
        return 0;
      } else if(status == 0) {
        print_result(false);
        deinit(dut, g);
        return 1;
      }
      sim_time ++;
      if (sim_time > MAX_SIM_TIME && MAX_SIM_TIME != 0)
        break;
    }
    printf("Max simulation time reached.\n");
    print_result(false);
    deinit(dut, g);
    return 1;
}


