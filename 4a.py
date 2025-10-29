import time
import matplotlib.pyplot as plt

# -------------------------
# Recursive Fibonacci
# -------------------------
def fib_recursive(n):
    if n == 0: return 0
    if n == 1: return 1
    return fib_recursive(n-1) + fib_recursive(n-2)

# -------------------------
# Measure execution time
# -------------------------
n_values = [10, 15, 20, 25, 30, 35]  # you can adjust
times = []

for n in n_values:
    start = time.perf_counter()
    result = fib_recursive(n)
    end = time.perf_counter()
    elapsed = end - start
    times.append(elapsed)
    print(f"n={n}, Fibonacci={result}, time={elapsed:.6f} sec")

# -------------------------
# Plot graph
# -------------------------
plt.figure(figsize=(8,5))
plt.plot(n_values, times, marker='o', color="red", label="Recursive Fibonacci")
plt.xlabel("n (Fibonacci index)")
plt.ylabel("Execution time (seconds)")
plt.title("Recursive Fibonacci Execution Time vs n")
plt.grid(True)
plt.legend()
plt.tight_layout()
plt.savefig("recursive_fib_timing.png", dpi=150)
plt.show()
