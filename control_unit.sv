module control_unit(
    input logic [6:0] opcode,
    input logic [2:0] funct3,

    input logic [31:0] pc,
    input logic [31:0] sum,
    input logic [31:0] imm_u,
    input logic [31:0] ram_data,

    output logic jalr, 

    output logic wen,
    output logic ram_byte,
    output logic ram_read,
    output logic [31:0] reg_data,
    output logic i,
    output logic s,
    output logic ebreak
);


always_comb begin
    wen = 0;
    jalr = 0;
    ram_byte = 0;
    ram_read = 0;
    reg_data = 0;
    i = 0;
    s = 0;
    ebreak = 0;
    case(opcode) 
        7'b0110111: begin //LUI
            wen = 1;
            reg_data = imm_u;
        end
        7'b1100111: begin //JALR 
            i = 1;
            jalr = 1;
            wen = 1;
            reg_data = pc + 4;
        end
        7'b0010011: begin //ADDI
            i = 1;
            wen = 1;
            reg_data = sum;
        end
        7'b0110011: begin //ADD
            wen = 1;
            reg_data = sum;
        end
        7'b0000011: begin //LW LBU
            i = 1;
            reg_data = ram_data;
            ram_read = 1;
            if (funct3 == 3'b100) begin  //lbu
                ram_byte = 1;
            end else if (funct3 == 3'b000) begin //lw
                ram_byte = 0;
            end
            wen = 1;
        end
        7'b0100011: begin //SW SB
            s = 1;
            if (funct3 == 3'b000) begin //sb
                ram_byte = 1;
            end else if (funct3 == 3'b010) begin //sw
                ram_byte = 0;
            end
        end 
        7'b1110011: begin //EBREAK
            ebreak = 1;
        end
        default: begin
            
        end
    endcase

end

endmodule
