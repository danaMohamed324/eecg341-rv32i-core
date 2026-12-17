// ============================================================
// branch_predictor.sv - Phase 2 dynamic predictor (Member 5)
// 2-bit saturating-counter BHT + tagged BTB, indexed by PC[7:2].
// ============================================================
module branch_predictor #(
    parameter int ENTRIES = 64,
    parameter bit ENABLE  = 1'b1     // 0 = static not-taken (for the comparison table)
) (
    input  logic        clk,
    input  logic        rst_n,

    // Fetch-stage prediction query
    input  logic [31:0] fetch_pc,
    output logic        pred_taken,
    output logic [31:0] pred_target,

    // Execute-stage resolution update
    input  logic        update_en,
    input  logic [31:0] update_pc,
    input  logic        update_taken,
    input  logic [31:0] update_target
);

  /* verilator lint_off UNUSEDSIGNAL */
  localparam int IDX_W = $clog2(ENTRIES);
  localparam int TAG_W = 32 - 2 - IDX_W;

  logic [1:0]       bht        [ENTRIES];  // 2-bit counters
  logic             btb_valid  [ENTRIES];
  logic [TAG_W-1:0] btb_tag    [ENTRIES];
  logic [31:0]      btb_target [ENTRIES];

  wire [IDX_W-1:0] fetch_idx = fetch_pc[IDX_W+1:2];
  wire [TAG_W-1:0] fetch_tag = fetch_pc[31:IDX_W+2];
  wire [IDX_W-1:0] upd_idx   = update_pc[IDX_W+1:2];
  wire [TAG_W-1:0] upd_tag   = update_pc[31:IDX_W+2];

  // ---------- Prediction (combinational, used in IF) ----------
  wire hit = btb_valid[fetch_idx] && (btb_tag[fetch_idx] == fetch_tag);

  assign pred_taken  = ENABLE && hit && bht[fetch_idx][1];
  assign pred_target = pred_taken ? btb_target[fetch_idx] : (fetch_pc + 32'd4);

  // ---------- Update (from EX, branches only) ----------
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      for (int i = 0; i < ENTRIES; i++) begin
        bht[i]        <= 2'b01;    // weakly not-taken
        btb_valid[i]  <= 1'b0;
        btb_tag[i]    <= '0;
        btb_target[i] <= 32'd0;
      end
    end else if (update_en) begin
      if (btb_valid[upd_idx] && (btb_tag[upd_idx] == upd_tag)) begin
        // Known branch: move the counter one step
        if (update_taken && bht[upd_idx] != 2'b11)
          bht[upd_idx] <= bht[upd_idx] + 2'b01;
        else if (!update_taken && bht[upd_idx] != 2'b00)
          bht[upd_idx] <= bht[upd_idx] - 2'b01;
        if (update_taken) btb_target[upd_idx] <= update_target;
      end else begin
        // New branch: allocate an entry
        btb_valid[upd_idx]  <= 1'b1;
        btb_tag[upd_idx]    <= upd_tag;
        btb_target[upd_idx] <= update_target;
        bht[upd_idx]        <= update_taken ? 2'b10 : 2'b01;
      end
    end
  end
  /* verilator lint_on UNUSEDSIGNAL */

endmodule : branch_predictor
