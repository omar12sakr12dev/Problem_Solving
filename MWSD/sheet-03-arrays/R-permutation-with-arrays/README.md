# R — Permutation with arrays

- Sheet: Sheet 03 — Arrays
- Status: Accepted
- Language: C++23 (GCC 14-64, msys2)
- Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/R
- Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/365346387
- Solved: Mar 14, 2026 20:08 UTC+2

## Approach

Sort both arrays and compare them element by element; they are permutations of each other exactly when the sorted arrays match.

## Complexity

- Time Complexity: O(n log n)
- Space Complexity: O(n)

## Files

- `solution.cpp` — the accepted solution, as submitted on Codeforces.
