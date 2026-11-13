// Self-checking Verilator testbench for sparse_rvv_top.
// Reference model: plain C++ float/double arithmetic on the same operands.
#include <cstdio>
#include <cstdint>
#include <cstring>
#include <cmath>
#include "Vsparse_rvv_top.h"
#include "verilated.h"
#include "verilated_vcd_c.h"

static Vsparse_rvv_top *dut;
static VerilatedVcdC   *tfp;
static int sim_time = 0, n_checks = 0, n_fail = 0;

static uint32_t f2u(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }
static float    u2f(uint32_t u) { float f; std::memcpy(&f, &u, 4); return f; }

static void tick() {
    dut->clk = 0; dut->eval(); tfp->dump(sim_time++);
    dut->clk = 1; dut->eval(); tfp->dump(sim_time++);
}
static void check_f(const char *what, float got, double ref) {
    double tol = 1e-5 * std::fabs(ref) + 1e-6;
    bool ok = std::fabs((double)got - ref) <= tol;
    n_checks++; if (!ok) n_fail++;
    std::printf("  [%s] %-34s got=%12.6f ref=%12.6f\n", ok ? "PASS" : "FAIL", what, got, ref);
}
static void check_u(const char *what, uint64_t got, uint64_t ref) {
    bool ok = (got == ref);
    n_checks++; if (!ok) n_fail++;
    std::printf("  [%s] %-34s got=%12llu ref=%12llu\n", ok ? "PASS" : "FAIL", what,
                (unsigned long long)got, (unsigned long long)ref);
}
static void idle_inputs() {
    dut->step_valid = 0; dut->use_bitmap_mode = 0; dut->bitmap_pass = 0; dut->acc_clear = 0;
    dut->operand_from_vrf = 0; dut->alu_op_sel = 1; dut->vrf_we = 0;
    dut->vs1_addr = 1; dut->vs2_addr = 2; dut->vd_addr = 8; dut->explicit_lane_mask = 0;
    dut->bitmap_mask_in = 0;
    for (int i = 0; i < 16; i++) dut->dense_cacheline_x[i] = 0;
    for (int i = 0; i < 8; i++)  { dut->gathered_x_vec_in[i] = 0; dut->mat_val_vec_in[i] = 0; }
    for (int i = 0; i < 4; i++)  dut->bidx16_vec_in[i] = 0;
}

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(true);
    dut = new Vsparse_rvv_top;
    tfp = new VerilatedVcdC;
    dut->trace(tfp, 99);
    tfp->open("sparse_rvv_top.vcd");

    idle_inputs();
    dut->rst_n = 0; tick(); tick(); dut->rst_n = 1; tick();

    // ---------------- Test A: bitmap row, skip step, 2-pass strip ----------------
    std::printf("[Test A] Bitmap mode: row of 5 steps (incl. all-zero skip and a 16-nnz two-pass strip)\n");
    struct Step { uint16_t mask; int pass; };
    Step steps[5] = { {0x0015,0}, {0x0000,0}, {0x0303,0}, {0xFFFF,0}, {0xFFFF,1} };
    double ref_sum = 0.0;
    uint64_t ref_useful = 0, ref_skipped = 0, ref_issued = 0, ref_skipsteps = 0;
    for (int t = 0; t < 5; t++) {
        float x[16];
        for (int j = 0; j < 16; j++) { x[j] = 0.25f * (j + 1) + 0.5f * t; dut->dense_cacheline_x[j] = f2u(x[j]); }
        float lane_val[8] = {0};
        int rank = 0, base = steps[t].pass ? 8 : 0, nz = 0, active = 0;
        for (int j = 0; j < 16; j++) if ((steps[t].mask >> j) & 1) {
            nz++;
            if (rank >= base && rank < base + 8) {
                lane_val[rank - base] = 0.5f * (rank + 1) - 0.125f * t;
                ref_sum += (double)lane_val[rank - base] * (double)x[j];
                active++;
            }
            rank++;
        }
        for (int l = 0; l < 8; l++) dut->mat_val_vec_in[l] = f2u(lane_val[l]);
        dut->step_valid = 1; dut->use_bitmap_mode = 1; dut->bitmap_pass = steps[t].pass;
        dut->acc_clear = (t == 0); dut->operand_from_vrf = 0; dut->alu_op_sel = 1; dut->vrf_we = 1;
        dut->vd_addr = 8; dut->bitmap_mask_in = steps[t].mask;
        tick();
        char name[64]; std::snprintf(name, sizeof name, "step %d mask=0x%04x pass=%d row_sum", t, steps[t].mask, steps[t].pass);
        check_f(name, u2f(dut->reduced_row_sum), ref_sum);
        ref_useful += active;
        if (!steps[t].pass) ref_skipped += 16 - nz;
        if (active == 0) ref_skipsteps++; else ref_issued++;
        if (t == 3) check_u("second_pass_needed on 16-nnz strip", dut->second_pass_needed, 1);
        if (t == 1) check_u("all_zero_skipped on empty strip", dut->all_zero_skipped, 1);
    }
    check_u("perf_useful_ops", dut->perf_useful_ops, ref_useful);
    check_u("perf_skipped_zeros", dut->perf_skipped_zeros, ref_skipped);
    check_u("perf_issued_steps", dut->perf_issued_steps, ref_issued);
    check_u("perf_skipped_steps", dut->perf_skipped_steps, ref_skipsteps);
    check_u("perf_coalesced_reqs (no gather in bitmap)", dut->perf_coalesced_reqs, 0);
    std::printf("  vector utilisation = %.1f%% (%llu useful / (8 x %llu issued steps))\n",
                100.0 * ref_useful / (8.0 * ref_issued), (unsigned long long)ref_useful, (unsigned long long)ref_issued);

    // ---------------- Test B: explicit gather mode + coalescer ----------------
    std::printf("[Test B] Explicit gather mode: 2 accumulating steps, coalescer counts\n");
    idle_inputs();
    double ref_b = 0.0;
    uint64_t useful_before = dut->perf_useful_ops;
    uint64_t coal_ref = 0, saved_ref = 0;
    for (int t = 0; t < 2; t++) {
        for (int l = 0; l < 8; l++) {
            float v = (float)(l + 1) * (t ? -0.75f : 1.5f);
            float x = 0.5f * (l + 1) + t;
            dut->mat_val_vec_in[l] = f2u(v); dut->gathered_x_vec_in[l] = f2u(x);
            ref_b += (double)v * (double)x;
        }
        // t=0: all offsets in one 64B line (1 request); t=1: one line per lane (8 requests)
        uint16_t off[8];
        for (int l = 0; l < 8; l++) off[l] = t ? (uint16_t)(l * 64) : (uint16_t)(l * 4);
        for (int w = 0; w < 4; w++) dut->bidx16_vec_in[w] = ((uint32_t)off[2*w+1] << 16) | off[2*w];
        coal_ref += t ? 8 : 1; saved_ref += t ? 0 : 7;
        dut->step_valid = 1; dut->use_bitmap_mode = 0; dut->explicit_lane_mask = 0xFF;
        dut->acc_clear = (t == 0); dut->alu_op_sel = 1; dut->vrf_we = 1; dut->vd_addr = 9;
        tick();
    }
    check_f("explicit row_sum (2 steps)", u2f(dut->reduced_row_sum), ref_b);
    check_u("explicit useful ops", dut->perf_useful_ops - useful_before, 16);
    check_u("perf_coalesced_reqs", dut->perf_coalesced_reqs, coal_ref);
    check_u("perf_saved_l1d_reqs", dut->perf_saved_l1d_reqs, saved_ref);

    // ---------------- Test C: acc_clear really clears stale lanes ----------------
    std::printf("[Test C] acc_clear: previous row's lanes must not leak into a new narrow row\n");
    idle_inputs();
    for (int l = 0; l < 8; l++) { dut->mat_val_vec_in[l] = f2u(1.0f); dut->gathered_x_vec_in[l] = f2u(2.0f); }
    dut->step_valid = 1; dut->explicit_lane_mask = 0xFF; dut->acc_clear = 1; dut->alu_op_sel = 1; dut->vrf_we = 1; dut->vd_addr = 10;
    tick();                                              // wide row: sum = 16
    dut->explicit_lane_mask = 0x03;
    tick();                                              // no clear: lanes 0,1 accumulate -> 8 lanes still counted
    dut->acc_clear = 1; dut->explicit_lane_mask = 0x03;  // NEW row with only 2 lanes
    tick();
    check_f("new narrow row sum (expect 4.0)", u2f(dut->reduced_row_sum), 4.0);

    // ---------------- Test D: VRF operand path ----------------
    std::printf("[Test D] VRF operand path (vs1 from VRF, vs2 untouched = 0)\n");
    idle_inputs();
    for (int l = 0; l < 8; l++) { dut->mat_val_vec_in[l] = f2u(3.0f); dut->gathered_x_vec_in[l] = f2u((float)(l + 1)); }
    dut->step_valid = 1; dut->explicit_lane_mask = 0xFF; dut->acc_clear = 1; dut->alu_op_sel = 0; dut->vrf_we = 1; dut->vd_addr = 1;
    tick();                                              // v1 = 3 * (l+1)
    dut->operand_from_vrf = 1; dut->alu_op_sel = 2; dut->vs1_addr = 1; dut->vs2_addr = 2; dut->vd_addr = 3;
    tick();                                              // v3 = v1 + v2(=0)
    bool ok = true;
    for (int l = 0; l < 8; l++) if (u2f(dut->vec_wb_out[l]) != 3.0f * (l + 1)) ok = false;
    n_checks++; if (!ok) n_fail++;
    std::printf("  [%s] v3 == v1 + v2 for all 8 lanes\n", ok ? "PASS" : "FAIL");

    std::printf("RTL SELF-CHECK: %s (%d/%d checks passed)\n", n_fail ? "FAIL" : "PASS", n_checks - n_fail, n_checks);
    tfp->close();
    delete dut;
    return n_fail ? 1 : 0;
}
