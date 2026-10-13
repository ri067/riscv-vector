import re
import csv
import subprocess
from pathlib import Path

ROOT = Path.home() / "sparse_rvv_project"
OUT = ROOT / "results/spike_sweep/spike_kernel_instruction_counts.csv"

PC_RE = re.compile(r"core\s+\d+:\s+0x([0-9a-fA-F]+)")

def disassemble(binary):
    return subprocess.check_output(
        ["riscv64-unknown-elf-objdump", "-d", str(binary)],
        text=True
    )

def symbol_bounds(binary, symbol):
    text = subprocess.check_output(
        ["riscv64-unknown-elf-nm", "-n", str(binary)],
        text=True
    )
    symbols = []
    for line in text.splitlines():
        parts = line.split()
        if len(parts) >= 3:
            try:
                symbols.append((int(parts[0], 16), parts[2]))
            except ValueError:
                pass

    matches = [addr for addr, name in symbols if name == symbol]
    if not matches:
        raise RuntimeError(f"Symbol {symbol} not found in {binary}")

    start = matches[0]
    later = [addr for addr, _ in symbols if addr > start]
    if not later:
        raise RuntimeError(f"Cannot find end boundary for {symbol}")
    return start, min(later)

def scalar_ranges(binary):
    # Scalar code is inlined into main. Use its disassembly to identify
    # the computation loop and the separate empty-row path.
    text = disassemble(binary)
    lines = text.splitlines()
    in_main = False
    insns = []

    for line in lines:
        if re.search(r"<main>:", line):
            in_main = True
            continue
        if in_main and re.match(r"^[0-9a-f]+ <[^>]+>:", line):
            break
        if in_main:
            m = re.match(r"\s*([0-9a-f]+):", line)
            if m:
                insns.append((int(m.group(1), 16), line))

    # Identify first row_ptr load through the first printf call.
    loads = [(pc, line) for pc, line in insns
             if re.search(r"\blw\b", line) and "(a0)" in line]
    if not loads:
        raise RuntimeError(f"Cannot identify scalar loop in {binary}")
    start = loads[0][0]

    calls = [(pc, line) for pc, line in insns
             if pc > start and re.search(r"\bjal\b.*<printf>", line)]
    if not calls:
        raise RuntimeError(f"Cannot identify scalar output in {binary}")
    end = calls[0][0]

    # Include the empty-row path when it is laid out after main's output code.
    # Detect the zero accumulator instruction and the nearby branch back.
    extra = []
    for i, (pc, line) in enumerate(insns):
        if pc <= end or "fmv.w.x" not in line:
            continue
        nearby = " ".join(x[1] for x in insns[i:i+6])
        if re.search(r"\bbne\b.*<main\+", nearby):
            extra.append(pc)

    ranges = [(start, end)]
    if extra:
        lo = extra[0]
        # Include the empty-row instructions up to and including its branch.
        branch_idx = next(
            i for i, (pc, line) in enumerate(insns)
            if pc >= lo and re.search(r"\bbne\b", line)
        )
        ranges.append((lo, insns[branch_idx][0] + 4))
    return ranges

def count_trace(binary, ranges, isa):
    proc = subprocess.Popen(
        ["spike", "-l", f"--isa={isa}", "pk", str(binary)],
        stdout=subprocess.PIPE,
        stderr=subprocess.STDOUT,
        text=True,
        errors="replace"
    )
    count = 0
    for line in proc.stdout:
        m = PC_RE.search(line)
        if m:
            pc = int(m.group(1), 16)
            if any(lo <= pc < hi for lo, hi in ranges):
                count += 1
    rc = proc.wait()
    if rc:
        raise RuntimeError(f"Spike failed with exit code {rc}: {binary}")
    return count

rows = []
for s in ("00", "25", "50", "75", "90", "95"):
    for kind in ("scalar", "rvv"):
        if kind == "scalar":
            binary = ROOT / "benchmarks/spike_scalar" / f"spmv_scalar_s{s}"
            ranges = scalar_ranges(binary)
            isa = "rv64gc"
        else:
            binary = ROOT / "benchmarks/spike_rvv" / f"spmv_rvv_s{s}"
            lo, hi = symbol_bounds(binary, "spmv_rvv")
            ranges = [(lo, hi)]
            isa = "rv64gcv"

        print(f"S{s} {kind}: ranges={[(hex(a), hex(b)) for a,b in ranges]}",
              flush=True)
        count = count_trace(binary, ranges, isa)
        rows.append({
            "sparsity_percent": int(s),
            "type": kind,
            "kernel_dynamic_instructions": count
        })
        print(f"  instructions={count}", flush=True)

OUT.parent.mkdir(parents=True, exist_ok=True)
with OUT.open("w", newline="") as f:
    writer = csv.DictWriter(
        f, fieldnames=[
            "sparsity_percent", "type", "kernel_dynamic_instructions"
        ]
    )
    writer.writeheader()
    writer.writerows(rows)

print(f"\nSaved: {OUT}")
