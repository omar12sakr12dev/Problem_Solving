// Problem: Watermelon
// Sheet: 08 - General - Easy
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223206/problem/B
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223206/submission/382831451
// Solved: Jul 15, 2026 19:52 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: A watermelon can be split into two even parts exactly when its weight is even and greater than 2.

#include <bits/stdc++.h>
using namespace std;

int main() {
    int w;
    cin >> w;

    // Check if w is even and greater than 2
    if (w % 2 == 0 && w > 2) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}
