import matplotlib.pyplot as plt

# Input sizes (n)
n_values = [15, 25, 35, 45]

# Average execution times (seconds) for 10,000 runs - top-down approach
avg_times = [0.000300, 0.000287, 0.000303, 0.000309]

plt.figure(figsize=(8, 5))
plt.plot(n_values, avg_times, marker='o', linestyle='-', color='purple')

plt.title('Top-Down Memoized Fibonacci: Average Execution Time vs Input Size (10,000 runs)')
plt.xlabel('Input Size n')
plt.ylabel('Average Execution Time (seconds)')
plt.grid(True)

plt.show()
