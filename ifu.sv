module ifu(
    input  logic [31:0]  addr,
    output wire [31:0]  instruction
);

import "DPI-C" context function int unsigned mem_read(input int unsigned addr);

always @(*) begin
    instruction = mem_read(addr);
end

endmodule
