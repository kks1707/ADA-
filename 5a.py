import matplotlib.pyplot as plt

# Data points (number of items, execution time in seconds)
items = [100, 200, 500, 1000, 2000]
times = [0.000000, 0.000017, 0.000026, 0.000055, 0.000108]

plt.figure(figsize=(8, 5))
plt.plot(items, times, marker='o', linestyle='-', color='blue')
plt.title('Fractional Knapsack Execution Time vs Number of Items')
plt.xlabel('Number of Items (n)')
plt.ylabel('Average Execution Time (seconds)')
plt.grid(True)
plt.tight_layout()
plt.show()
