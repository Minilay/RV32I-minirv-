#include <stdio.h>
#include <stdint.h>

void print_regs(uint32_t* regs)
{
  for (int i = 0; i < 16; i++)
  {
    printf("R[%2d]: 0x%08x ", i, regs[i]);
    if ((i+1) % 8 == 0)
      printf("\n");
  }
  printf("\n");
}

bool check_regs(uint32_t* regs_dut, uint32_t* regs_gm)
{
  for (int i = 0; i < 16; i++)
    if (regs_dut[i] != regs_gm[i])
    {
      printf("Mismatch in register %d: DUT=0x%08x, GOLD=0x%08x\n", i, regs_dut[i], regs_gm[i]);          
      printf("DUT Registers:\n");
      print_regs(regs_dut);
        
      printf("GM Registers:\n");
      print_regs(regs_gm);
      return false;
    }
  
  return true;
}

void print_result(bool passed)
{
  if (passed)
  {
    printf("#--------------------------#\n");
    printf("|        Test PASSED!      |\n");
    printf("#--------------------------#\n");
  }
  else
  {
    printf("#--------------------------#\n");
    printf("|        Test FAILED!      |\n");
    printf("#--------------------------#\n");

  }
}


void print_instruction(uint32_t instruction) {
    printf("%08x\n", instruction);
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

    switch(opcode){
        case 0b0110111: // LUI
            printf("LUI: R[%02d] = %08x\n", rd, imm_u);
            break;
        case 0b1100111: // JALR
            printf("JALR: R[%02d] = PC + 4. PC = R[%02d] + [%08x]\n", rd, rs1, imm_i);
            break;
        case 0b0010011: // ADDI
            printf("ADDI: R[%02d] = R[%02d] + %08x\n", rd, rs1, imm_i);
            break;
        case 0b0110011: // ADD
            printf("ADD: R[%02d] = R[%02d] + R[%02d]\n", rd, rs1, rs2);
            break;
        case 0b0000011: 
            if (funct3 == 0b010) // LW
            {
                printf("LW: R[%02d] = M[R[%02d] + %08x] \n", rd, rs1, imm_i);
            }               
            else //LBU
            {
                printf("LBU: R[%02d] = 24'b0M[R[%02d] + %08x][7:0] \n", rd, rs1, imm_i);
            }
            break;
        case 0b0100011:
            if (funct3 == 0b000) //SB
            {
                printf("SB: M[R[%02d] + %08x] = R[%02d][7:0] \n", rs1, imm_s, rs2);
            }
            else //SW
            {
                printf("SW: M[R[%02d] + %08x] = R[%02d] \n", rs1, imm_s, rs2);

            }
            break;
        }
    printf("----------------------------\n");
}
