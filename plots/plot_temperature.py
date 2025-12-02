import pandas as pd
import matplotlib.pyplot as plt

df = pd.read_csv("logs/sim.csv")

plt.figure(figsize=(10,5))
plt.plot(df["time"], df["temperature"], linewidth=2)

plt.title("Temperature vs Time")
plt.xlabel("Time (seconds)")
plt.ylabel("Temperature (°C)")
plt.grid(True)
plt.tight_layout()
plt.show()
