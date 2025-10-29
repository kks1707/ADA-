import matplotlib.pyplot as plt

# Data from your screenshot for insertion sort
sizes = [5000, 15000, 45000, 100000]
times = [0.002, 0.099, 0.979, 4.931]

plt.figure(figsize=(8,5))
plt.plot(sizes, times, marker='o', linestyle='-', color='orange')

plt.title("Insertion Sort: Time vs Number of Elements")
plt.xlabel("Number of Elements")
plt.ylabel("Time Taken (seconds)")
plt.grid(True)
plt.tight_layout()
plt.show()
