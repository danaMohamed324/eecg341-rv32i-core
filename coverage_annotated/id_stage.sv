//      // verilator_coverage annotation
        // ============================================================
        // id_stage.sv — Decode + immediate generation + regfile read.
        //
        // Phase 1 subset: R-type, I-type ALU ops, loads, stores, LUI,
        // AUIPC, JAL, JALR, and EBREAK (clean testbench halt).
        // Phase 2 adds: Branches (opcode 7'b1100011), ECALL, and
        // precise exception handling for illegal/misaligned accesses.
        // ============================================================
        module id_stage import rv32i_pkg::*; (
 003449     input  logic        clk,
 000674     input  logic [31:0] instr,
 000424     input  logic [4:0]  wb_rd_addr,
 000456     input  logic [31:0] wb_rd_data,
 000585     input  logic        wb_rd_we,
 000308     output logic [4:0]  rs1_addr,
 000674     output logic [4:0]  rs2_addr,
 000476     output logic [4:0]  rd_addr,
 000218     output logic [31:0] rs1_data,
 000394     output logic [31:0] rs2_data,
 000532     output logic [31:0] imm,
 000559     output ctrl_t       ctrl
        );
        
 000574   logic [6:0] opcode;
 000338   logic [2:0] funct3;
 000412   logic [6:0] funct7;
        
          assign opcode   = instr[6:0];
          assign funct3   = instr[14:12];
          assign funct7   = instr[31:25];
          assign rs1_addr = instr[19:15];
          assign rs2_addr = instr[24:20];
          assign rd_addr  = instr[11:7];
        
          regfile regfile_inst (
              .clk     (clk),
              .rs1_addr(rs1_addr),
              .rs2_addr(rs2_addr),
              .rs1_data(rs1_data),
              .rs2_data(rs2_data),
              .rd_addr (wb_rd_addr),
              .rd_data (wb_rd_data),
              .rd_we   (wb_rd_we)
          );
        
