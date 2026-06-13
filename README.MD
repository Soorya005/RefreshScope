# RefreshScope

Investigating heavy-tailed memory access latency on modern Intel DDR5 platforms.

## Overview

RefreshScope is a systems research project exploring whether DRAM refresh-related behavior is observable from user space on modern consumer hardware.

Experiments were conducted on:

- CPU: Intel Core Ultra 5 225H
- Memory: 16 GB DDR5-5600 (Micron)
- OS: Windows 11 (Build 26100)

## Findings

Two independent experiments consisting of 1 million DRAM latency measurements each revealed:

- Stable median latency (~632 cycles)
- Reproducible heavy-tailed latency distributions
- Rare extreme outliers attributable to OS activity
- No obvious periodic DDR5 refresh signatures

## Repository Structure

- `src/` – C++ probes
- `analysis/` – Python analysis scripts
- `figures/` – Generated plots
- `docs/` – Methodology and notes

## Disclaimer

This project characterizes latency behavior and does not demonstrate a vulnerability or side-channel attack.