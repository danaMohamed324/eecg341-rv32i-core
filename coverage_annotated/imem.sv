//      // verilator_coverage annotation
        // ============================================================
        // imem.sv — Word-addressed instruction memory (ideal latency).
        //
        // Loaded by tb/tb_core.sv via $readmemh into:
        //   dut.if_stage_inst.imem_inst.mem
        // Phase 3 places an instruction cache / TLB in front of this.
        // ============================================================
        module imem #(
            parameter int DEPTH = 4096
        ) (
~001015     input  logic [31:0] addr,
 000618     output logic [31:0] rdata
        );
        
          localparam int IDX_W = $clog2(DEPTH);
        
          logic [31:0] mem [0:DEPTH-1];
        
          // Pre-fill with NOPs (addi x0, x0, 0) so uninitialized words are safe
 000035   initial begin
 143360     for (int i = 0; i < DEPTH; i++) begin
 143360       mem[i] = 32'h0000_0013;
            end
          end
        
          /* verilator lint_off UNUSEDSIGNAL */
~001015   logic [31:0] addr_unused;
          assign addr_unused = addr;
          /* verilator lint_on UNUSEDSIGNAL */
        
          assign rdata = mem[addr[IDX_W+1:2]];
        
        endmodule : imem
        
