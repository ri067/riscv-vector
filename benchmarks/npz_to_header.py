import numpy as np
import os
import glob

MATRIX_DIR = "matrices"
HEADER_DIR = "matrices/headers"

os.makedirs(HEADER_DIR, exist_ok=True)

for filename in sorted(glob.glob(f"{MATRIX_DIR}/spmv_*.npz")):

    data = np.load(filename)

    val = data["val"]
    col_idx = data["col_idx"]
    row_ptr = data["row_ptr"]

    n = len(row_ptr) - 1
    nnz = len(val)

    base = os.path.splitext(os.path.basename(filename))[0]
    output = f"{HEADER_DIR}/{base}.h"

    with open(output, "w") as f:

        f.write(f"#define N {n}\n")
        f.write(f"#define NNZ {nnz}\n\n")

        f.write(
            f"static const float val[NNZ] = {{\n"
        )

        for i in range(0, nnz, 8):
            values = val[i:i+8]
            f.write("    ")
            f.write(", ".join(f"{x:.8f}f" for x in values))
            f.write(",\n")

        f.write("};\n\n")

        f.write(
            f"static const int col_idx[NNZ] = {{\n"
        )

        for i in range(0, nnz, 16):
            values = col_idx[i:i+16]
            f.write("    ")
            f.write(", ".join(str(int(x)) for x in values))
            f.write(",\n")

        f.write("};\n\n")

        f.write(
            f"static const int row_ptr[N + 1] = {{\n"
        )

        for i in range(0, len(row_ptr), 16):
            values = row_ptr[i:i+16]
            f.write("    ")
            f.write(", ".join(str(int(x)) for x in values))
            f.write(",\n")

        f.write("};\n\n")

        f.write(
            "static const float x[N] = {\n"
        )

        for i in range(0, n, 8):
            values = range(i + 1, min(i + 9, n + 1))
            f.write("    ")
            f.write(", ".join(f"{x}.0f" for x in values))
            f.write(",\n")

        f.write("};\n")

    print(
        f"{base}: N={n}, NNZ={nnz} -> {output}"
    )
