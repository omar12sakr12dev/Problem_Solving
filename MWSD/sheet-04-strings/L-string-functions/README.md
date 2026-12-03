# L — String Functions

- Sheet: Sheet 04 — Strings
- Status: Accepted
- Language: C++23 (GCC 14-64, msys2)
- Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/L
- Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369487095
- Solved: Apr 19, 2026 00:19 UTC+2

## Approach

Apply each query to the string: pop_back, front, back, sort, reverse, print a character, or print a substring.

## Complexity

- Time Complexity: O(q * n log n) in the worst case, when queries sort the string
- Space Complexity: O(n)

## Files

- `solution.cpp` — the accepted solution, as submitted on Codeforces.
