#include <stdlib.h>
#include <stdio.h>
#include <cstdint>
#include <string>

using namespace std;

u_int32_t r(u_int8_t rd, u_int8_t rs1, u_int8_t rs2, u_int8_t funct3, u_int8_t op) {
    return (rs2 << 20) | (rs1 << 15) | (funct3 << 12) | (rd << 7) | op;
}

u_int32_t i(u_int8_t rd, u_int8_t rs1, u_int16_t imm, u_int8_t funct3, u_int8_t op) {
    return (imm << 20) | (rs1 << 15) | (funct3 << 12) | (rd << 7) | op;
}

u_int32_t s(u_int8_t rs1, u_int8_t rs2, u_int16_t imm, u_int8_t funct3, u_int8_t op) {
    return ((imm >> 5) << 25) | (rs2 << 20) | (rs1 << 15) | (funct3 << 12) | ((imm & 0x1f) << 7) | op;
}

u_int32_t u(u_int8_t rd, u_int32_t imm, u_int8_t op) {
    return (imm << 12) | (rd << 7) | op;
}

u_int32_t addi(u_int8_t rd, u_int8_t rs1, u_int16_t imm) {
    return i(rd, rs1, imm, 0b000, 0b0010011);
}

u_int32_t jalr(u_int8_t rd, u_int8_t rs1, u_int16_t imm) {
    return i(rd, rs1, imm, 0b000, 0b1100111);
}

u_int32_t add(u_int8_t rd, u_int8_t rs1, u_int8_t rs2) {
    return r(rd,rs1,rs2, 0b000, 0b011001);
}

u_int32_t lui(u_int8_t rd, u_int32_t imm) {
    return u(rd, imm, 0b0110111);
}

u_int32_t lw(u_int8_t rd, u_int16_t rs1, u_int16_t imm) {
    return i(rd, rs1, imm, 0b010, 0b0000011);
}

u_int32_t sw(u_int8_t rs1, u_int8_t rs2, u_int16_t imm) {
    return s(rs1, rs2, imm, 0b010, 0b0100011);
}

u_int32_t lbu(u_int8_t rd, u_int8_t rs1, u_int16_t imm) {
    return i(rd, rs1, imm, 0b100, 0b0000011);
}

u_int32_t sb(u_int8_t rs1, u_int8_t rs2, u_int16_t imm) {
    return s(rs1, rs2, imm, 0b000, 0b0100011);
}
