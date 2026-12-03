
/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes.
 */
int** transpose(int** matrix, int matrixSize, int* matrixColSize,
                int* returnSize, int** returnColumnSizes) {

    int rows = matrixSize;
    int cols = matrixColSize[0];

    // Allocate memory for transposed matrix
    int** result = (int**)malloc(cols * sizeof(int*));

    *returnColumnSizes = (int*)malloc(cols * sizeof(int));

    *returnSize = cols;

    for (int i = 0; i < cols; i++) {
        result[i] = (int*)malloc(rows * sizeof(int));

        (*returnColumnSizes)[i] = rows;

        for (int j = 0; j < rows; j++) {
            result[i][j] = matrix[j][i];
        }
    }

    return result;
}
