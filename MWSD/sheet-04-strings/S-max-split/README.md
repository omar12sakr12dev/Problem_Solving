# S — Max Split

- Sheet: Sheet 04 — Strings
- Status: Accepted
- Language: C++23 (GCC 14-64, msys2)
- Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/S
- Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369773542
- Solved: Apr 19, 2026 10:15 UTC+2

## Approach

Track the balance of L and R; every time the balance returns to zero, one balanced part is complete.

## Complexity

- Time Complexity: O(n)
- Space Complexity: O(n)

## Files

- `solution.cpp` — the accepted solution, as submitted on Codeforces.