~000674   logic [31:0] imm_i, imm_s, imm_b, imm_u, imm_j;
          assign imm_i = {{20{instr[31]}}, instr[31:20]};
          assign imm_s = {{20{instr[31]}}, instr[31:25], instr[11:7]};
          assign imm_b = {{19{instr[31]}}, instr[31], instr[7], instr[30:25], instr[11:8], 1'b0};
          assign imm_u = {instr[31:12], 12'd0};
          assign imm_j = {{11{instr[31]}}, instr[31], instr[19:12], instr[20], instr[30:21], 1'b0};
        
 001777   always_comb begin
 001777     ctrl = '0;
 001777     imm  = 32'd0;
        
 001777     unique case (opcode)
        
 000395       7'b0110011: begin // R-type
 000395         ctrl.reg_write = 1'b1;
 000395         ctrl.opa_sel   = OP_A_RS1;
 000395         ctrl.opb_sel   = OP_B_RS2;
 000395         ctrl.wb_sel    = WB_ALU;
 000395         unique case ({funct7, funct3})
 000374           {7'b0000000, 3'b000}: ctrl.alu_op = ALU_ADD;
 000004           {7'b0100000, 3'b000}: ctrl.alu_op = ALU_SUB;
 000001           {7'b0000000, 3'b111}: ctrl.alu_op = ALU_AND;
 000001           {7'b0000000, 3'b110}: ctrl.alu_op = ALU_OR;
 000002           {7'b0000000, 3'b100}: ctrl.alu_op = ALU_XOR;
 000003           {7'b0000000, 3'b001}: ctrl.alu_op = ALU_SLL;
 000002           {7'b0000000, 3'b101}: ctrl.alu_op = ALU_SRL;
 000003           {7'b0100000, 3'b101}: ctrl.alu_op = ALU_SRA;
 000002           {7'b0000000, 3'b010}: ctrl.alu_op = ALU_SLT;
 000002           {7'b0000000, 3'b011}: ctrl.alu_op = ALU_SLTU;
 000001           default: begin
 000001             ctrl.illegal   = 1'b1;
 000001             ctrl.reg_write = 1'b0;
                  end
                endcase
              end
        
 000824       7'b0010011: begin // I-type ALU
 000824         ctrl.reg_write = 1'b1;
 000824         ctrl.opa_sel   = OP_A_RS1;
 000824         ctrl.opb_sel   = OP_B_IMM;
 000824         ctrl.wb_sel    = WB_ALU;
 000824         imm = imm_i;
 000824         unique case (funct3)
 000813           3'b000:  ctrl.alu_op = ALU_ADD;
 000001           3'b111:  ctrl.alu_op = ALU_AND;
 000001           3'b110:  ctrl.alu_op = ALU_OR;
 000001           3'b100:  ctrl.alu_op = ALU_XOR;
 000002           3'b010:  ctrl.alu_op = ALU_SLT;
 000002           3'b011:  ctrl.alu_op = ALU_SLTU;
 000001           3'b001:  ctrl.alu_op = ALU_SLL;
 000003           3'b101:  ctrl.alu_op = funct7[5] ? ALU_SRA : ALU_SRL;
%000000           default: begin
%000000             ctrl.illegal   = 1'b1;
%000000             ctrl.reg_write = 1'b0;
                  end
                endcase
              end
        
 000186       7'b0000011: begin // Loads
 000185         if (funct3 == 3'b000 || funct3 == 3'b001 || funct3 == 3'b010 ||
 000185             funct3 == 3'b100 || funct3 == 3'b101) begin
 000185           ctrl.reg_write    = 1'b1;
 000185           ctrl.mem_read     = 1'b1;
 000185           ctrl.opa_sel      = OP_A_RS1;
 000185           ctrl.opb_sel      = OP_B_IMM;
 000185           ctrl.alu_op       = ALU_ADD;
 000185           ctrl.wb_sel       = WB_MEM;
 000185           ctrl.mem_size     = funct3[1:0];
 000185           ctrl.mem_unsigned = funct3[2];
 000185           imm = imm_i;
 000001         end else begin
 000001           ctrl.illegal = 1'b1;
                end
              end
        
 000108       7'b0100011: begin // Stores
 000107         if (funct3 == 3'b000 || funct3 == 3'b001 || funct3 == 3'b010) begin
 000107           ctrl.mem_write = 1'b1;
 000107           ctrl.opa_sel   = OP_A_RS1;
 000107           ctrl.opb_sel   = OP_B_IMM;
 000107           ctrl.alu_op    = ALU_ADD;
 000107           ctrl.mem_size  = funct3[1:0];
 000107           imm = imm_s;
 000001         end else begin
 000001           ctrl.illegal = 1'b1;
                end
              end
        
 000009       7'b0110111: begin // LUI
 000009         ctrl.reg_write = 1'b1;
 000009         ctrl.opb_sel   = OP_B_IMM;
 000009         ctrl.alu_op    = ALU_LUI;
 000009         ctrl.wb_sel    = WB_ALU;
 000009         imm = imm_u;
              end
        
 000002       7'b0010111: begin // AUIPC
 000002         ctrl.reg_write = 1'b1;
 000002         ctrl.opa_sel   = OP_A_PC;
 000002         ctrl.opb_sel   = OP_B_IMM;
 000002         ctrl.alu_op    = ALU_ADD;
 000002         ctrl.wb_sel    = WB_ALU;
 000002         imm = imm_u;
              end
        
 000003       7'b1101111: begin // JAL
 000003         ctrl.reg_write = 1'b1;
 000003         ctrl.is_jump   = 1'b1;
 000003         ctrl.opa_sel   = OP_A_PC;
 000003         ctrl.wb_sel    = WB_PC4;
 000003         imm = imm_j;
              end
        
 000002       7'b1100111: begin // JALR
 000002         ctrl.reg_write = 1'b1;
 000002         ctrl.is_jump   = 1'b1;
 000002         ctrl.opa_sel   = OP_A_RS1;
 000002         ctrl.opb_sel   = OP_B_IMM;
 000002         ctrl.alu_op    = ALU_ADD;
 000002         ctrl.wb_sel    = WB_PC4;
 000002         imm = imm_i;
              end
        
 000173       7'b1100011: begin // Branches: BEQ/BNE/BLT/BGE/BLTU/BGEU
 000172         if (funct3 == 3'b000 || funct3 == 3'b001 || funct3 == 3'b100 ||
 000172             funct3 == 3'b101 || funct3 == 3'b110 || funct3 == 3'b111) begin
 000172           ctrl.is_branch     = 1'b1;
 000172           ctrl.branch_funct3 = funct3;
 000172           ctrl.opa_sel       = OP_A_RS1;
 000172           ctrl.opb_sel       = OP_B_RS2;
                  // reg_write / mem_read / mem_write stay 0 (from ctrl = '0)
 000172           imm = imm_b;
 000001         end else begin
 000001           ctrl.illegal = 1'b1; // funct3 = 010/011 are not valid branches
                end
              end
        
 000039       7'b1110011: begin // SYSTEM (EBREAK = halt; ECALL arrives in Phase 2)
 000036         if (instr == 32'h0010_0073) begin
 000036           ctrl.is_ebreak = 1'b1;
 000002         end else if (instr == 32'h0000_0073) begin
                  // Phase 2: set ctrl.is_ecall = 1'b1 and wire exception redirect
 000002           ctrl.is_ecall  = 1'b1;
 000001         end else begin
 000001           ctrl.illegal   = 1'b1;
                end
              end
        
 000036       default: begin
 000036         ctrl.illegal = 1'b1;
              end
            endcase
          end
        
        endmodule : id_stage
        
