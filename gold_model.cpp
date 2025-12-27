#include <cstdint>
#include <vector>
#include <iostream>
#include <fstream>
#include "mem_config.h"
#include "../test_bench/helper.cpp"
#include <sys/time.h>

using namespace std;

class GoldRV {

private:
    uint32_t pc_;

    
public:
    uint32_t regs_[16];
    vector<uint32_t> ram;
    vector<uint32_t> rom;

    GoldRV()
    {
        ram.resize(MEM_SIZE / 4, 0);
        rom.resize(MEM_SIZE / 4, 0);
        Reset();
    }

    void LoadInstructions(const string filename)
    {
        ifstream file(filename);
        

        if (!file.is_open()) {
            std::cerr << "Error: cannot open " << filename << "\n";
            return;
        }

        uint32_t instr;
        size_t line_num = 0;
        while (file.read(reinterpret_cast<char*>(&instr), sizeof(instr))) {
            rom[line_num] = instr;
            ram[line_num] = instr;
            line_num++;
            // printf("Loaded instruction: 0x%08x\n", instr);
        }
    
    }

    void LoadInstructions(const vector<uint32_t>& instructions)
    {
        for (size_t i = 0; i < instructions.size(); i++) {
            rom[i] = instructions[i];
            ram[i] = instructions[i];
        }
    }

    void Reset()
    {
        pc_ = MEM_OFFSET;
        for (int i = 0; i < 16; i++)
            regs_[i] = 0;
    }


    void SetPC(uint32_t pc)
    {
        pc_ = pc;
    }

    uint32_t GetPC() 
    {
        return pc_;
    } 

    uint32_t GetInstruction()
    {
        uint32_t ind = (pc_ - MEM_OFFSET) >> 2;
        return rom[ind];
    }

    uint32_t GetRAM(uint32_t index)
    {
        if (index == DEVICE_OFFSET + 4) {
            extern int UART_STATUS;
            return UART_STATUS;
        } else if (index == TIME_OFFSET) {
            extern unsigned long long time_stat;
            return time_stat & 0xFFFFFFFF;
        } else if (index == TIME_OFFSET + 4) {
            extern unsigned long long time_stat;
            return time_stat >> 32;
        }
        index -= MEM_OFFSET;
        return ram[index >> 2];
    }

    void SetRAM(uint32_t index, uint32_t value)
    {
        if (index + 3 - MEM_OFFSET >= MEM_SIZE || index - MEM_OFFSET < 0)
            return;
        index -= MEM_OFFSET;
        ram[index >> 2] = value;
    }

    // Execute one instruction at PC
    // Returns true if a register was written
    bool ExecuteInstruction(bool verbose=false)
    {
        if (verbose) {
            printf("GOLD PC: %x\n", GetPC());
            printf("GOLD Instruction: ");
            print_instruction(GetInstruction());
            printf("GOLD REGS:\n");
            print_regs(regs_);
        }
        uint32_t instruction = GetInstruction();

        uint8_t opcode =    (instruction & 0x7f);
        uint8_t rd =        (instruction >> 7) & 0x1f;
        uint8_t funct3 =    (instruction >> 12) & 0x7;
        uint8_t rs1 =       (instruction >> 15) & 0x1f;    
        uint8_t rs2 =       (instruction >> 20) & 0x1f;
        uint8_t funct7 =    (instruction >> 25) & 0x7f;

        int32_t imm_i =    (int32_t)instruction >> 20;
        uint32_t imm_u =    (instruction >> 12) << 12;
        int32_t imm_s = ((instruction >> 25) << 5) |
                ((instruction >> 7) & 0x1F);
        imm_s = (imm_s << 20) >> 20; // sign-extend 12-bit

        uint32_t temp = pc_ + 4;    
        
        switch(opcode){
            case 0b0110111: // LUI
                if (rd != 0)
                    regs_[rd] = imm_u;
                break;
            case 0b1100111: // JALR
                temp = pc_ + 4;
                pc_ = ((regs_[rs1] + imm_i) & ~1) - 4;
                if (rd != 0)
                    regs_[rd] = temp;
                break;
            case 0b0010011: // ADDI
                if (rd != 0)
                    regs_[rd] = regs_[rs1] + imm_i;
                break;
            case 0b0110011: // ADD
                if (rd != 0)
                    regs_[rd] = regs_[rs1] + regs_[rs2];
                break;
            case 0b0000011: 

                if (funct3 == 0b010) // LW
                {
                    if (rd != 0) 
                    {
                        int index = (regs_[rs1] + imm_i);
                        regs_[rd] = GetRAM(index);
                    }
                }                
                else //LBU
                {
                    uint32_t addr = regs_[rs1] + imm_i;
                    uint32_t ram_byte = GetRAM(addr);
                    uint8_t byte = (ram_byte >> ((addr & 0x3u) * 8)) & 0xFF;
                    // printf("LBU: addr=0x%08x, byte=0x%02x\n", addr, byte);
                    // printf("Instruction: 0x%08x\n", instruction);
                    if(rd != 0)
                        regs_[rd] = byte;
                        
                    
                }
                break;
            case 0b0100011:
                if (funct3 == 0b000) //SB
                {
                    uint32_t addr = regs_[rs1] + imm_s;
                    uint8_t byte = regs_[rs2] & 0xFF;
                    if (addr == DEVICE_OFFSET)
                    {
                        // fputc(byte, stderr);
                        break;
                    } 
                    uint32_t word = GetRAM(addr);
                    word &= ~(0xFF << ((addr & 0x3) * 8));
                    word |= (byte << ((addr & 0x3) * 8));
                    SetRAM(addr, word);
                }
                else //SW
                {
                    uint32_t addr = regs_[rs1] + imm_s;
                    uint32_t word = regs_[rs2];
                    SetRAM(addr, word);
                }
                break;
            
            case 0b1110011: // EBREAK
                std::cout << "EBREAK encountered at PC: " << std::hex << pc_ << std::dec << std::endl;
                return false;
            
            default:
                std::cerr << "Unknown opcode: " << std::hex << (int)opcode << " at PC: " << pc_ << std::dec << std::endl;
                break;
        }
         
        pc_ += 4;
        return true;
    }

};
