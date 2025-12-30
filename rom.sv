module rom(
    input  logic [31:0]  addr,
    output wire [31:0]  data
);

import "DPI-C" context function int unsigned mem_read(input int unsigned addr);

always @(*) begin
    data = mem_read(addr);
end

endmodule
