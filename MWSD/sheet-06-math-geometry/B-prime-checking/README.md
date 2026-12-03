# B — Prime checking

- Sheet: Sheet 06 — Math - Geometry
- Status: Accepted
- Language: C++23 (GCC 14-64, msys2)
- Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/B
- Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223338/submission/399645446
- Solved: Nov 23, 2026 22:51 UTC+2

## Approach

Test the number for primality with trial division up to its square root, skipping even divisors.

## Complexity

- Time Complexity: O(sqrt(n))
- Space Complexity: O(1)

## Files

- `solution.cpp` — the accepted solution, as submitted on Codeforces.
