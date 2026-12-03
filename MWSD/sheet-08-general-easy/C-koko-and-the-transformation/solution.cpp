// Problem: Koko And The Transformation
// Sheet: 08 - General - Easy
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223206/problem/C
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223206/submission/382831208
// Solved: Jul 15, 2026 19:52 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n + m)
// Space Complexity: O(1)
// Approach: Sum both arrays; the transformation is possible exactly when the two sums are equal.

#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    long long sum_a = 0;
    for (int i = 0; i < n; ++i) {
        long long val;
        cin >> val;
        sum_a += val;
    }

    long long sum_b = 0;
    for (int i = 0; i < m; ++i) {
        long long val;
        cin >> val;
        sum_b += val;
    }

    if (sum_a == sum_b) {
        cout << "Yes";
    } else {
        cout << "No";
    }

    return 0;
}
