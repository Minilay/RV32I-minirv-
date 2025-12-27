#include <stdlib.h>
#include <stdio.h>
#include <fstream>
#include <cstdint>
#include <iostream>
#include <vector>
#include "memory.h"
#include "mem_config.h"
#include <sys/time.h>

int UART_STATUS;
unsigned long long time_stat;
using namespace std;
static uint8_t memory[MEM_SIZE];

unsigned long long get_time() {
    struct timeval tv;
    gettimeofday(&tv, nullptr);
    return (unsigned long long)tv.tv_sec * 1000000 + tv.tv_usec;
}

extern "C" uint32_t mem_read(uint32_t raddr) {
    // printf("Reading from %08x\n", raddr);
    if (raddr == DEVICE_OFFSET) {
        return memory[raddr];
    } else if (raddr == DEVICE_OFFSET + 4){
        UART_STATUS = (rand() & 0x7) == 0 ? 0 : 1;
        return UART_STATUS;     
    } else if (raddr == TIME_OFFSET) {
        time_stat = get_time();
        return time_stat & 0xffffffff;
    } else if (raddr == TIME_OFFSET + 4) {
        time_stat = get_time();
        return time_stat >> 32;
    }
    if (raddr + MEM_OFFSET + 3 >= MEM_SIZE || raddr < MEM_OFFSET ) {
        std::cerr << "DPI-MEM: read out of bounds at address " << std::hex << raddr << "\n";
        return 0;
    }
    uint32_t addr = (raddr-MEM_OFFSET) & ~0x3u;
    uint32_t word = 0;
    for(int i = 0; i < 4; i++)
        word |= (memory[addr + i]) << 8 * i;
    // printf("DPI-MEM: read at address %08x. And got %08x\n", raddr, word);
    
    return word;
}

extern "C" void mem_write(int waddr, int wdata, uint8_t wmask) {
    if (waddr == DEVICE_OFFSET) {
        fputc(wdata & 0xff, stderr);
        return;
    }
    if (waddr >= MEM_OFFSET && waddr < MEM_OFFSET + MEM_SIZE)
    {
        waddr -= MEM_OFFSET;
        uint32_t addr = waddr & ~ 0x3u;
        for(int i = 0; i < 4; i++) { 
            uint8_t byte_mask = ((wmask >> i) & 0b1) * 0xff;
            memory[addr + i] &= ~byte_mask;
            memory[addr + i] |= ((wdata >> (i * 8)) & byte_mask); 
        }
    }
    return;
    // printf("Mem updated at[%x]=%x (mask: %x)\n", waddr, wdata, wmask);
    // printf("Mem at[%x] = %x\n", waddr, mem_read(addr));
}

extern "C" void reset() {
    for(int i = 0; i < MEM_SIZE; i+=4) {
        mem_write(i + MEM_OFFSET, 0, 0xF);
    }
}
bool mem_init(string filename) {
    std::ifstream file(filename, std::ios::binary);
    if (!file) {
        std::cerr << "DPI-MEM: Cannot open .bin\n";
        return false;
    }

    size_t addr = 0;
    char byte;

    while (file.get(byte)) {
        if (addr >= MEM_SIZE) break;
        memory[addr] = static_cast<uint8_t>(byte);
        addr++;
    }

    file.close();
    return true;
}


void mem_init(const vector<uint32_t>& instructions)
{
    for (size_t i = 0; i < instructions.size(); i++) {
        mem_write(i * 4, instructions[i], 0xF);
    }
}