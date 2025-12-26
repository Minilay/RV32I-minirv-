module reg_file(
    input logic clk,
    input logic wen,
    input logic rst,
    input logic [31:0] wdata,
    input logic [4:0] rd,
    input logic [4:0] rs1,
    input logic [4:0] rs2,

    output logic [31:0] r_rs1,
    output logic [31:0] r_rs2,
    output logic [31:0] regs [0:31]
);


integer i;
always_ff @ (posedge clk or posedge rst) begin

    if (rst) begin
        for (i = 0; i < 16; i = i + 1) begin
            regs[i] <= 32'b0;
        end
    end
    if (wen && rd != 0) begin 

        regs[rd] <= wdata;
    end

end

assign r_rs1 = regs[rs1];
assign r_rs2 = regs[rs2];


endmodule
