import pandas as pd
import matplotlib.pyplot as plt

df = pd.read_csv("logs/sim.csv")

# Throughput approximation
df["threads"] = df["cpu_load"].apply(lambda x: 1 if x < 0.3 else (2 if x < 0.6 else 4))
df["throughput"] = df["cpu_load"] * df["threads"]

plt.figure(figsize=(10,5))
plt.plot(df["time"], df["throughput"], color="purple", linewidth=2)

plt.title("Throughput vs Time")
plt.xlabel("Time (seconds)")
plt.ylabel("Throughput (arbitrary units)")
plt.grid(True)
plt.tight_layout()
plt.show()
