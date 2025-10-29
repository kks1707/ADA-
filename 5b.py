import matplotlib.pyplot as plt

# Data: number of items and their corresponding execution times
items = [100, 500, 1000, 5000, 10000]
times = [0.000000, 0.004400, 0.025400, 0.238900, 0.986700]

plt.figure(figsize=(8, 5))
plt.plot(items, times, marker='o', linestyle='-', color='green')
plt.title('0/1 Knapsack Execution Time vs Number of Items')
plt.xlabel('Number of Items (n)')
plt.ylabel('Average Execution Time (seconds)')
plt.grid(True)
plt.tight_layout()
plt.show()
