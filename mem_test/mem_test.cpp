#include "../memory.cpp"

int main(){
    mem_write(0, 0x12345678, 0b1111);
    mem_write(4, 0x90abcdef, 0b1111);
    mem_write(8, 0x87028747, 0b0001);
    mem_write(8, 0x87028747, 0b0010);
    mem_write(8, 0x87028747, 0b0100);
    mem_write(4, 0x87028747, 0b0010);
    
    
    printf("Mem[0]: %08x\n", mem_read(0));
    printf("Mem[4]: %08x\n", mem_read(4));
    printf("Mem[8]: %08x\n", mem_read(8));
}