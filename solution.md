# Solution Explanation

## Key Observations

1. Each layer is a **concentric rectangle**.  
2. Layer of a cell (r,c) can be computed as:

layer(r,c) = min(r-1, N-r, c-1, M-c) + 1

3. Number of **full layers to cross** = layers before center = `K = min(N,M)/2 (floor)`  
4. **Minimal movement inside a layer** to reach inward gate = 2 steps (starting from corner)  
5. **Gate parity check**:

time % 2 == layer % 2

- If not satisfied, wait 1 unit.

6. **Final step**: move from entry corner of innermost layer to exact center using Manhattan distance.

---

## Formula for Total Time

total_time = walk_time + entry_time + wait_time + final_walk

Where:

- `walk_time = sum of boundary distances for all layers = K*(N+M-2) - 2*K*(K-1)`
- `entry_time = K` (1 per gate)
- `wait_time = 0 or 1 per layer depending on parity)
- `final_walk = Manhattan distance from corner of innermost layer to center`

- Complexity: **O(1) per test case**, works for N,M ≤ 10^9.
