import sys
import numpy as np
from scipy.io import mmread
from scipy.sparse import csr_matrix

if len(sys.argv) != 2:
    print("Usage: python verify_spmv.py <path_to_matrix.mtx>")
    sys.exit(1)

matrix_path = sys.argv[1]

print(f"Loading {matrix_path}...")
try:
    A_coo = mmread(matrix_path)
    A_csr = csr_matrix(A_coo, dtype=np.float32)
except Exception as e:
    print(f"Error loading matrix: {e}")
    sys.exit(1)

num_rows, num_cols = A_csr.shape
nnz = A_csr.nnz
sparsity = 100.0 * (1.0 - (nnz / (num_rows * num_cols)))

print(f"Matrix dimensions: {num_rows} x {num_cols}")
print(f"Non-zeros: {nnz}")
print(f"Sparsity: {sparsity:.2f}%")

np.random.seed(42)
X = np.random.rand(num_cols).astype(np.float32)

Y = A_csr.dot(X)

A_csr.indptr.astype(np.int32).tofile("csr_row_ptr.bin")
A_csr.indices.astype(np.int32).tofile("csr_col_ind.bin")
A_csr.data.astype(np.float32).tofile("csr_values.bin")
X.astype(np.float32).tofile("vector_x.bin")
Y.astype(np.float32).tofile("vector_y_groundtruth.bin")

print("Successfully saved.")