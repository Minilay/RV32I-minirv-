#include <vector>
#include <cstdint>
#include "../test_bench/command.cpp"

using namespace std;
vector<uint32_t> instr_mem = {
      // addi(1, 0, 0x0),   //0
      lui(2, 0x12345),    //0  
      addi(2, 2, 0x678),  //4
      sw(0, 2, 4),        //8
      lw(5, 0, 4),        //c
      addi(4, 0, 0x90),   //10
      addi(3, 0, 0xab),   //14
      addi(2, 0, 0xcd),   //18
      addi(1, 0, 0xef),   //1c
      
      sb(0, 4, 7),    //20  
      sb(0, 3, 6),  //24
      sb(0, 2, 5),    //28
      sb(0, 1, 4)     //2c
    };