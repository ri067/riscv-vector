val = [5, 1, 8, 3, 6, 7]
col_idx = [0, 3, 1, 2, 1, 3]
row_ptr = [0, 2, 3, 4, 6]


# Input Vector
x = [1, 2, 3, 4]

# Output vector
y = [0, 0, 0, 0]

# CSR SpMV
for i in range(4):
    start = row_ptr[i]
    end = row_ptr[i + 1]

    for j in range(start, end):
        y[i] += val[j] * x[col_idx[j]]

print("y =", y)
