#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

#define MAX 512 // Max matrix size (2^n), change as needed

// Allocate square matrix
int** allocateMatrix(int n) {
    int** mat = (int**)malloc(n * sizeof(int*));
    for (int i = 0; i < n; i++)
        mat[i] = (int*)calloc(n, sizeof(int));
    return mat;
}

// Free matrix
void freeMatrix(int** mat, int n) {
    for (int i = 0; i < n; i++)
        free(mat[i]);
    free(mat);
}

// Generate random matrix
void fillRandom(int** mat, int n) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            mat[i][j] = rand() % 10;
}

// Zero initialize matrix
void zeroMatrix(int** mat, int n) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            mat[i][j] = 0;
}

// Print matrix (optional)
void printMatrix(int** mat, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            printf("%d ", mat[i][j]);
        printf("\n");
    }
}

// Iterative Multiplication
void iterativeMultiply(int** A, int** B, int** C, int n) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            for (int k = 0; k < n; k++)
                C[i][j] += A[i][k] * B[k][j];
}

// Recursive Helper Functions
void add(int** A, int** B, int** Result, int n) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            Result[i][j] = A[i][j] + B[i][j];
}

void subtract(int** A, int** B, int** Result, int n) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            Result[i][j] = A[i][j] - B[i][j];
}

// Recursive multiplication (divide and conquer)
void recursiveMultiply(int** A, int** B, int** C, int n) {
    if (n == 1) {
        C[0][0] = A[0][0] * B[0][0];  // Changed += to =
        return;
    }

    int newSize = n / 2;
    int** A11 = allocateMatrix(newSize);
    int** A12 = allocateMatrix(newSize);
    int** A21 = allocateMatrix(newSize);
    int** A22 = allocateMatrix(newSize);
    int** B11 = allocateMatrix(newSize);
    int** B12 = allocateMatrix(newSize);
    int** B21 = allocateMatrix(newSize);
    int** B22 = allocateMatrix(newSize);

    int** C11 = allocateMatrix(newSize);
    int** C12 = allocateMatrix(newSize);
    int** C21 = allocateMatrix(newSize);
    int** C22 = allocateMatrix(newSize);

    // Divide matrices
    for (int i = 0; i < newSize; i++)
        for (int j = 0; j < newSize; j++) {
            A11[i][j] = A[i][j];
            A12[i][j] = A[i][j + newSize];
            A21[i][j] = A[i + newSize][j];
            A22[i][j] = A[i + newSize][j + newSize];
            B11[i][j] = B[i][j];
            B12[i][j] = B[i][j + newSize];
            B21[i][j] = B[i + newSize][j];
            B22[i][j] = B[i + newSize][j + newSize];
        }

    int** temp1 = allocateMatrix(newSize);
    int** temp2 = allocateMatrix(newSize);

    zeroMatrix(C11, newSize);
    zeroMatrix(C21, newSize);
    zeroMatrix(C12, newSize);
    zeroMatrix(C22, newSize);

    add(A11, A12, temp1, newSize);
    recursiveMultiply(temp1, B21, C11, newSize);
    add(A21, A22, temp1, newSize);
    recursiveMultiply(temp1, B11, C21, newSize);

    add(B12, B22, temp2, newSize);
    recursiveMultiply(A11, temp2, C12, newSize);

    add(B21, B11, temp2, newSize);
    recursiveMultiply(A22, temp2, C22, newSize);

    // Merge
    for (int i = 0; i < newSize; i++)
        for (int j = 0; j < newSize; j++) {
            C[i][j] = C11[i][j];
            C[i][j + newSize] = C12[i][j];
            C[i + newSize][j] = C21[i][j];
            C[i + newSize][j + newSize] = C22[i][j];
        }

    // Free memory
    freeMatrix(A11, newSize); freeMatrix(A12, newSize); freeMatrix(A21, newSize); freeMatrix(A22, newSize);
    freeMatrix(B11, newSize); freeMatrix(B12, newSize); freeMatrix(B21, newSize); freeMatrix(B22, newSize);
    freeMatrix(C11, newSize); freeMatrix(C12, newSize); freeMatrix(C21, newSize); freeMatrix(C22, newSize);
    freeMatrix(temp1, newSize); freeMatrix(temp2, newSize);
}

