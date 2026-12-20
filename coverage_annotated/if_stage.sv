//      // verilator_coverage annotation
        // ============================================================
        // if_stage.sv — Program counter + instruction fetch.
        // ============================================================
        module if_stage (
 003449     input  logic        clk,
 000035     input  logic        rst_n,
 000216     input  logic        stall,          // Hold PC (from hazard_unit)
 000134     input  logic        pc_sel_jump,    // 1 = redirect PC (from EX)
~000428     input  logic [31:0] pc_jump_target,
 000260     input  logic        pred_taken,     // Branch predictor: "this PC is a taken branch"
~001050     input  logic [31:0] pred_target,    // ... and its target
~001015     output logic [31:0] pc_out,
 000618     output logic [31:0] instr_out
        );
        
~001056   logic [31:0] pc_q, pc_d;
 000618   logic [31:0] instr;
        
          imem #(.DEPTH(4096)) imem_inst (
              .addr (pc_q),
              .rdata(instr)
          );
        
 002251   always_comb begin
 000073     if (pc_sel_jump)     pc_d = pc_jump_target;  // EX redirect wins
 002015     else if (pred_taken) pc_d = pred_target;     // predicted-taken branch
 002015     else                 pc_d = pc_q + 32'd4;
          end
        
 001742   always_ff @(posedge clk or negedge rst_n) begin
 000035     if (!rst_n)           pc_q <= 32'd0;
 000067     else if (pc_sel_jump) pc_q <= pc_jump_target; // Redirect overrides stall
 001113     else if (!stall)      pc_q <= pc_d;
          end
        
          assign pc_out    = pc_q;
          assign instr_out = instr;
        
        endmodule : if_stage
        
