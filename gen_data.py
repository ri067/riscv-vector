import sys
import numpy as np
from scipy.io import mmread
from scipy.sparse import csr_matrix

if len(sys.argv) != 2:
    print("Usage: python gen_data.py <path_to_matrix.mtx>")
    sys.exit(1)

matrix_path = sys.argv[1]
print(f"Loading {matrix_path}...")

# Load and convert to CSR, explicitly using float64 for high-precision truth math
A_coo = mmread(matrix_path)
A_csr = csr_matrix(A_coo, dtype=np.float64)

num_rows, num_cols = A_csr.shape
nnz = A_csr.nnz

# Generate Random X
np.random.seed(42)
X = np.random.rand(num_cols).astype(np.float64)

# 1. Standard Ground Truth (Y = A * X)
Y = A_csr.dot(X)

# 2. Scaled Tolerance Vector (Y_abs = |A| * |X|)
# Used in C to scale the acceptable float error based on the magnitude of the row
A_abs = A_csr.copy()
A_abs.data = np.abs(A_abs.data)
X_abs = np.abs(X)
Y_abs = A_abs.dot(X_abs)

print(f"Matrix: {num_rows}x{num_cols}, NNZ: {nnz}")

# Formatting helper: outputs precise %.9e float literals to avoid C parsing truncation
def fmt_f32(arr):
    return ", ".join([f"{v:.9e}f" for v in arr.astype(np.float32)])

# Write the bulletproof C header
with open("matrix_data.h", "w") as f:
    f.write("#ifndef MATRIX_DATA_H\n#define MATRIX_DATA_H\n\n")
    f.write(f"const int num_rows = {num_rows};\n")
    f.write(f"const int num_cols = {num_cols};\n")
    f.write(f"const int nnz = {nnz};\n\n")
    
    f.write("const int row_ptr[] = {" + ", ".join(map(str, A_csr.indptr)) + "};\n")
    f.write("const int col_ind[] = {" + ", ".join(map(str, A_csr.indices)) + "};\n")
    
    f.write("const float values[] = {" + fmt_f32(A_csr.data) + "};\n")
    f.write("const float x_vec[] = {" + fmt_f32(X) + "};\n")
    f.write("const float y_truth[] = {" + fmt_f32(Y) + "};\n")
    f.write("const float y_abs[] = {" + fmt_f32(Y_abs) + "};\n")
    
    f.write("\n#endif // MATRIX_DATA_H\n")

print("Successfully generated matrix_data.h.")