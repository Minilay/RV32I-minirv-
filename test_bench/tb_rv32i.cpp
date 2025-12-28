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
string WAVE_DIR;
bool VERBOSE;
int cycle = 0;
vluint64_t sim_time = 0;
VerilatedVcdC *m_trace = new VerilatedVcdC;


void print_status(Vrv32i* dut, GoldRV* g, bool verbose) {
    if (!verbose) return;
    printf("DUT PC: %x\n", dut->pc);
    printf("DUT Instruction: ");
    print_instruction(dut->instruction);
    printf("DUT REGS:\n");
    print_regs(dut->regs);

    printf("GOLD PC: %x\n", g->GetPC());
    printf("GOLD Instruction: ");
    print_instruction(g->GetInstruction());
    printf("GOLD REGS:\n");
    print_regs(g->regs_);

    printf("_-_-_-_-_-_-_-_-_-_-_-_\n");
}

void execute_dut(Vrv32i* dut) {
  dut->clk = 0; 
  dut->eval();
  if (TRACE)
  {
    m_trace->dump(sim_time);
    sim_time++;
  } 
  dut->clk = 1; 
  dut->eval();
  if (TRACE) {
    m_trace->dump(sim_time);
  
    sim_time++;
  }
  cycle++;
} 

void reset(Vrv32i* dut, GoldRV* g) {
  dut->rst = 0;
  dut->eval();
  dut->rst = 1;
  dut->eval();
  dut->rst = 0;
  dut->eval();
  g->Reset();
}

bool init(Vrv32i* dut, GoldRV* g) {
  mem_reset();
  g->ResetRAM();
  if (FROM_FILE) {
    if (!mem_init(INST_PATH)) {
      return false;
    }
    g->LoadInstructions(INST_PATH);
  } else {
    mem_init_local(instr_mem);
    g->LoadInstructionsLocal(instr_mem);
  }
  
  reset(dut, g);
  if (TRACE) {
    Verilated::traceEverOn(true);
    dut->trace(m_trace, 5);
    string vcd_path = WAVE_DIR + "/waveform.vcd";
    cout << "VCD path: " << vcd_path << endl;
    m_trace->open(vcd_path.c_str());
  }
  return true;
}

bool deinit(Vrv32i* dut, GoldRV* g, bool success) {
  print_result(success);
  if (TRACE){
    m_trace->close();
  } 
  printf("CYCLES TAKEN %2d\n", cycle);
  delete dut;
  delete g;
  exit(success ? EXIT_SUCCESS : EXIT_FAILURE);
}

void execute_and_compare(Vrv32i* dut, GoldRV* g) {
  print_status(dut, g, VERBOSE);
  if (dut -> ebreak) {
    bool status = (dut -> regs[10] == 0);
    deinit(dut, g, status);
  }
  
  if (!check_regs(dut->regs, g->regs_)) {
    print_status(dut, g, true);
    deinit(dut, g, false);
  }
  
  execute_dut(dut);
  g->ExecuteInstruction(VERBOSE);
  return; 
}

void setup_args(int argc, char** argv){
  for (int i = 0; i < argc; i++) {
        string arg = argv[i];
        if (arg == "+trace") {
            TRACE = true;
        } else if (arg == "+verbose") {
            VERBOSE = true;
        } else if (arg.rfind("+inst_path=", 0) == 0) {
            INST_PATH = arg.substr(11);
        } else if (arg.rfind("+waveform_dir=", 0) == 0) {
            WAVE_DIR = arg.substr(14);
        }
    }
}
 
int main(int argc, char** argv) {
    setup_args(argc, argv);
    Vrv32i *dut = new Vrv32i;
    GoldRV *g = new GoldRV;
    if (!init(dut, g)) {
      printf("\t\tInitialization failed.||\n");
      return 1;
    }
    while (sim_time < MAX_SIM_TIME || MAX_SIM_TIME == 0) {
      execute_and_compare(dut, g);
    }
    printf("Max simulation time reached.\n");
    deinit(dut, g, false);
    return 0;
}


