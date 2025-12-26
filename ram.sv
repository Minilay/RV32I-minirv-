module ram(
    input logic clk,
    input logic wen,
    input logic rst, 
    input logic do_byte,
    input logic ram_read,
    input logic [31:0] wdata,
    input logic [31:0] addr,
    output logic [31:0] data
);

import "DPI-C" context function int unsigned mem_read(input int unsigned addr);
import "DPI-C" context function void mem_write(input int unsigned waddr,input int wdata, byte mask);
import "DPI-C" context function void reset();

    always_ff @ (posedge clk or posedge rst) begin
        if (rst) begin
                reset();
            end

        if (wen) begin
            if (do_byte) begin
                // mem[addr >> 2][addr[1:0] * 8 +: 8] <= wdata[7:0]; 
                // mem_write_byte(addr, wdata);
                mem_write(addr, wdata << (addr[1:0] * 8), 8'b1 << (addr[1:0]));
            end
            else begin
                mem_write(addr, wdata, 8'hF);
            end
        end

 


    end
    logic [31:0] word;
    logic [7:0] word_byte;
    always_comb begin
        word_byte = 0;
        word = 0;
        if (ram_read) begin
            word = mem_read(addr);
            if (do_byte) begin
                word_byte = word[8*addr[1:0] +: 8];
                data = {24'b0, word_byte};

            end else begin
                data = word;
            end
        end else begin
            data = 32'b0;
        end
    end

endmodule

