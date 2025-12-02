import pandas as pd
import matplotlib.pyplot as plt

df = pd.read_csv("logs/sim.csv")

plt.figure(figsize=(10,5))
plt.plot(df["time"], df["battery"], color="green", linewidth=2)

plt.title("Battery Level vs Time")
plt.xlabel("Time (seconds)")
plt.ylabel("Battery (%)")
plt.grid(True)
plt.tight_layout()
plt.show()
