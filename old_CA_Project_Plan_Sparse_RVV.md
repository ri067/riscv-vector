# Sparse-Aware RISC-V Vector Architecture — Project Plan

**Project:** Project 1 — Sparse-Aware RISC-V Vector Architecture for High Performance Computing
**TA Contact:** Sonam (sonami@iiitd.ac.in)
**Team size:** 3
**Toolchain available:** `riscv64-unknown-elf-gcc`, Spike, Verilator (WSL)

---

## Phase 0 — Environment Sanity Check
*Duration: ~½ day*

- [ ] Confirm `riscv64-unknown-elf-gcc` supports RVV 1.0: `-march=rv64gcv`
      Test: `riscv64-unknown-elf-gcc -march=rv64gcv -x c -c /dev/null -o /dev/null`
- [ ] Confirm Spike has vector support: `spike --isa=rv64gcv`
- [x] Run a trivial "hello vector" program (a `vsetvli` + `vadd` loop) on Spike to validate the toolchain end-to-end — **note:** RVV intrinsics require the `__riscv_` prefix on this gcc version (e.g. `__riscv_vsetvl_e32m1`, not `vsetvl_e32m1`) — ratified v1.0 intrinsics naming
- [x] Confirm `yosys` and `gtkwave` are installed for Phase 5 (see decision below — no Ara/Vicuna needed)

**Decision — no existing full RVV core (Ara/Vicuna) used:** Ara requires its own LLVM toolchain, its own patched Spike (tested only against old gcc 7.2.0 — a real risk against a modern system gcc), and its own Verilator build — heavy toolchain overhead for something not needed until Phase 5. Vicuna is lighter but implements Zve32x only (integer, no floating-point/64-bit support), which doesn't fit a standard floating-point SpMV kernel without reformulating it as fixed-point. Instead, Phase 5 will build a **standalone custom RTL module** for just the chosen sparse-aware mechanism (see Phase 5 below) — no full vector core required.

**Exit criterion:** A vector program compiles, runs on Spike, and produces correct output; `yosys`/`gtkwave` confirmed installed.

---

## Phase 1 — Scalar & Functional Baseline
*Duration: a few days*

- [x] Implement scalar CSR SpMV in plain C:
      `y[i] = sum(val[j] * x[col[j]])` for `j` in `row_ptr[i] .. row_ptr[i+1]`
      — this is the correctness oracle for everything downstream
- [x] Write a matrix generator/loader:
  - Synthetic random-sparse matrices at controlled densities: 90%, 99%, 99.9% sparse
  - Loader for real SuiteSparse `.mtx` files — pick 2–3 matrices spanning different structures (one FEM/structured, one power-law/graph-like, optionally one random-uniform)
- [x] Validate scalar output against a trusted reference (e.g. a quick NumPy/SciPy sparse script) for every test matrix

**Exit criterion:** Scalar CSR SpMV verified correct on all test matrices, checked into the repo with a test script.

---

## Phase 2 — First Vectorized Baseline (RVV Intrinsics)
*Duration: ~1 week (parallel with Phase 3 harness build)*

- [ ] Implement CSR-vector style SpMV using RVV C intrinsics:
  - `vsetvli` — set vector length per row
  - `vluxei32` — indexed (gather) load of `x[col_idx]`
  - `vfmacc` — multiply-accumulate
  - `vfredosum` — row reduction
- [ ] Run on Spike, diff against the scalar oracle
- [ ] Sweep LMUL (1, 2, 4, 8) and SEW; record instruction-count effects
- [ ] Lock a default LMUL/SEW config for the rest of the project — document the justification

**Exit criterion:** Correct vectorized CSR baseline, functionally validated on Spike, with a short note justifying the LMUL/SEW choice.

---

## Phase 3 — Performance Modeling (No RTL Yet)
*Duration: ~1 week, parallel with Phase 2*

Spike gives correctness but not real timing, so:

- [ ] Extract instruction traces from Spike (`spike --log-commits` or `-l`)
- [ ] Build an analytical cost model: assign per-instruction latencies (cite a real core's published numbers, e.g. from Ara's papers, rather than inventing them) to estimate cycles from the trace
- [ ] Build or reuse a simple trace-driven cache simulator (LRU, set-associative) fed by gather/scatter addresses from the trace, to compute:
  - Cache miss rate
  - Memory traffic / bandwidth

**Exit criterion:** Execution-time estimate, cache miss rate, and memory traffic reported for the baseline on all test matrices/sparsity levels.
**→ This alone satisfies the mid-eval's numerical deliverables.**

---

## Phase 4 — Wide Optimization Exploration (Software-Only, Pre-RTL)
*Duration: ~1.5–2 weeks — mid-eval sits at the end of this phase*

Try as many of these as time allows. Each one only needs a working intrinsics implementation, then a re-run through the Phase 3 cost-model harness — so marginal cost per optimization stays low.

### Preprocessing (cheap — do first)
- [ ] RCM / graph-based row-column reordering
- [ ] Row sorting by nnz-count
- [ ] Delta-encoded / bit-packed column indices

### Format alternatives
- [ ] ELL / SELL-C-σ (sliced ELLPACK)
- [ ] Hybrid ELL+COO (HYB)
- [ ] Blocked CSR (BCSR) — if matrices have block structure
- [ ] (Optional, time permitting) CSR5-style tiled format

