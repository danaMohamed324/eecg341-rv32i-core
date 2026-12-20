//      // verilator_coverage annotation
        // ============================================================
        // wb_stage.sv — Writeback data mux.
        // ============================================================
        module wb_stage import rv32i_pkg::*; (
~000555     input  ctrl_t       ctrl,
 000430     input  logic [31:0] alu_result,
 000078     input  logic [31:0] mem_rdata,
~000828     input  logic [31:0] pc_plus4,
 000456     output logic [31:0] wb_data
        );
        
 001777   always_comb begin
 001777     unique case (ctrl.wb_sel)
 000126       WB_MEM:  wb_data = mem_rdata;
 000005       WB_PC4:  wb_data = pc_plus4;
 001646       default: wb_data = alu_result;
            endcase
          end
        
        endmodule : wb_stage
        
