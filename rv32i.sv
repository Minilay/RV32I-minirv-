module rv32i(
    input logic clk,
    input logic rst,
    output logic [31:0] pc,
    output logic [31:0] instruction,
    output logic [31:0] r_rs1,
    output logic [31:0] r_rs2,

    output logic [31:0] regs [0:31],
    output logic ebreak
);


logic [6:0] opcode; 
logic [4:0] rd, rs1, rs2;
logic [2:0] funct3; 
// logic [6:0] funct7;
    
logic i, s;
logic [31:0] imm_i, imm_u, imm_s;


logic jalr,wen;

logic [31:0] reg_data;

logic ram_byte, ram_read;
logic [31:0] rdata;

logic [31:0] b, sum;


always_ff @(posedge clk) begin
    if (ebreak) begin
        $display("EBREAK HAPPENED");
        $finish;
    end
end
pc pc_0(
    .rst(rst),
    .clk(clk),
    .set_addr(jalr),
    .addr(sum),
    .q(pc)
);

srom srom_0(
    // .clk(clk),
    .addr(pc),
    .instruction(instruction)
);

inst_dec id(
    .instruction(instruction),
    .opcode(opcode),
    .rd(rd),
    .funct3(funct3),
    .rs1(rs1),
    .rs2(rs2),
    // .funct7(funct7),
    .imm_i(imm_i),
    .imm_u(imm_u),
    .imm_s(imm_s)
);


control_unit cu(
    .opcode(opcode),
    .funct3(funct3),
    .pc(pc),
    .sum(sum),
    .imm_u(imm_u),
    .ram_data(rdata),
    .jalr(jalr), 
    .wen(wen),
    .ram_byte(ram_byte),
    .ram_read(ram_read),
    .reg_data(reg_data),
    .i(i),
    .s(s),
    .ebreak(ebreak)
);


alu_mux alu_mux_0(
    .r_rs2(r_rs2),
    .imm_i(imm_i),
    .imm_s(imm_s),
    .i(i),
    .s(s),
    .b(b)
);

ram ram_o(
    .clk(clk),
    .wen(s),
    .rst(rst),
    .wdata(r_rs2),
    .addr(sum),
    .data(rdata),
    .do_byte(ram_byte),
    .ram_read(ram_read)
);


reg_file rf(
    .clk(clk),
    .wen(wen),
    .rst(rst),
    .wdata(reg_data),
    .rd(rd),
    .rs1(rs1),
    .rs2(rs2),

    .r_rs1(r_rs1),
    .r_rs2(r_rs2),

    .regs(regs)
);



alu alu_0(
    .a(r_rs1),
    .b(b),
    .s(sum)
);

endmodule
