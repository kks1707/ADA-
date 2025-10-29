#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void generateRandomArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100000;
    }
}

int linearSearch(int arr[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == x)
            return i;
    }
    return -1;
}

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n < 5000) {
        printf("Please enter a value greater than 5000\n");
        return 1;
    }

    srand(time(NULL));

    int* arr = (int*)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    generateRandomArray(arr, n);

    int target = arr[rand() % n];


    const int num_runs = 1000;

    clock_t start = clock();

    for (int i = 0; i < num_runs; i++) {
        linearSearch(arr, n, target);
    }

    clock_t end = clock();
    double total_time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    double average_time_taken = total_time_taken / num_runs;

    printf("TIME TAKEN FOR LINEAR SEARCH (average of %d runs) IN %d ELEMENTS: %f seconds\n", num_runs, n, average_time_taken);

    free(arr);
    return 0;
}