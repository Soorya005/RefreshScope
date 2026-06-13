import pandas as pd
import numpy as np
import matplotlib.pyplot as plt

for fname in ["run2_trial1.csv", "run2_trial2.csv"]:
    df = pd.read_csv(fname)

    cycles = df["cycles"]

    print(f"\n===== {fname} =====")
    print("Samples :", len(cycles))
    print("Min     :", cycles.min())
    print("Median  :", np.median(cycles))
    print("Mean    :", cycles.mean())
    print("P95     :", np.percentile(cycles, 95))
    print("P99     :", np.percentile(cycles, 99))
    print("P99.9   :", np.percentile(cycles, 99.9))
    print("Max     :", cycles.max())

    print("Over 2000 cycles:", (cycles > 2000).sum())
    print("Over 5000 cycles:", (cycles > 5000).sum())
    print("Over 10000 cycles:", (cycles > 10000).sum())

    filtered = cycles[cycles <= 10000]

    print("\n--- Filtered (<=10000 cycles) ---")
    print("Median :", np.median(filtered))
    print("P95    :", np.percentile(filtered, 95))
    print("P99    :", np.percentile(filtered, 99))
    print("P99.9  :", np.percentile(filtered, 99.9))

    # Histogram
    plt.figure(figsize=(10, 6))
    plt.hist(filtered, bins=200)
    plt.xlabel("Cycles")
    plt.ylabel("Count")
    plt.title(f"Filtered DRAM Latency Distribution - {fname}")
    plt.savefig(f"{fname}_histogram.png")
    plt.close()

    # Time series
    subset = cycles[:100000]

    plt.figure(figsize=(12, 4))
    plt.plot(subset)
    plt.xlabel("Iteration")
    plt.ylabel("Cycles")
    plt.title(f"Latency Over Time - {fname}")
    plt.savefig(f"{fname}_timeseries.png")
    plt.close()