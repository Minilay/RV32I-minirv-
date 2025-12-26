module inst_dec(
    input logic [31:0] instruction,
    
    output logic [6:0] opcode, 
    output logic [4:0] rd,
    output logic [2:0] funct3, 
    output logic [4:0] rs1,
    output logic [4:0] rs2,
    // output logic [6:0] funct7,
    
    output logic [31:0] imm_i,
    output logic [31:0] imm_u,
    output logic [31:0] imm_s     
);
always_comb begin
    opcode = instruction[6:0];
    rd = instruction[11:7];
    funct3 = instruction[14:12];
    rs1 = instruction[19:15];
    rs2 = instruction[24:20];
    // funct7 = instruction[31:25];

    imm_i = {{20{instruction[31]}}, instruction[31:20]};
    imm_u = {instruction[31:12], 12'b0};
    imm_s = {{20{instruction[31]}}, instruction[31:25], instruction[11:7]};
end

endmodule
