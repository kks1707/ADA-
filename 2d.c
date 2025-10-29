#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}


void selectionSort(int arr[], int n) {
    int i, j, min_idx;


    for (i = 0; i < n - 1; i++) {

        min_idx = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }

    
        if (min_idx != i) {
            swap(&arr[min_idx], &arr[i]);
        }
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

    
    selectionSort(arr, n);


    end = clock();


    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("\nSorted array: ");
    printArray(arr, n);

    printf("\nTime taken to sort %d elements: %f seconds\n", n, cpu_time_used);

    free(arr);

    return 0;
}