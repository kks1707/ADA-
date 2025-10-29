import matplotlib.pyplot as plt

# Data extracted from your screenshot
sizes = [5000, 15000]
times = [0.044408, 0.531692]

plt.figure(figsize=(7,4))
plt.plot(sizes, times, marker='o', linestyle='-', color='purple')

plt.title("Quick Sort: Time vs Number of Elements")
plt.xlabel("Number of Elements")
plt.ylabel("Time Taken (seconds)")
plt.grid(True)
plt.tight_layout()
plt.show()