// Strassen's Algorithm
void strassenMultiply(int** A, int** B, int** C, int n) {
    if (n == 1) {
        C[0][0] = A[0][0] * B[0][0];
        return;
    }

    int newSize = n / 2;
    int** A11 = allocateMatrix(newSize);
    int** A12 = allocateMatrix(newSize);
    int** A21 = allocateMatrix(newSize);
    int** A22 = allocateMatrix(newSize);
    int** B11 = allocateMatrix(newSize);
    int** B12 = allocateMatrix(newSize);
    int** B21 = allocateMatrix(newSize);
    int** B22 = allocateMatrix(newSize);

    int** P1 = allocateMatrix(newSize);
    int** P2 = allocateMatrix(newSize);
    int** P3 = allocateMatrix(newSize);
    int** P4 = allocateMatrix(newSize);
    int** P5 = allocateMatrix(newSize);
    int** P6 = allocateMatrix(newSize);
    int** P7 = allocateMatrix(newSize);

    int** tempA = allocateMatrix(newSize);
    int** tempB = allocateMatrix(newSize);

    for (int i = 0; i < newSize; i++)
        for (int j = 0; j < newSize; j++) {
            A11[i][j] = A[i][j];
            A12[i][j] = A[i][j + newSize];
            A21[i][j] = A[i + newSize][j];
            A22[i][j] = A[i + newSize][j + newSize];
            B11[i][j] = B[i][j];
            B12[i][j] = B[i][j + newSize];
            B21[i][j] = B[i + newSize][j];
            B22[i][j] = B[i + newSize][j + newSize];
        }

    add(A11, A22, tempA, newSize);
    add(B11, B22, tempB, newSize);
    strassenMultiply(tempA, tempB, P1, newSize);

    add(A21, A22, tempA, newSize);
    strassenMultiply(tempA, B11, P2, newSize);

    subtract(B12, B22, tempB, newSize);
    strassenMultiply(A11, tempB, P3, newSize);

    subtract(B21, B11, tempB, newSize);
    strassenMultiply(A22, tempB, P4, newSize);

    add(A11, A12, tempA, newSize);
    strassenMultiply(tempA, B22, P5, newSize);

    subtract(A21, A11, tempA, newSize);
    add(B11, B12, tempB, newSize);
    strassenMultiply(tempA, tempB, P6, newSize);

    subtract(A12, A22, tempA, newSize);
    add(B21, B22, tempB, newSize);
    strassenMultiply(tempA, tempB, P7, newSize);

    int** C11 = allocateMatrix(newSize);
    int** C12 = allocateMatrix(newSize);
    int** C21 = allocateMatrix(newSize);
    int** C22 = allocateMatrix(newSize);

    add(P1, P4, tempA, newSize);
    subtract(tempA, P5, tempB, newSize);
    add(tempB, P7, C11, newSize);

    add(P3, P5, C12, newSize);
    add(P2, P4, C21, newSize);

    add(P1, P3, tempA, newSize);
    subtract(tempA, P2, tempB, newSize);
    add(tempB, P6, C22, newSize);

    for (int i = 0; i < newSize; i++)
        for (int j = 0; j < newSize; j++) {
            C[i][j] = C11[i][j];
            C[i][j + newSize] = C12[i][j];
            C[i + newSize][j] = C21[i][j];
            C[i + newSize][j + newSize] = C22[i][j];
        }

    // Free
    freeMatrix(A11, newSize); freeMatrix(A12, newSize); freeMatrix(A21, newSize); freeMatrix(A22, newSize);
    freeMatrix(B11, newSize); freeMatrix(B12, newSize); freeMatrix(B21, newSize); freeMatrix(B22, newSize);
    freeMatrix(P1, newSize); freeMatrix(P2, newSize); freeMatrix(P3, newSize); freeMatrix(P4, newSize);
    freeMatrix(P5, newSize); freeMatrix(P6, newSize); freeMatrix(P7, newSize);
    freeMatrix(C11, newSize); freeMatrix(C12, newSize); freeMatrix(C21, newSize); freeMatrix(C22, newSize);
    freeMatrix(tempA, newSize); freeMatrix(tempB, newSize);
}

int main() {
    srand(time(NULL));
    printf("Size\tIterative(ms)\tRecursion(ms)\t\tStrassen(ms)\n");

    for (int exp = 1; exp <= 6; exp++) {
        int n = pow(2, exp);

        int** A = allocateMatrix(n);
        int** B = allocateMatrix(n);
        int** C1 = allocateMatrix(n);
        int** C2 = allocateMatrix(n);
        int** C3 = allocateMatrix(n);

        fillRandom(A, n);
        fillRandom(B, n);

        zeroMatrix(C1, n);
        clock_t start = clock();
        iterativeMultiply(A, B, C1, n);
        clock_t end = clock();
        double iterTime = (double)(end - start) * 1000 / CLOCKS_PER_SEC;

        zeroMatrix(C2, n);
        start = clock();
        recursiveMultiply(A, B, C2, n);
        end = clock();
        double recTime = (double)(end - start) * 1000 / CLOCKS_PER_SEC;

        zeroMatrix(C3, n);
        start = clock();
        strassenMultiply(A, B, C3, n);
        end = clock();
        double strTime = (double)(end - start) * 1000 / CLOCKS_PER_SEC;

        printf("%d\t%.2f\t\t%.2f\t\t%.2f\n", n, iterativeTime, recursionTime, strassenTime);

        freeMatrix(A, n);
        freeMatrix(B, n);
        freeMatrix(C1, n);
        freeMatrix(C2, n);
        freeMatrix(C3, n);
    }

    return 0;
}
