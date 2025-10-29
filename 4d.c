#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int fib_bottomup(int n) {
    if (n == 0) return 0;
    int *dp = (int*)malloc((n+1) * sizeof(int));
    dp[0] = 0;
    dp[1] = 1;
    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i-1] + dp[i-2];
    }
    int result = dp[n];
    free(dp);
    return result;
}

int main() {
    int n;
    volatile int result;  
    clock_t start, end;
    double cpu_time_used;
    const long iterations = 10000000; 

    printf("Enter n: ");
    scanf("%d", &n);

    start = clock();
    for (long i = 0; i < iterations; i++) {
        result = fib_bottomup(n);
    }
    end = clock();

    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC / iterations;

    printf("Fibonacci(%d) = %d\n", n, result);
    printf("Average Execution Time over %ld runs = %f seconds\n", iterations, cpu_time_used);
    printf("Approx Space Complexity = O(n) (array)\n");

    return 0;
}
