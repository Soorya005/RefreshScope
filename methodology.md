# Methodology

## Probe Configuration

- Buffer Size: 128 MB
- Iterations: 1,000,000
- CPU Affinity: Core 0
- Process Priority: High
- Thread Priority: Highest
- Cache Flush: `_mm_clflush`
- Timing Source: `__rdtscp`

## Analysis

Computed metrics:

- Minimum
- Median
- Mean
- P95
- P99
- P99.9
- Maximum
- Tail-event counts

Generated:

- Histograms
- Time-series plots