//      // verilator_coverage annotation
        // ============================================================
        // ex_stage.sv — ALU, forwarding muxes, JAL/JALR target
        // resolution, and branch comparison (Phase 2).
        //
        // fwd_a_sel / fwd_b_sel encodings (from hazard_unit.sv):
        //   2'b00 = no forwarding (use ID/EX register value)
        //   2'b01 = forward from EX/MEM stage
        //   2'b10 = forward from MEM/WB stage
        //
        // jump_taken is asserted for JAL/JALR and for TAKEN branches.
        // With static not-taken prediction, a taken branch is a
        // misprediction and core_top flushes IF/ID and ID/EX.
        // ============================================================
        module ex_stage import rv32i_pkg::*; (
 000557     input  ctrl_t       ctrl,
~000863     input  logic [31:0] pc,
 000218     input  logic [31:0] rs1_data,
 000356     input  logic [31:0] rs2_data,
 000468     input  logic [31:0] imm,
 000346     input  logic [1:0]  fwd_a_sel,
 000226     input  logic [1:0]  fwd_b_sel,
 000432     input  logic [31:0] fwd_exmem_data,
 000456     input  logic [31:0] fwd_memwb_data,
 000434     output logic [31:0] alu_result,
 000404     output logic [31:0] store_data,
~000442     output logic [31:0] jump_target,
 000288     output logic        jump_taken
        );
        
 000404   logic [31:0] rs1_fwd, rs2_fwd;
 000546   logic [31:0] op_a, op_b;
        
 001777   always_comb begin
 001777     unique case (fwd_a_sel)
 000179       2'b01:   rs1_fwd = fwd_exmem_data;
 000048       2'b10:   rs1_fwd = fwd_memwb_data;
 001550       default: rs1_fwd = rs1_data;
            endcase
 001777     unique case (fwd_b_sel)
 000084       2'b01:   rs2_fwd = fwd_exmem_data;
 000176       2'b10:   rs2_fwd = fwd_memwb_data;
 001517       default: rs2_fwd = rs2_data;
            endcase
          end
        
          assign store_data = rs2_fwd;
        
 000035   always_comb begin
 000035     op_a = (ctrl.opa_sel == OP_A_PC)  ? pc  : rs1_fwd;
 000035     op_b = (ctrl.opb_sel == OP_B_IMM) ? imm : rs2_fwd;
          end
        
          alu alu_inst (
              .op    (ctrl.alu_op),
              .a     (op_a),
              .b     (op_b),
              .result(alu_result)
          );
        
          // ---------------- Branch comparator ----------------
          // Uses the forwarded operands so RAW hazards into a branch
          // are resolved by the Phase 1 forwarding network.
 000515   logic branch_cond;
 000278   logic branch_taken;
        
 001777   always_comb begin
 001777     unique case (ctrl.branch_funct3)
 001619       3'b000:  branch_cond = (rs1_fwd == rs2_fwd);                    // BEQ
 000131       3'b001:  branch_cond = (rs1_fwd != rs2_fwd);                    // BNE
 000007       3'b100:  branch_cond = ($signed(rs1_fwd) <  $signed(rs2_fwd));  // BLT
 000007       3'b101:  branch_cond = ($signed(rs1_fwd) >= $signed(rs2_fwd));  // BGE
 000007       3'b110:  branch_cond = (rs1_fwd <  rs2_fwd);                    // BLTU
 000006       3'b111:  branch_cond = (rs1_fwd >= rs2_fwd);                    // BGEU
%000000       default: branch_cond = 1'b0;
            endcase
          end
        
          assign branch_taken = ctrl.is_branch && branch_cond;
        
          // JAL    target = PC + imm
          // JALR   target = (rs1 + imm) & ~1
          // Branch target = PC + imm
 001777   always_comb begin
 001777     jump_taken = ctrl.is_jump | branch_taken;
 000181     if (ctrl.is_branch)                jump_target = pc + imm;
 001582     else if (ctrl.opa_sel == OP_A_RS1) jump_target = (rs1_fwd + imm) & ~32'd1;
 000014     else                               jump_target = pc + imm;
          end
        
        endmodule : ex_stage
        
