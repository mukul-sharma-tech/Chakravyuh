# Chakravyuh and the Center

Abhimanyu is trapped inside a rectangular Chakravyuh represented by a grid of size N × M.

The Chakravyuh consists of concentric rectangular layers:

- The outermost boundary is layer 1,
- The next inner boundary is layer 2,
- And so on, until the center layer.

Abhimanyu starts at the top-left corner of the grid, cell (1, 1).  
His goal is to reach the center cell of the Chakravyuh, defined as:

( ceil(N / 2), ceil(M / 2) )

From any cell, Abhimanyu can move up, down, left, or right.  
Each move takes 1 unit of time.

To move from one layer to the next inner layer, Abhimanyu must pass through a gate.  
For layer L, the gate opens only if:

current_time % 2 == L % 2

If the gate is closed, Abhimanyu may wait (each wait costs 1 unit time).  
Skipping layers is not allowed — every layer must be crossed in order.

## Task

For each test case, determine the **minimum time** required for Abhimanyu to reach the center cell.  
If it is impossible, output `-1`.

## Input Format

T
N1 M1
N2 M2
...
NT MT

- `T` — number of test cases  
- `Ni, Mi` — dimensions of the Chakravyuh for each test case

## Output Format

For each test case, output a single integer — the minimum time.

## Constraints

- 1 ≤ T ≤ 10^4  
- 1 ≤ N, M ≤ 10^9

## Example

**Input:**
1
3 3

**Output:**
6

## Notes

- The Chakravyuh is rectangular, not necessarily square.  
- Efficient mathematical reasoning is required; brute-force simulation will not work.
