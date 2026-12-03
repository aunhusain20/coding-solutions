
int** matrixReshape(int** mat, int matSize, int* matColSize,
                    int r, int c, int* returnSize,
                    int** returnColumnSizes) {

    int rows = matSize;
    int cols = matColSize[0];

    // Check if reshape is possible
    if (rows * cols != r * c) {
        *returnSize = rows;
        *returnColumnSizes = malloc(rows * sizeof(int));

        int** result = malloc(rows * sizeof(int*));

        for (int i = 0; i < rows; i++) {
            result[i] = malloc(cols * sizeof(int));
            (*returnColumnSizes)[i] = cols;

            for (int j = 0; j < cols; j++) {
                result[i][j] = mat[i][j];
            }
        }

        return result;
    }

    int** result = malloc(r * sizeof(int*));
    *returnColumnSizes = malloc(r * sizeof(int));

    *returnSize = r;

    for (int i = 0; i < r; i++) {
        result[i] = malloc(c * sizeof(int));
        (*returnColumnSizes)[i] = c;
    }

    for (int i = 0; i < rows * cols; i++) {
        result[i / c][i % c] = mat[i / cols][i % cols];
    }

    return result;
}
