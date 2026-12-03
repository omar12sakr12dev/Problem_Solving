# D — Fixed Password

- Sheet: Sheet 02 — Loops
- Status: Accepted
- Language: C++23 (GCC 14-64, msys2)
- Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219432/problem/D
- Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219432/submission/362981696
- Solved: Feb 15, 2026 23:17 UTC+2

## Approach

Keep reading passwords until 1999 is entered, printing "Wrong" for each wrong attempt and "Correct" at the end.

## Complexity

- Time Complexity: O(k), where k is the number of attempts until the correct password
- Space Complexity: O(1)

## Files

- `solution.cpp` — the accepted solution, as submitted on Codeforces.
