import os
import re
import subprocess
import csv
import numpy as np
from pathlib import Path

# ============================================================
# Project paths
# ============================================================

PROJECT = Path.home() / "sparse_rvv_project"
GEM5 = Path.home() / "gem5"

GEM5_BINARY = GEM5 / "build/RISCV/gem5.opt"
GEM5_CONFIG = PROJECT / "gem5/configs/spmv_gem5.py"
M5OPS = GEM5 / "util/m5/src/abi/riscv/m5op.S"
GEM5_INCLUDE = GEM5 / "include"

MATRIX_DIR = PROJECT / "matrices"
HEADER_DIR = MATRIX_DIR / "headers"

BENCH_DIR = PROJECT / "benchmarks"
SCALAR_DIR = BENCH_DIR / "scalar"
RVV_DIR = BENCH_DIR / "rvv"

RESULT_DIR = PROJECT / "results/sparsity_sweep"

SCALAR_DIR.mkdir(parents=True, exist_ok=True)
RVV_DIR.mkdir(parents=True, exist_ok=True)
RESULT_DIR.mkdir(parents=True, exist_ok=True)

# ============================================================
# Experiment configuration
# ============================================================

SPARSITIES = [0, 25, 50, 75, 90, 95]

ABS_TOLERANCE = 1e-2
REL_TOLERANCE = 1e-4

# ============================================================
# Generate scalar C source
# ============================================================

def generate_scalar_source(sparsity):

    header = f"../../matrices/headers/spmv_s{sparsity:02d}.h"

    source = f"""
#include <stdio.h>
#include <gem5/m5ops.h>

#include "{header}"

void spmv_csr(
    const float *val,
    const int *col_idx,
    const int *row_ptr,
    const float *x,
    float *y
) {{
    for (int i = 0; i < N; i++) {{

        float sum = 0.0f;

        int start = row_ptr[i];
        int end   = row_ptr[i + 1];

        for (int j = start; j < end; j++) {{
            sum += val[j] * x[col_idx[j]];
        }}

        y[i] = sum;
    }}
}}

int main() {{

    float y[N] = {{0}};

    m5_reset_stats(0, 0);

    spmv_csr(val, col_idx, row_ptr, x, y);

    m5_dump_stats(0, 0);

    printf("N = %d\\n", N);
    printf("NNZ = %d\\n", NNZ);

    for (int i = 0; i < N; i++) {{
        printf("RESULT %d %.8f\\n", i, y[i]);
    }}

    return 0;
}}
"""

    path = SCALAR_DIR / f"spmv_scalar_s{sparsity:02d}.c"
    path.write_text(source)

    return path


# ============================================================
# Generate RVV C source (with Strip-Mining)
# ============================================================

def generate_rvv_source(sparsity):

    header = f"../../matrices/headers/spmv_s{sparsity:02d}.h"

    source = f"""
#include <stdio.h>
#include <gem5/m5ops.h>

#include "{header}"

void spmv_rvv(
    const float *val,
    const int *col_idx,
    const int *row_ptr,
    const float *x,
    float *y
) {{
    for (int i = 0; i < N; i++) {{

        int start = row_ptr[i];
        int end   = row_ptr[i + 1];
        float sum = 0.0f;

        while (start < end) {{

            int remaining = end - start;
            int vl;
            float partial[8] = {{0.0f}};

            asm volatile(
                "vsetvli %0, %1, e32, m1, ta, ma\\n"
                "vle32.v v0, (%2)\\n"
                "vle32.v v1, (%3)\\n"
                "vsll.vi v1, v1, 2\\n"
                "vluxei32.v v2, (%4), v1\\n"
                "vfmul.vv v3, v0, v2\\n"
                "fmv.w.x ft0, zero\\n"
                "vfmv.s.f v4, ft0\\n"
                "vfredusum.vs v4, v3, v4\\n"
                "vse32.v v4, (%5)\\n"
                : "=&r"(vl)
                : "r"(remaining),
                  "r"(&val[start]),
                  "r"(&col_idx[start]),
                  "r"(x),
                  "r"(partial)
                : "ft0", "memory"
            );

            sum += partial[0];
            start += vl;
        }}

        y[i] = sum;
    }}
}}

int main() {{

    float y[N] = {{0}};

    m5_reset_stats(0, 0);

    spmv_rvv(val, col_idx, row_ptr, x, y);

    m5_dump_stats(0, 0);

    printf("N = %d\\n", N);
    printf("NNZ = %d\\n", NNZ);

    for (int i = 0; i < N; i++) {{
        printf("RESULT %d %.8f\\n", i, y[i]);
    }}

    return 0;
}}
"""

    path = RVV_DIR / f"spmv_rvv_s{sparsity:02d}.c"
    path.write_text(source)

    return path


