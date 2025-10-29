import time
import matplotlib.pyplot as plt

def fib_bottom_up(n):
    if n == 0:
        return 0
    dp = [0] * (n + 1)
    dp[0], dp[1] = 0, 1
    for i in range(2, n + 1):
        dp[i] = dp[i-1] + dp[i-2]
    return dp[n]

# Input sizes to test
n_values = [15, 25, 35, 45]

# Number of runs for averaging
runs = 10000

avg_times = []

for n in n_values:
    start = time.perf_counter()
    for _ in range(runs):
        fib_bottom_up(n)
    end = time.perf_counter()
    avg_time = (end - start) / runs
    avg_times.append(avg_time)

# Plotting
plt.figure(figsize=(8,5))
plt.plot(n_values, avg_times, marker='o', linestyle='-', color='blue')
plt.title('Bottom-Up Fibonacci: Average Execution Time vs Input Size')
plt.xlabel('Input Size (n)')
plt.ylabel(f'Average Execution Time per run (seconds) over {runs} runs')
plt.grid(True)
plt.show()
