import re
import csv
import subprocess
from pathlib import Path

ROOT = Path.home() / "sparse_rvv_project"
TRACE_DIR = ROOT / "results/spike_sweep/traces"
OUT = ROOT / "results/spike_sweep/spike_instruction_counts.csv"

rows = []

for s in [0, 25, 50, 75, 90, 95]:
    for kind, isa in [("scalar", "rv64gc"), ("rvv", "rv64gcv")]:
        binary = ROOT / f"benchmarks/spike_{kind}/spmv_{kind}_s{s:02d}"
        log = TRACE_DIR / f"{kind}_s{s:02d}.log"

        if not binary.exists():
            raise FileNotFoundError(f"Missing binary: {binary}")

        cmd = ["spike", "-l", f"--isa={isa}", "pk", str(binary)]
        with log.open("w") as f:
            subprocess.run(
                cmd, stdout=f, stderr=subprocess.STDOUT,
                check=True, text=True
            )

        text = log.read_text(errors="replace")

        # Spike execution-trace instruction lines
        count = sum(
            bool(re.search(
                r"core\s+\d+:\s+0x[0-9a-fA-F]+", line
            ))
            for line in text.splitlines()
        )

        rows.append({
            "sparsity_percent": s,
            "program": kind,
            "instruction_count_including_runtime": count,
            "trace_file": str(log),
        })

        print(f"S{s:02d} | {kind:6s} | {count:,} instructions")

with OUT.open("w", newline="") as f:
    writer = csv.DictWriter(f, fieldnames=rows[0].keys())
    writer.writeheader()
    writer.writerows(rows)

print(f"\nSaved counts to: {OUT}")
