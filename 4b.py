import matplotlib.pyplot as plt

# Input sizes (n)
n_values = [15, 25, 35, 45]

# Corresponding total execution times (seconds) for 1,000,000 runs using iterative Fibonacci
execution_times = [0.027, 0.057, 0.085, 0.088]

plt.figure(figsize=(8,5))
plt.plot(n_values, execution_times, marker='o', linestyle='-', color='green')
plt.title('Iterative Fibonacci: Execution Time vs Input Size (1,000,000 runs)')
plt.xlabel('Input Size n')
plt.ylabel('Total Execution Time (seconds)')
plt.grid(True)

plt.show()
