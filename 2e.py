import matplotlib.pyplot as plt

sizes = [5000, 15000, 45000, 75000]
times = [0.037, 0.423, 4.971, 14.502]

plt.figure(figsize=(8,5))
plt.plot(sizes, times, marker='o', linestyle='-', color='red')

plt.title("Bubble Sort: Time vs Number of Elements")
plt.xlabel("Number of Elements")
plt.ylabel("Time Taken (seconds)")
plt.grid(True)
plt.tight_layout()
plt.show()
