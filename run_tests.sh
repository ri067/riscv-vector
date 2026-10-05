#!/usr/bin/env bash
# Phase 1 test runner: for every test matrix -> generate header -> build -> run on Spike -> PASS/FAIL.
#
# Usage:  ./run_tests.sh            # all matrices
#         ./run_tests.sh synth      # only synthetic ones (no downloads needed)
#         ./run_tests.sh real       # only SuiteSparse ones
# Env overrides:
#   CC      (default riscv64-unknown-elf-gcc)
#   PK      (default $RISCV/riscv64-unknown-elf/bin/pk)
#   ISA     (default rv64gcv_zicntr  -- zicntr lets spmv.c read rdinstret in user mode)
#   N       synthetic matrix size (default 2048)
# Results: results/summary.csv  (name, nnz, sparsity, status, instret per kernel)
set -u
cd "$(dirname "$0")"

CC=${CC:-riscv64-unknown-elf-gcc}
PK=${PK:-${RISCV:-}/riscv64-unknown-elf/bin/pk}
SPIKE=${SPIKE:-spike}
ISA=${ISA:-rv64gcv_zicntr}
N=${N:-2048}
WHICH=${1:-all}

mkdir -p matrices build results
CSV=results/summary.csv
echo "name,rows,nnz,status,scalar_instret,rvv_chunked_instret,rvv_opt_instret" > "$CSV"

# ---------- fetch real SuiteSparse matrices (skipped if already present / no network) ----------
fetch() {  # fetch <Group> <Name>
  local g=$1 n=$2
  [ -f "matrices/$n.mtx" ] && return 0
  echo "[fetch] $g/$n"
  if curl -fsSL -m 120 -o "matrices/$n.tar.gz" "https://sparse.tamu.edu/MM/$g/$n.tar.gz"; then
    tar -xzf "matrices/$n.tar.gz" -C matrices && mv "matrices/$n/$n.mtx" "matrices/$n.mtx" \
      && rm -rf "matrices/$n" "matrices/$n.tar.gz"
  else
    echo "[fetch] FAILED for $n (download it manually from https://sparse.tamu.edu/$g/$n -> Matrix Market)"
    rm -f "matrices/$n.tar.gz"
  fi
}

# ---------- test list: "name|gen_data.py args" ----------
SYNTH=(
  "rand_90|random $N 90"
  "rand_99|random $N 99"
  "rand_99.9|random $N 99.9"
  "powerlaw_synth|powerlaw 4096 12"
)
REAL=(
  "Goodwin_017|mtx matrices/Goodwin_017.mtx"
  "ca-GrQc|mtx matrices/ca-GrQc.mtx"        # SNAP, power-law collaboration graph
  "as-22july06|mtx matrices/as-22july06.mtx" # Newman, power-law internet topology
)

run_case() {
  local name=${1%%|*} genargs=${1#*|}
  local d="build/$name"
  mkdir -p "$d"
  echo "=================== $name ==================="
  if ! python3 gen_data.py $genargs -o "$d/matrix_data.h"; then
    echo "$name,,,GEN_FAIL,,," >> "$CSV"; return 1
  fi
  # Compile from inside build dir so *this* matrix_data.h is the one #included
  # (a quoted include searches the source file's directory first).
  cp spmv.c "$d/spmv.c"
  if ! $CC -march=rv64gcv -mabi=lp64d -O2 "$d/spmv.c" -o "$d/spmv" -lm; then
    echo "$name,,,BUILD_FAIL,,," >> "$CSV"; return 1
  fi
  local out; out=$("$SPIKE" --isa="$ISA" "$PK" "$d/spmv" 2>&1); local rc=$?
  echo "$out" | tee "$d/run.log"
  local rows nnz
  rows=$(grep -m1 -oP 'rows=\K[0-9]+' "$d/run.log"); nnz=$(grep -m1 -oP 'nnz=\K[0-9]+' "$d/run.log")
  local sc ch op
  sc=$(grep -oP '^Scalar:\s+\K[0-9]+' "$d/run.log"); ch=$(grep -oP '^RVV Chunked:\s+\K[0-9]+' "$d/run.log")
  op=$(grep -oP '^RVV Opt:\s+\K[0-9]+' "$d/run.log")
  local npass; npass=$(grep -c 'PASS (0 mismatches)' "$d/run.log")
  local status=FAIL; [ "$npass" -eq 3 ] && [ $rc -eq 0 ] && status=PASS
  echo "$name,$rows,$nnz,$status,$sc,$ch,$op" >> "$CSV"
  [ "$status" = PASS ]
}

CASES=()
case $WHICH in
  synth) CASES=("${SYNTH[@]}") ;;
  real)  fetch SNAP ca-GrQc; fetch Newman as-22july06; CASES=("${REAL[@]}") ;;
  *)     fetch SNAP ca-GrQc; fetch Newman as-22july06; CASES=("${REAL[@]}" "${SYNTH[@]}") ;;
esac

fail=0
for c in "${CASES[@]}"; do
  name=${c%%|*}
  # skip real matrices that are missing (failed download) instead of failing the run
  case "$c" in *"mtx matrices/"*) f=${c##* }; [ -f "$f" ] || { echo "[skip] $name (missing $f)"; continue; } ;; esac
  run_case "$c" || fail=1
done

echo; echo "################ SUMMARY ################"
column -s, -t "$CSV"
[ $fail -eq 0 ] && echo "ALL PASS" || echo "SOME FAILED"
exit $fail