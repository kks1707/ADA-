#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void add(int *A, int *B, int *C, int n) {
    for (int i = 0; i < n*n; i++)
        C[i] = A[i] + B[i];
}

void sub(int *A, int *B, int *C, int n) {
    for (int i = 0; i < n*n; i++)
        C[i] = A[i] - B[i];
}
void strassenMultiply(int *A, int *B, int *C, int n) {
    if (n == 1) {
        C[0] = A[0] * B[0];
        return;
    }

    int newSize = n / 2;
    int sizeSquared = newSize * newSize;

    int *a11 = A;
    int *a12 = A + newSize;
    int *a21 = A + newSize * n;
    int *a22 = A + newSize * n + newSize;

    int *b11 = B;
    int *b12 = B + newSize;
    int *b21 = B + newSize * n;
    int *b22 = B + newSize * n + newSize;

    int *c11 = C;
    int *c12 = C + newSize;
    int *c21 = C + newSize * n;
    int *c22 = C + newSize * n + newSize;

    
    int *M1 = (int *)malloc(sizeSquared * sizeof(int));
    int *M2 = (int *)malloc(sizeSquared * sizeof(int));
    int *M3 = (int *)malloc(sizeSquared * sizeof(int));
    int *M4 = (int *)malloc(sizeSquared * sizeof(int));
    int *M5 = (int *)malloc(sizeSquared * sizeof(int));
    int *M6 = (int *)malloc(sizeSquared * sizeof(int));
    int *M7 = (int *)malloc(sizeSquared * sizeof(int));

    int *AResult = (int *)malloc(sizeSquared * sizeof(int));
    int *BResult = (int *)malloc(sizeSquared * sizeof(int));


    add(a11, a22, AResult, newSize);
    add(b11, b22, BResult, newSize);
    strassenMultiply(AResult, BResult, M1, newSize);

    add(a21, a22, AResult, newSize);
    strassenMultiply(AResult, b11, M2, newSize);

    sub(b12, b22, BResult, newSize);
    strassenMultiply(a11, BResult, M3, newSize);

    sub(b21, b11, BResult, newSize);
    strassenMultiply(a22, BResult, M4, newSize);

    add(a11, a12, AResult, newSize);
    strassenMultiply(AResult, b22, M5, newSize);

    sub(a21, a11, AResult, newSize);
    add(b11, b12, BResult, newSize);
    strassenMultiply(AResult, BResult, M6, newSize);

    
    sub(a12, a22, AResult, newSize);
    add(b21, b22, BResult, newSize);
    strassenMultiply(AResult, BResult, M7, newSize);

    add(M1, M4, AResult, newSize);
    sub(AResult, M5, BResult, newSize);
    add(BResult, M7, c11, newSize);


    add(M3, M5, c12, newSize);

    add(M2, M4, c21, newSize);


    sub(M1, M2, AResult, newSize);
    add(AResult, M3, BResult, newSize);
    add(BResult, M6, c22, newSize);

    free(M1);
    free(M2);
    free(M3);
    free(M4);
    free(M5);
    free(M6);
    free(M7);
    free(AResult);
    free(BResult);
}
void fill(int *mat, int n) {
    for (int i = 0; i < n * n; i++)
        mat[i] = rand() % 10;
}

int main() {
    int sizes[] = {2, 4, 8, 16, 32, 64}; 
    int num_sizes = sizeof(sizes) / sizeof(sizes[0]);

    for (int i = 0; i < num_sizes; i++) {
        int n = sizes[i];
        int *A = (int *)malloc(n * n * sizeof(int));
        int *B = (int *)malloc(n * n * sizeof(int));
        int *C = (int *)calloc(n * n, sizeof(int));

        fill(A, n);
        fill(B, n);

        clock_t start = clock();
        strassenMultiply(A, B, C, n);
        clock_t end = clock();

        double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
        printf("Strassen's multiplication execution time for %dx%d matrix: %lf seconds\n", n, n, time_taken);

        free(A);
        free(B);
        free(C);
    }

    return 0;
}