# ============================================================
# Compile scalar
# ============================================================

def compile_scalar(source, output):

    cmd = [
        "riscv64-unknown-elf-gcc",
        "-static",
        "-O3",
        "-march=rv64gc",
        "-mabi=lp64d",
        "-I", str(GEM5_INCLUDE),
        "-o", str(output),
        str(source),
        str(M5OPS),
        "-lm"
    ]

    print("\nCompiling scalar:")
    print(" ".join(cmd))

    subprocess.run(cmd, check=True)


# ============================================================
# Compile RVV
# ============================================================

def compile_rvv(source, output):

    cmd = [
        "riscv64-unknown-elf-gcc",
        "-static",
        "-O3",
        "-march=rv64gcv",
        "-mabi=lp64d",
        "-I", str(GEM5_INCLUDE),
        "-o", str(output),
        str(source),
        str(M5OPS),
        "-lm"
    ]

    print("\nCompiling RVV:")
    print(" ".join(cmd))

    subprocess.run(cmd, check=True)


# ============================================================
# Run gem5
# ============================================================

def run_gem5(binary, result_dir):

    result_dir.mkdir(parents=True, exist_ok=True)

    cmd = [
        str(GEM5_BINARY),
        "-d", str(result_dir),
        str(GEM5_CONFIG),
        "--binary", str(binary)
    ]

    print("\nRunning gem5:")
    print(" ".join(cmd))

    completed = subprocess.run(
        cmd,
        stdout=subprocess.PIPE,
        stderr=subprocess.STDOUT,
        text=True,
        check=True
    )

    output = completed.stdout

    (result_dir / "gem5_output.txt").write_text(output)

    return output


# ============================================================
# Parse program output
# ============================================================

def parse_program_output(output):

    nnz_match = re.search(r"NNZ\s*=\s*(\d+)", output)

    if nnz_match is None:
        raise RuntimeError("Could not find NNZ in program output")

    nnz = int(nnz_match.group(1))

    results = {}

    for match in re.finditer(
        r"RESULT\s+(\d+)\s+([-+0-9.eE]+)",
        output
    ):
        index = int(match.group(1))
        value = float(match.group(2))
        results[index] = value

    if not results:
        raise RuntimeError("Could not find RESULT values")

    y = np.array(
        [results[i] for i in range(len(results))],
        dtype=np.float64
    )

    return nnz, y


# ============================================================
# Parse gem5 statistics
# ============================================================

def parse_stats(stats_file):

    text = stats_file.read_text()

    # First statistics block = ROI
    ticks_match = re.search(
        r"simTicks\s+(\d+)",
        text
    )

    inst_match = re.search(
        r"simInsts\s+(\d+)",
        text
    )

    if ticks_match is None or inst_match is None:
        raise RuntimeError(
            f"Could not find simTicks/simInsts in {stats_file}"
        )

    ticks = int(ticks_match.group(1))
    instructions = int(inst_match.group(1))

    # gem5 tick = 1 ps
    # 1 GHz clock = 1000 ps/cycle
    cycles = ticks / 1000.0

    return instructions, ticks, cycles


# ============================================================
# Generate Python reference
# ============================================================

def generate_reference(sparsity):

    filename = MATRIX_DIR / f"spmv_s{sparsity:02d}.npz"

    data = np.load(filename)

    val = data["val"]
    col_idx = data["col_idx"]
    row_ptr = data["row_ptr"]

    N = len(row_ptr) - 1

    x = np.arange(
        1,
        N + 1,
        dtype=np.float32
    )

    y = np.zeros(
        N,
        dtype=np.float32
    )

    for i in range(N):

        start = row_ptr[i]
        end = row_ptr[i + 1]

        for j in range(start, end):

            y[i] += (
                val[j] *
                x[col_idx[j]]
            )

    return len(val), y


# ============================================================
# Compare results
# ============================================================

def compare_results(reference, result):

    if len(reference) != len(result):
        return False, float("inf")

    max_error = np.max(
        np.abs(reference - result)
    )

    passed = np.allclose(
        reference,
        result,
        rtol=REL_TOLERANCE,
        atol=ABS_TOLERANCE
    )

    return passed, float(max_error)


# ============================================================
# Main experiment
# ============================================================

all_results = []

