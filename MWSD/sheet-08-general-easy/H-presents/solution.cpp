// Problem: Presents
// Sheet: 08 - General - Easy
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223206/problem/H
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223206/submission/386913639
// Solved: Aug 04, 2026 21:16 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Invert the permutation: for each friend i, the gift they gave to arr[i] came from i.

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    vector<int> ans(n);
    for (int i = 0; i < n; i++) {
        ans[arr[i] - 1] = i + 1;
    }
    for (int i = 0; i < n; i++) {
        cout << ans[i] << " ";
    }
    return 0;
}
