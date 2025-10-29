import matplotlib.pyplot as plt

# Data
num_elements = [5000, 10000, 20000, 50000, 5000, 10000, 15000, 25000, 5000, 15000, 25000, 50000, 100000, 200000, 500000, 1000000]
time_taken = [0.0, 0.000018, 0.000013, 0.000011, 0.000009, 0.000008, 0.000020, 0.000007, 0.0, 0.000006, 0.0, 0.0, 0.0, 0.0, 0.0, 0.000026]

plt.figure(figsize=(10, 6))
plt.plot(num_elements, time_taken, marker='o')
plt.title('Time Taken to Search Elements (Average of 1000 Searches)')
plt.xlabel('Number of Elements')
plt.ylabel('Time Taken (seconds)')
plt.xscale('log')  # Logarithmic scale for x-axis
plt.grid(True)
plt.show()
