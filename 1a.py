import matplotlib.pyplot as plt
import numpy as np

# Data from your provided terminal output
data = {
    10000:0.000000,
    20000:0.000021,
    50000:0.000125,
    

    
}

# Extracting keys and values from the dictionary for plotting
elements = list(data.keys())
time_taken = list(data.values())

# Create a figure and axis for the plot
plt.figure(figsize=(10, 6))

# Plot the data as a line graph with markers
plt.plot(elements, time_taken, marker='o', linestyle='-', color='b')

# Add labels and title
plt.title('Linear Search Performance')
plt.xlabel('Number of Elements (n)')
plt.ylabel('Average Time Taken (seconds)')
plt.grid(True)
plt.show()