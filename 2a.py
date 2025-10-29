import matplotlib.pyplot as plt

# Data taken from your screenshot
sizes = [5000, 15000, 25000, 45000, 75000, 100000]
times = [0.001396, 0.003460, 0.005758, 0.010343, 0.017241, 0.034504]

plt.figure(figsize=(8,5))
plt.plot(sizes, times, marker='o', linestyle='-', color='b')

plt.title("Merge Sort: Time vs Number of Elements")
plt.xlabel("Number of Elements")
plt.ylabel("Time Taken (seconds)")
plt.grid(True)
plt.tight_layout()
plt.show()
