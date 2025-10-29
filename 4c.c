#include <stdio.h>
#include <time.h>
#define MAX 100000
#define ITERATIONS 10000

int memo[MAX];
int fib_topdown(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    if (memo[n] != -1) return memo[n];
    memo[n] = fib_topdown(n-1) + fib_topdown(n-2);
    return memo[n];
}
int main() {
    int n, result;
    clock_t start, end;
    double cpu_time_used;
     printf("Enter n: ");
    scanf("%d", &n);
    for (int i = 0; i < MAX; i++) memo[i] = -1;

    start = clock();

    for (int i = 0; i < ITERATIONS; i++) {

        for (int j = 0; j < MAX; j++) memo[j] = -1;
        result = fib_topdown(n);
    }

    end = clock();

    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC / ITERATIONS;

    printf("Fibonacci(%d) = %d\n", n, result);
    printf("Average Execution Time over %d runs = %f seconds\n", ITERATIONS, cpu_time_used);
    printf("Approx Space Complexity = O(n) (memo + recursion stack)\n");

    return 0;
}
