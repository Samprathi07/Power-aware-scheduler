import numpy as np
import matplotlib.pyplot as plt

t = np.linspace(0, 100, 50)
temp = 45 - 0.1 * t

plt.figure()
plt.plot(t, temp)
plt.xlabel("Time (seconds)")
plt.ylabel("Temperature (C)")
plt.title("Test Temperature Plot")
plt.grid(True)
plt.tight_layout()
plt.show()
