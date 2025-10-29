#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Allocate memory for square matrix
int** allocateMatrix(int size) {
    int **matrix = (int **)malloc(size * sizeof(int *));
    for (int i = 0; i < size; i++)
        matrix[i] = (int *)malloc(size * sizeof(int));
    return matrix;
}

// Free memory
void freeMatrix(int **matrix, int size) {
    for (int i = 0; i < size; i++)
        free(matrix[i]);
    free(matrix);
}

// Fill matrix with random values
void fillMatrix(int **matrix, int size) {
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            matrix[i][j] = rand() % 10;
}

// Multiply matrices using standard iterative approach
void multiplyMatrices(int **A, int **B, int **C, int size) {
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++) {
            C[i][j] = 0;
            for (int k = 0; k < size; k++)
                C[i][j] += A[i][k] * B[k][j];
        }
}

int main() {
    int sizes[] = {100, 200, 300, 400, 500};  // Sizes to test
    int numSizes = sizeof(sizes) / sizeof(sizes[0]);

    srand(time(NULL));

    for (int s = 0; s < numSizes; s++) {
        int n = sizes[s];
        int **A = allocateMatrix(n);
        int **B = allocateMatrix(n);
        int **C = allocateMatrix(n);

        fillMatrix(A, n);
        fillMatrix(B, n);

        clock_t start = clock();
        multiplyMatrices(A, B, C, n);
        clock_t end = clock();

        double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;

        printf("Matrix Size: %dx%d => Time: %.4f seconds\n", n, n, time_taken);

        freeMatrix(A, n);
        freeMatrix(B, n);
        freeMatrix(C, n);
    }

    return 0;
}
