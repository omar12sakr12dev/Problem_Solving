// Problem: George and Accommodation
// Sheet: 08 - General - Easy
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223206/problem/E
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223206/submission/383025281
// Solved: Jul 16, 2026 20:37 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(1)
// Approach: Count the rooms that satisfy the accommodation condition.

#include <bits/stdc++.h>
using namespace std;

int main() {
        int n;
        cin >> n;

        int h = 0;

        for (int i = 0; i < n; i++) {
            int pi;
            cin >> pi;

            if (pi >= 5) {
                h++;
            }
        }

        cout << h;

        return 0;
}
