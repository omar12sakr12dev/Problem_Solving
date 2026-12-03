# D — Xor

- Sheet: Sheet 06 — Math - Geometry
- Status: Accepted
- Language: C++23 (GCC 14-64, msys2)
- Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/D
- Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223338/submission/399747244
- Solved: Nov 24, 2026 23:24 UTC+2

## Approach

The sequence a, b, a xor b repeats with period 3, so take q modulo 3 to pick the answer.

## Complexity

- Time Complexity: O(1)
- Space Complexity: O(1)

## Files

- `solution.cpp` — the accepted solution, as submitted on Codeforces.
