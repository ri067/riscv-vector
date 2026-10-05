#!/usr/bin/env python3
"""Generate matrix_data.h (CSR + random x + float64-computed ground truth) for spmv.c.

Modes:
  gen_data.py mtx      <file.mtx>                 [-o OUT.h]
  gen_data.py random   <n> <sparsity_percent>     [-o OUT.h] [--seed S]
  gen_data.py powerlaw <n> <avg_nnz_per_row>      [-o OUT.h] [--seed S] [--alpha A]

Examples:
  python gen_data.py mtx matrices/Goodwin_017.mtx
  python gen_data.py random 2048 99      # 99% sparse (1% dense), 2048x2048
  python gen_data.py random 2048 99.9
  python gen_data.py powerlaw 4096 12    # graph-like: few very long rows, many short

The header defines: num_rows, num_cols, nnz, row_ptr[], col_ind[], values[] (float32),
x_vec[], y_truth[] (A*x computed in float64, stored as float32), y_abs[] (|A|*|x|, used
by spmv.c to scale the per-row error tolerance).
"""
import argparse
import sys
import warnings

warnings.filterwarnings("ignore", category=DeprecationWarning)

import numpy as np
from scipy.io import mmread
from scipy.sparse import csr_matrix, random as sp_random, coo_matrix


def load_mtx(path):
    return csr_matrix(mmread(path), dtype=np.float64)


def make_random(n, sparsity_pct, seed):
    """Uniform random sparse matrix. sparsity_pct = % of entries that are ZERO."""
    density = 1.0 - sparsity_pct / 100.0
    if not (0.0 < density <= 1.0):
        sys.exit("sparsity_percent must be in [0, 100)")
    rng = np.random.default_rng(seed)
    A = sp_random(n, n, density=density, format="csr", random_state=seed,
                  data_rvs=lambda k: rng.uniform(-1.0, 1.0, k))
    return csr_matrix(A, dtype=np.float64)


def make_powerlaw(n, avg_deg, seed, alpha):
    """Graph-like matrix: row/col popularity follows a Zipf-like law, so a few rows are
    very long (hubs) and most are short. Row order is shuffled so hubs are not clustered."""
    rng = np.random.default_rng(seed)
    w = (np.arange(1, n + 1, dtype=np.float64)) ** (-alpha)
    w /= w.sum()
    perm_r = rng.permutation(n)
    perm_c = rng.permutation(n)
    m = int(n * avg_deg)
    rows = perm_r[rng.choice(n, size=m, p=w)]
    cols = perm_c[rng.choice(n, size=m, p=w)]
    vals = rng.uniform(-1.0, 1.0, m)
    A = coo_matrix((vals, (rows, cols)), shape=(n, n)).tocsr()  # duplicates are summed
    return csr_matrix(A, dtype=np.float64)


def write_header(A, out_path, seed=42):
    A = csr_matrix(A, dtype=np.float64)
    A.sum_duplicates()
    A.sort_indices()
    A.eliminate_zeros()
    num_rows, num_cols = A.shape
    nnz = A.nnz

    rng = np.random.default_rng(seed)
    X = rng.random(num_cols).astype(np.float64)

    Y = A.dot(X)                       # float64 ground truth
    A_abs = A.copy()
    A_abs.data = np.abs(A_abs.data)
    Y_abs = A_abs.dot(np.abs(X))       # per-row tolerance scale

    lens = np.diff(A.indptr)
    print(f"Matrix: {num_rows}x{num_cols}  nnz={nnz}  sparsity={100*(1-nnz/(num_rows*num_cols)):.3f}%")
    print(f"Row length: min={lens.min()} mean={lens.mean():.1f} max={lens.max()}  empty rows={(lens==0).sum()}")

    def f32(arr):
        return ", ".join(f"{v:.9e}f" for v in arr.astype(np.float32))

    with open(out_path, "w") as f:
        f.write("#ifndef MATRIX_DATA_H\n#define MATRIX_DATA_H\n\n")
        f.write(f"const int num_rows = {num_rows};\n")
        f.write(f"const int num_cols = {num_cols};\n")
        f.write(f"const int nnz = {nnz};\n\n")
        f.write("const int row_ptr[] = {" + ", ".join(map(str, A.indptr)) + "};\n")
        # nnz == 0 would give an empty initializer, which is invalid C
        f.write("const int col_ind[] = {" + (", ".join(map(str, A.indices)) or "0") + "};\n")
        f.write("const float values[] = {" + (f32(A.data) or "0.0f") + "};\n")
        f.write("const float x_vec[] = {" + f32(X) + "};\n")
        f.write("const float y_truth[] = {" + f32(Y) + "};\n")
        f.write("const float y_abs[] = {" + f32(Y_abs) + "};\n")
        f.write("\n#endif // MATRIX_DATA_H\n")
    print(f"Wrote {out_path}")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("mode", choices=["mtx", "random", "powerlaw"])
    ap.add_argument("args", nargs="+")
    ap.add_argument("-o", "--out", default="matrix_data.h")
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("--alpha", type=float, default=0.9, help="powerlaw skew (higher = more skewed)")
    a = ap.parse_args()

    if a.mode == "mtx":
        print(f"Loading {a.args[0]} ...")
        A = load_mtx(a.args[0])
    elif a.mode == "random":
        A = make_random(int(a.args[0]), float(a.args[1]), a.seed)
    else:
        A = make_powerlaw(int(a.args[0]), float(a.args[1]), a.seed, a.alpha)
    write_header(A, a.out)


if __name__ == "__main__":
    main()