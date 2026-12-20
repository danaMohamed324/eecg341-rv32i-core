//      // verilator_coverage annotation
        // ============================================================
        // alu.sv — Combinational 32-bit RV32I ALU
        // ============================================================
        module alu import rv32i_pkg::*; (
 000024     input  alu_op_e     op,
 000392     input  logic [31:0] a,
 000546     input  logic [31:0] b,
 000434     output logic [31:0] result
        );
        
 001777   always_comb begin
 001777     unique case (op)
 001737       ALU_ADD:    result = a + b;
 000004       ALU_SUB:    result = a - b;
 000002       ALU_AND:    result = a & b;
 000002       ALU_OR:     result = a | b;
 000003       ALU_XOR:    result = a ^ b;
 000004       ALU_SLL:    result = a << b[4:0];
 000003       ALU_SRL:    result = a >> b[4:0];
 000005       ALU_SRA:    result = 32'($signed(a) >>> b[4:0]);
 000004       ALU_SLT:    result = {31'd0, ($signed(a) < $signed(b))};
 000004       ALU_SLTU:   result = {31'd0, (a < b)};
 000009       ALU_LUI:    result = b;
%000000       ALU_COPY_B: result = b;
%000000       default:    result = 32'd0;
            endcase
          end
        
        endmodule : alu
        