for sparsity in SPARSITIES:

    print("\n")
    print("=" * 70)
    print(f"SPARSITY = {sparsity}%")
    print("=" * 70)

    # --------------------------------------------------------
    # Reference
    # --------------------------------------------------------

    reference_nnz, reference_y = generate_reference(sparsity)

    print(f"Reference NNZ = {reference_nnz}")

    reference_file = (
        RESULT_DIR /
        f"s{sparsity:02d}_reference.txt"
    )

    np.savetxt(
        reference_file,
        reference_y,
        fmt="%.8f"
    )

    # --------------------------------------------------------
    # Generate source files
    # --------------------------------------------------------

    scalar_source = generate_scalar_source(sparsity)
    rvv_source = generate_rvv_source(sparsity)

    scalar_binary = (
        SCALAR_DIR /
        f"spmv_scalar_s{sparsity:02d}"
    )

    rvv_binary = (
        RVV_DIR /
        f"spmv_rvv_s{sparsity:02d}"
    )

    # --------------------------------------------------------
    # Compile scalar
    # --------------------------------------------------------

    compile_scalar(
        scalar_source,
        scalar_binary
    )

    # --------------------------------------------------------
    # Run scalar
    # --------------------------------------------------------

    scalar_result_dir = (
        RESULT_DIR /
        f"scalar_s{sparsity:02d}"
    )

    scalar_output = run_gem5(
        scalar_binary,
        scalar_result_dir
    )

    scalar_nnz, scalar_y = parse_program_output(
        scalar_output
    )

    scalar_pass, scalar_error = compare_results(
        reference_y,
        scalar_y
    )

    scalar_inst, scalar_ticks, scalar_cycles = parse_stats(
        scalar_result_dir / "stats.txt"
    )

    # --------------------------------------------------------
    # Compile RVV
    # --------------------------------------------------------

    compile_rvv(
        rvv_source,
        rvv_binary
    )

    # --------------------------------------------------------
    # Run RVV
    # --------------------------------------------------------

    rvv_result_dir = (
        RESULT_DIR /
        f"rvv_s{sparsity:02d}"
    )

    rvv_output = run_gem5(
        rvv_binary,
        rvv_result_dir
    )

    rvv_nnz, rvv_y = parse_program_output(
        rvv_output
    )

    rvv_pass, rvv_error = compare_results(
        reference_y,
        rvv_y
    )

    rvv_inst, rvv_ticks, rvv_cycles = parse_stats(
        rvv_result_dir / "stats.txt"
    )

    # --------------------------------------------------------
    # Speedup
    # --------------------------------------------------------

    if rvv_cycles > 0:
        speedup = scalar_cycles / rvv_cycles
    else:
        speedup = 0

    actual_density = reference_nnz / (
        len(reference_y) * len(reference_y)
    )

    actual_sparsity = 1.0 - actual_density

    # --------------------------------------------------------
    # Store results
    # --------------------------------------------------------

    result = {
        "target_sparsity_percent": sparsity,
        "actual_sparsity_percent": actual_sparsity * 100,
        "N": len(reference_y),
        "NNZ": reference_nnz,

        "scalar_correct": scalar_pass,
        "scalar_max_error": scalar_error,
        "scalar_instructions": scalar_inst,
        "scalar_ticks": scalar_ticks,
        "scalar_cycles": scalar_cycles,

        "rvv_correct": rvv_pass,
        "rvv_max_error": rvv_error,
        "rvv_instructions": rvv_inst,
        "rvv_ticks": rvv_ticks,
        "rvv_cycles": rvv_cycles,

        "rvv_speedup": speedup
    }

    all_results.append(result)

    print("\nRESULT:")
    print(f"Actual sparsity : {actual_sparsity * 100:.3f}%")
    print(f"NNZ             : {reference_nnz}")

    print(
        f"Scalar          : "
        f"{scalar_cycles:.0f} cycles, "
        f"{scalar_inst} instructions, "
        f"correct={scalar_pass}"
    )

    print(
        f"RVV             : "
        f"{rvv_cycles:.0f} cycles, "
        f"{rvv_inst} instructions, "
        f"correct={rvv_pass}"
    )

    print(
        f"RVV speedup     : "
        f"{speedup:.3f}x"
    )


# ============================================================
# Write final CSV
# ============================================================

csv_file = RESULT_DIR / "sparsity_results.csv"

fieldnames = list(all_results[0].keys())

with open(csv_file, "w", newline="") as f:

    writer = csv.DictWriter(
        f,
        fieldnames=fieldnames
    )

    writer.writeheader()

    writer.writerows(all_results)


print("\n")
print("=" * 70)
print("ALL EXPERIMENTS COMPLETE")
print("=" * 70)

print(f"Results CSV:")
print(csv_file)

print("\nSummary:")

for r in all_results:

    print(
        f"Sparsity={r['actual_sparsity_percent']:.2f}% | "
        f"NNZ={r['NNZ']} | "
        f"Scalar={r['scalar_cycles']:.0f} cycles | "
        f"RVV={r['rvv_cycles']:.0f} cycles | "
        f"Speedup={r['rvv_speedup']:.3f}x | "
        f"Correct="
        f"{r['scalar_correct'] and r['rvv_correct']}"
    )