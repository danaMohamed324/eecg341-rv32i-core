//      // verilator_coverage annotation
        // ============================================================
        // branch_predictor.sv - Phase 2 dynamic predictor (Member 5)
        // 2-bit saturating-counter BHT + tagged BTB, indexed by PC[7:2].
        // ============================================================
        module branch_predictor #(
            parameter int ENTRIES = 64,
            parameter bit ENABLE  = 1'b1     // 0 = static not-taken (for the comparison table)
        ) (
 003449     input  logic        clk,
 000035     input  logic        rst_n,
        
            // Fetch-stage prediction query
~001015     input  logic [31:0] fetch_pc,
 000260     output logic        pred_taken,
~001050     output logic [31:0] pred_target,
        
            // Execute-stage resolution update
 000336     input  logic        update_en,
~000863     input  logic [31:0] update_pc,
 000278     input  logic        update_taken,
~000442     input  logic [31:0] update_target
        );
        
          /* verilator lint_off UNUSEDSIGNAL */
          localparam int IDX_W = $clog2(ENTRIES);
          localparam int TAG_W = 32 - 2 - IDX_W;
        
~000059   logic [1:0]       bht        [ENTRIES];  // 2-bit counters
~000005   logic             btb_valid  [ENTRIES];
          logic [TAG_W-1:0] btb_tag    [ENTRIES];
          logic [31:0]      btb_target [ENTRIES];
        
 001015   wire [IDX_W-1:0] fetch_idx = fetch_pc[IDX_W+1:2];
~000014   wire [TAG_W-1:0] fetch_tag = fetch_pc[31:IDX_W+2];
 000863   wire [IDX_W-1:0] upd_idx   = update_pc[IDX_W+1:2];
~000014   wire [TAG_W-1:0] upd_tag   = update_pc[31:IDX_W+2];
        
          // ---------- Prediction (combinational, used in IF) ----------
 000262   wire hit = btb_valid[fetch_idx] && (btb_tag[fetch_idx] == fetch_tag);
        
          assign pred_taken  = ENABLE && hit && bht[fetch_idx][1];
          assign pred_target = pred_taken ? btb_target[fetch_idx] : (fetch_pc + 32'd4);
        
          // ---------- Update (from EX, branches only) ----------
 001742   always_ff @(posedge clk or negedge rst_n) begin
 000035     if (!rst_n) begin
 002240       for (int i = 0; i < ENTRIES; i++) begin
 002240         bht[i]        <= 2'b01;    // weakly not-taken
 002240         btb_valid[i]  <= 1'b0;
 002240         btb_tag[i]    <= '0;
 002240         btb_target[i] <= 32'd0;
              end
 001537     end else if (update_en) begin
 000133       if (btb_valid[upd_idx] && (btb_tag[upd_idx] == upd_tag)) begin
                // Known branch: move the counter one step
 000022         if (update_taken && bht[upd_idx] != 2'b11)
 000022           bht[upd_idx] <= bht[upd_idx] + 2'b01;
 000090         else if (!update_taken && bht[upd_idx] != 2'b00)
 000021           bht[upd_idx] <= bht[upd_idx] - 2'b01;
 000111         if (update_taken) btb_target[upd_idx] <= update_target;
 000037       end else begin
                // New branch: allocate an entry
 000037         btb_valid[upd_idx]  <= 1'b1;
 000037         btb_tag[upd_idx]    <= upd_tag;
 000037         btb_target[upd_idx] <= update_target;
 000037         bht[upd_idx]        <= update_taken ? 2'b10 : 2'b01;
              end
            end
          end
          /* verilator lint_on UNUSEDSIGNAL */
        
        endmodule : branch_predictor
        
