# D — Prime Function

- Sheet: Sheet 05 — Functions
- Status: Accepted
- Language: C++23 (GCC 14-64, msys2)
- Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223205/problem/D
- Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223205/submission/374196892
- Solved: May 03, 2026 23:35 UTC+2

## Approach

Test each number for primality with trial division up to its square root, skipping even divisors.

## Complexity

- Time Complexity: O(t * sqrt(n))
- Space Complexity: O(1)

## Files

- `solution.cpp` — the accepted solution, as submitted on Codeforces.
