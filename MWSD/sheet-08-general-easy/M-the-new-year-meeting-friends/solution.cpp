// Problem: The New Year: Meeting Friends
// Sheet: 08 - General - Easy
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223206/problem/M
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223206/submission/387179346
// Solved: Aug 05, 2026 20:01 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Sort the three positions; the shortest meeting distance is the span between the smallest and the largest.

#include <bits/stdc++.h>
using namespace std;

int main() {
    int x, y, z;
    cin >> x >> y >> z;
    int arr[3] = {x, y, z};
    sort(arr, arr + 3);
    int dist = arr[2] - arr[0];
    cout << dist;
    return 0;
}
