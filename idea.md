# Idea Development: Chakravyuh and the Center

## Initial Concept

- Inspired by **Mahabharata's Chakravyuh**: Abhimanyu trapped in concentric layers.  
- Represented as **rectangular grid** with layers numbered from outermost to center.  
- Movement is orthogonal (up, down, left, right).  
- Gates between layers open only at specific **time parity**.

---

## Early Variants Considered

1. **Square-only grids**  
   - Rejected: Too simple, many known problems exist for concentric square layers.  

2. **Skipping layers allowed**  
   - Rejected: Makes problem trivial in O(1), reduces complexity.

3. **Gates opening with random pattern**  
   - Rejected: Hard to verify, not suitable for Div1/Div2 test.

4. **Step cost per layer differs**  
   - Rejected: Complexity increases unnecessarily without adding meaningful challenge.

---

## Final Formulation

- **Rectangular grid** N × M, arbitrary dimensions.  
- **Layer transitions** strictly sequential: cannot skip.  
- **Gate parity rule**: `current_time % 2 == L % 2` — ensures strategic planning.  
- **Objective**: minimum time to reach center.  

### Rationale

- Large constraints (N, M ≤ 10^9) force **mathematical reasoning**, not simulation.  
- **Arithmetic progression** for boundary traversal + **parity checks** creates Div1/Div2 level difficulty.  
- Fully original: no known variants online, story-inspired but computationally unique.

---

## Challenges to Solvers

- Correctly compute **layer distances** for rectangles.  
- Incorporate **gate parity waits** efficiently.  
- Handle **odd/even dimensions** for final center calculation.  
- Must design **O(1) solution per test case** for up to 10^4 tests.

