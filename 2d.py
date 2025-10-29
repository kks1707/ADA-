import matplotlib.pyplot as plt

# Data based on your screenshot
sizes = [5000, 15000, 25000, 45000, 75000]
times = [0.066, 0.226, 0.629, 1.969, 5.65]

plt.figure(figsize=(8,5))
plt.plot(sizes, times, marker='o', linestyle='-', color='g')

plt.title("Selection Sort: Time vs Number of Elements")
plt.xlabel("Number of Elements")
plt.ylabel("Time Taken (seconds)")
plt.grid(True)
plt.tight_layout()
plt.show()
