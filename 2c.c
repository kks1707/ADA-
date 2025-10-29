#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void insertionSort(int arr[], int n) {
    int i, key, j;
    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}
void printArray(int A[], int size) {
    int limit = (size > 10) ? 10 : size;
    for (int i = 0; i < limit; i++)
        printf("%d ", A[i]);
    if (size > 10) printf("...");
    printf("\n");
}

int main() {
    int n;
    clock_t start, end;
    double cpu_time_used;

    srand(time(NULL));

    printf("Enter the number of elements (n): ");
    scanf("%d", &n);

    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 10000; 
    }

    start = clock();

    insertionSort(arr, n);

    
    end = clock();

    
    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("\nSorted array: ");
    printArray(arr, n);

    printf("\nTime taken to sort %d elements: %f seconds\n", n, cpu_time_used);

    
    free(arr);

    return 0;
}