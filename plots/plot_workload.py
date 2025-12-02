import pandas as pd
import matplotlib.pyplot as plt

df = pd.read_csv("logs/sim.csv")

plt.figure(figsize=(10,5))
plt.plot(df["time"], df["workload"], color="orange", linewidth=2)

plt.title("Workload vs Time")
plt.xlabel("Time (seconds)")
plt.ylabel("Workload (0 to 1)")
plt.grid(True)
plt.tight_layout()
plt.show()