### Execution-strategy variants
- [ ] CSR-adaptive / row-binned dispatch — bin rows by nnz, different `vsetvli` per bin
- [ ] Multiple short rows packed per vector register with manual segmented reduction

### Micro-optimizations
- [ ] `Zicbop` software prefetch (`cbo.prefetch.r`) — sweep prefetch distance K
- [ ] Non-temporal-style output writes (if supported)
- [ ] Software-pipelined gather/compute overlap
- [ ] Ordered vs. unordered reduction (`vfredosum` vs. `vfredusum`) — measure speed/accuracy trade-off

### Reuse-aware idea (most novel angle)
- [ ] Record-and-replay prefetching: since repeated solver-style SpMV calls (CG, GMRES, PageRank) hit the same access pattern every time, record the gather address stream once and replay it as a prefetch schedule on subsequent calls — prototype purely in software first

Run every variant through the same Phase 3 harness to build **one comparable results table**:
`format/technique × sparsity level → (cycles, cache miss rate, memory traffic)`

**Exit criterion:** Results table covering all variants tried, with a ranked shortlist of which techniques actually moved the needle and by how much.

---

## Decision Gate — Before Touching RTL

From the Phase 4 table, pick **1, at most 2** mechanisms to carry into hardware.

Prioritize whichever:
- Gave the largest, most explainable win, **and**
- Is architecturally interesting to implement (i.e. needs an actual hardware change, not just a software trick)

Candidates to weigh: zero-skip via a fused compress-gather pipeline stage, or a small on-chip structure for the record-and-replay prefetch schedule / sparsity metadata.

- [ ] Write a one-page justification for the chosen mechanism(s) — this becomes the intro of the end-eval report

---

## Phase 5 — RTL Implementation (Standalone Custom Module, Verilator + Yosys)
*Duration: ~2–3 weeks*

No existing full core (Ara/Vicuna) is used — instead, build a small, self-contained RTL module implementing only the chosen mechanism, verified in isolation.

- [ ] Design the module's interface: what it consumes (e.g. row nnz counts, gather addresses, mask bits, sparsity metadata replayed from Phase 4's traces) and what it produces (e.g. compressed index/value stream, prefetch addresses, skip decisions)
- [ ] Implement the mechanism in SystemVerilog (e.g. fused gather-mask-compress pipeline stage, or an on-chip record-and-replay prefetch/metadata cache)
- [ ] Write a SystemVerilog testbench (no cocotb/Python — plain SV) that feeds it real stimulus captured from Phase 4's software runs (actual address streams / sparsity patterns, not synthetic toy data)
- [ ] Simulate with Verilator; use `gtkwave` to inspect waveforms while debugging
- [ ] Synthesize with `yosys` to get real gate-count/area numbers for the module
- [ ] Compare the module's own cycle cost + area against the savings it produces (from Phase 4's software numbers) to compute net benefit

**Exit criterion:** A working, testbench-verified RTL module for the chosen mechanism, with real cycle-cost and gate-count numbers from Verilator + Yosys, and a clear net-benefit comparison against the Phase 3/4 software baseline.

---

## Phase 6 — Final Evaluation & Write-Up
*Duration: ~1 week*

- [ ] Compare baseline vs. sparse-aware mechanism on:
  - Execution time / speedup
  - Vector utilization
  - Cache miss rate
  - Memory traffic
  - Useful vs. skipped operations
- [ ] Identify the sparsity crossover point where the mechanism starts beating baseline/dense execution
- [ ] Report hardware overhead of the mechanism
- [ ] Package the artifact: README, run commands, at least one reproducible result, working demo
- [ ] Build the PPT: problem, methods, results, conclusion
- [ ] Prep for individual viva — every team member should be able to explain the full pipeline, not just their own piece

---

## Suggested Timeline & Team Split

| Phase | Owner(s) | Rough Duration |
|---|---|---|
| 0–1 | Whoever's fastest on toolchain setup | 3–4 days |
| 2–3 | Person A (kernel) + Person B (perf harness), in parallel | 1 week |
| 4 | All three, split by category (formats / execution strategies / micro-opts) | 1.5–2 weeks — **mid-eval at the end of this phase** |
| Decision Gate | Whole team | 1 meeting |
| 5 | Strongest RTL/Verilog person leads; other two support on measurement-harness reuse | 2–3 weeks |
| 6 | All three | 1 week |

*(Adjust durations to fit the actual course calendar and mid/end-eval dates.)*

---

## Reference Toolchain Summary

| Tool | Purpose |
|---|---|
| `riscv64-unknown-elf-gcc` (v16.1.0) | Compile RVV intrinsics C code — remember `__riscv_` prefix on intrinsics |
| Spike | Functional simulation + correctness validation + instruction trace extraction |
| Custom analytical cost model | Approximate cycle counts pre-RTL, based on published core latencies |
| Custom trace-driven cache simulator | Cache miss rate / memory traffic pre-RTL |
| Verilator (v5.032) | RTL simulation of the standalone custom mechanism module (Phase 5) |
| SystemVerilog testbench (no cocotb) | Drives the custom module with real Phase 4 stimulus |
| GTKWave (v3.3.126) | Waveform inspection/debugging for the custom module |
| Yosys (v0.52) | Synthesis — real gate-count/area numbers for hardware overhead reporting |
