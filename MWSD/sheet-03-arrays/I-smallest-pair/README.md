# I — Smallest Pair

- Sheet: Sheet 03 — Arrays
- Status: Accepted
- Language: C++23 (GCC 14-64, msys2)
- Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/I
- Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/364776046
- Solved: Mar 13, 2026 18:12 UTC+2

## Approach

For each test case, try every pair i < j and keep the minimum of arr[i] + arr[j] + j - i.

## Complexity

- Time Complexity: O(t * n^2)
- Space Complexity: O(n)

## Files

- `solution.cpp` — the accepted solution, as submitted on Codeforces.
