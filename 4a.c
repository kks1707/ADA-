#include <stdio.h>
#include <time.h>

int fib_recursive(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fib_recursive(n-1) + fib_recursive(n-2);
}

int main() {
    int n, result;
    clock_t start, end;
    double cpu_time_used;
    int repeat = 1000;  

    printf("Enter n: ");
    scanf("%d", &n);

    start = clock();
    for (int i = 0; i < repeat; i++) {
        result = fib_recursive(n);
    }
    end = clock();

    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
    cpu_time_used /= repeat;  

    printf("Fibonacci(%d) = %d\n", n, result);
    printf("Execution Time =%f seconds\n", cpu_time_used);
    printf("Approx Space Complexity = O(n)\n");

    return 0;
}
