// Problem: Magnets
// Sheet: 08 - General - Easy
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223206/problem/G
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223206/submission/383027089
// Solved: Jul 16, 2026 20:46 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(1)
// Approach: Count the groups of consecutive equal magnets; each change to a different magnet starts a new group.

#include <bits/stdc++.h>
using namespace std;

int main() {
        int r;
        cin >> r;

        int c = 1;

        int old;
        cin >> old;

        for (int i = 0; i < r - 1; i++) {
            int t;
            cin >> t;

            if (t != old) {
                c++;
                old = t;
            }
        }

        cout << c;

        return 0;
}
