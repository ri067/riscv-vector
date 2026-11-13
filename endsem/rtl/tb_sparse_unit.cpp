#include <cstdio>
#include <cstdint>
#include "Vsparse_zero_skipper_16to8.h"
#include "verilated.h"
#include "verilated_vcd_c.h"

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(true);
    Vsparse_zero_skipper_16to8 *dut = new Vsparse_zero_skipper_16to8;
    VerilatedVcdC *tfp = new VerilatedVcdC;
    dut->trace(tfp, 99);
    tfp->open("sparse_unit.vcd");

    uint16_t test_masks[6] = {0x0000, 0x0009, 0x0142, 0x5555, 0x8001, 0x0F0F};
    uint64_t total_cycles = 0, total_useful = 0, total_skipped = 0, total_coal_reqs = 0;

    dut->rst_n = 0; dut->clk = 0; dut->valid_in = 0;
    for (int i = 0; i < 16; i++) dut->dense_x_flat[i] = (i + 1) * 10;
    dut->eval(); tfp->dump(0);

    dut->rst_n = 1;
    int time_step = 1;
    for (int t = 0; t < 6; t++) {
        dut->valid_in = 1;
        dut->bitmap_in = test_masks[t];
        dut->clk = 0; dut->eval(); tfp->dump(time_step++);
        dut->clk = 1; dut->eval(); tfp->dump(time_step++);

        total_cycles++;
        total_useful += dut->nnz_count_out;
        total_skipped += dut->skipped_zeros_out;
        total_coal_reqs += dut->coalesced_reqs_out;

        printf("[Verilator RTL Cycle %d] mask=0x%04x -> nnz=%2d | skipped_zeros=%2d | coalesced_L1_reqs=%d | packed=[%d, %d, %d, %d]\n",
               t + 1, test_masks[t], dut->nnz_count_out, dut->skipped_zeros_out, dut->coalesced_reqs_out,
               dut->packed_x_flat[0], dut->packed_x_flat[1], dut->packed_x_flat[2], dut->packed_x_flat[3]);
    }
    tfp->close();
    delete dut;
    printf("RTL_SUMMARY: cycles=%lu useful=%lu skipped=%lu coal_reqs=%lu\n",
           total_cycles, total_useful, total_skipped, total_coal_reqs);
    return 0;
}
