import numpy as np
from scipy.io import mmread
from scipy.sparse import csr_matrix

A_coo = mmread("Goodwin_017.mtx")
A_csr = csr_matrix(A_coo, dtype=np.float32)

np.random.seed(42)
X = np.random.rand(A_csr.shape[1]).astype(np.float32)
Y = A_csr.dot(X)

with open("matrix_data.h", "w") as f:
    f.write(f"const int num_rows = {A_csr.shape[0]};\n")
    f.write(f"const int nnz = {A_csr.nnz};\n\n")
    
    f.write("const int row_ptr[] = {" + ", ".join(map(str, A_csr.indptr)) + "};\n")
    f.write("const int col_ind[] = {" + ", ".join(map(str, A_csr.indices)) + "};\n")
    f.write("const float values[] = {" + ", ".join(map(lambda v: f"{v}f", A_csr.data)) + "};\n")
    f.write("const float x_vec[] = {" + ", ".join(map(lambda v: f"{v}f", X)) + "};\n")
    f.write("const float y_truth[] = {" + ", ".join(map(lambda v: f"{v}f", Y)) + "};\n")

print("Successfully generated matrix_data.h (baked data for C compiler).")