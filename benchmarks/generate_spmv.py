import numpy as np
import os

N = 256

sparsities = [0.0, 0.25, 0.50, 0.75, 0.90, 0.95]

os.makedirs("matrices", exist_ok=True)

rng = np.random.default_rng(42)

for sparsity in sparsities:

    density = 1.0 - sparsity

    # Generate random nonzero mask
    mask = rng.random((N, N)) < density

    # Generate values
    A = np.zeros((N, N), dtype=np.float32)
    A[mask] = rng.uniform(1.0, 10.0, size=np.count_nonzero(mask))

    # Ensure there is no completely empty row
    for i in range(N):
        if np.count_nonzero(A[i]) == 0:
            j = rng.integers(0, N)
            A[i, j] = rng.uniform(1.0, 10.0)

    # CSR arrays
    val = []
    col_idx = []
    row_ptr = [0]

    for i in range(N):
        for j in range(N):
            if A[i, j] != 0:
                val.append(A[i, j])
                col_idx.append(j)

        row_ptr.append(len(val))

    val = np.array(val, dtype=np.float32)
    col_idx = np.array(col_idx, dtype=np.int32)
    row_ptr = np.array(row_ptr, dtype=np.int32)

    filename = f"matrices/spmv_s{int(sparsity*100):02d}.npz"

    np.savez(
        filename,
        val=val,
        col_idx=col_idx,
        row_ptr=row_ptr
    )

    print(
        f"sparsity={sparsity:.0%}, "
        f"nnz={len(val)}, "
        f"density={len(val)/(N*N):.2%}, "
        f"file={filename}"
    )
