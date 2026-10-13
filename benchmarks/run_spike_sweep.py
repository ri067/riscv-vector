import re
import subprocess
from pathlib import Path
import numpy as np

PROJECT = Path.home() / "sparse_rvv_project"
BENCH = PROJECT / "benchmarks"
MATRIX = PROJECT / "matrices"
RESULTS = PROJECT / "results/spike_sweep"

SPARSITIES = [0, 25, 50, 75, 90, 95]
GCC = "riscv64-unknown-elf-gcc"

def compile_program(source, binary, march):
    cmd = [
        GCC, "-static", "-O3",
        f"-march={march}", "-mabi=lp64d",
        "-o", str(binary), str(source)
    ]
    subprocess.run(cmd, check=True)

def get_reference(sparsity):
    d = np.load(MATRIX / f"spmv_s{sparsity:02d}.npz")
    val = d["val"]
    col = d["col_idx"]
    row = d["row_ptr"]
    x = np.arange(1, len(row), dtype=np.float32)
    y = np.zeros(len(row) - 1, dtype=np.float32)

    for i in range(len(y)):
        for j in range(row[i], row[i + 1]):
            y[i] += val[j] * x[col[j]]

    return len(val), y

def parse_output(output):
    nnz_match = re.search(r"NNZ\s*=\s*(\d+)", output)
    matches = re.findall(
        r"RESULT\s+(\d+)\s+([-+0-9.eE]+)", output
    )

    if nnz_match is None or not matches:
        raise RuntimeError(
            "Could not parse program output; inspect saved output."
        )

    results = {int(i): float(v) for i, v in matches}
    y = np.array(
        [results[i] for i in range(len(results))],
        dtype=np.float64
    )
    return int(nnz_match.group(1)), y

def run_spike(binary, isa, logfile):
    cmd = ["spike", f"--isa={isa}", "pk", str(binary)]

    with open(logfile, "w") as f:
        result = subprocess.run(
            cmd,
            stdout=f,
            stderr=subprocess.STDOUT,
            text=True
        )

    if result.returncode != 0:
        raise RuntimeError(
            f"Spike failed for {binary}. Check log: {logfile}"
        )

    return Path(logfile).read_text()

def make_spike_copy(original, destination):
    source = original.read_text()
    source = source.replace("#include <gem5/m5ops.h>", "")
    source = re.sub(
        r"^\s*m5_reset_stats\(0,\s*0\);\s*$",
        "", source, flags=re.MULTILINE
    )
    source = re.sub(
        r"^\s*m5_dump_stats\(0,\s*0\);\s*$",
        "", source, flags=re.MULTILINE
    )
    destination.write_text(source)

def main():
    RESULTS.mkdir(parents=True, exist_ok=True)
    summary = []

    for s in SPARSITIES:
        print(f"\n===== SPARSITY {s}% =====")

        nnz_ref, reference = get_reference(s)

        scalar_source = BENCH / "spike_scalar" / f"spmv_scalar_s{s:02d}.c"
        scalar_binary = BENCH / "spike_scalar" / f"spmv_scalar_s{s:02d}"
        rvv_source = BENCH / "spike_rvv" / f"spmv_rvv_s{s:02d}.c"
        rvv_binary = BENCH / "spike_rvv" / f"spmv_rvv_s{s:02d}"

        make_spike_copy(
            BENCH / "scalar" / f"spmv_scalar_s{s:02d}.c",
            scalar_source
        )
        make_spike_copy(
            BENCH / "rvv" / f"spmv_rvv_s{s:02d}.c",
            rvv_source
        )

        compile_program(scalar_source, scalar_binary, "rv64gc")
        compile_program(rvv_source, rvv_binary, "rv64gcv")

        scalar_output = run_spike(
            scalar_binary, "rv64gc",
            RESULTS / f"scalar_s{s:02d}.txt"
        )
        rvv_output = run_spike(
            rvv_binary, "rv64gcv",
            RESULTS / f"rvv_s{s:02d}.txt"
        )

        nnz_scalar, y_scalar = parse_output(scalar_output)
        nnz_rvv, y_rvv = parse_output(rvv_output)

        scalar_ok = (
            nnz_scalar == nnz_ref
            and np.allclose(y_scalar, reference, rtol=1e-4, atol=1e-2)
        )
        rvv_ok = (
            nnz_rvv == nnz_ref
            and np.allclose(y_rvv, reference, rtol=1e-4, atol=1e-2)
        )

        row = {
            "target_sparsity_percent": s,
            "NNZ": nnz_ref,
            "scalar_correct": scalar_ok,
            "rvv_correct": rvv_ok,
        }
        summary.append(row)

        print(f"NNZ={nnz_ref}")
        print(f"Scalar correct: {scalar_ok}")
        print(f"RVV correct:    {rvv_ok}")

    csv_path = RESULTS / "spike_correctness.csv"
    import csv
    with csv_path.open("w", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=summary[0].keys())
        writer.writeheader()
        writer.writerows(summary)

    print("\n===== SPIKE SWEEP SUMMARY =====")
    for r in summary:
        print(
            f"Sparsity={r['target_sparsity_percent']:>2}% | "
            f"NNZ={r['NNZ']:>5} | "
            f"Scalar={r['scalar_correct']} | "
            f"RVV={r['rvv_correct']}"
        )

    print(f"\nSaved results to: {csv_path}")

if __name__ == "__main__":
    main()
