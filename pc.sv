module pc(
    input logic set_addr,
  	input logic [31:0]addr,
	  input logic clk,
  	input logic rst,
    output logic [31:0]q
);

always_ff @(posedge clk or posedge rst) begin 
  if (rst)
    	q <= 32'h80000000;
  else if (set_addr == 1) 
        q <= addr &~1;
    else
        q <= q+4;
end
endmodule
