module alu_mux(
    input logic [31:0] r_rs2,
    input logic [31:0] imm_i,
    input logic [31:0] imm_s,
    input logic s,
    input logic i,
    output logic [31:0] b
);
    assign b = (s) ? imm_s : (i) ? imm_i : r_rs2;
    

endmodule
