#include <stdio.h>
#include <time.h>

int fib_iterative(int n) {
    if (n == 0) return 0;
    int a = 0, b = 1, c;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main() {
    int n, result;
    clock_t start, end;
    double cpu_time_used;
    int repeat = 1000000; 

    printf("Enter n: ");
    scanf("%d", &n);

    start = clock();
    for (int i = 0; i < repeat; i++) {
        result = fib_iterative(n);
    }
    end = clock();

    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC; 

    printf("Fibonacci(%d) = %d\n", n, result);
    printf("Total Execution Time for %d runs = %f seconds\n", repeat, cpu_time_used);
    printf("Approx Space Complexity = O(1)\n");

    return 0;
}
