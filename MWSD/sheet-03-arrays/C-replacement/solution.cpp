// Problem: Replacement
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/C
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/364378824
// Solved: Mar 13, 2026 00:43 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Replace each positive number with 1, each negative number with 2, and leave zeros as 0.

#include <iostream>
using namespace std;
int main() {
    int N;
    cin >> N;
    int arr[N];
for (int i = 0; i < N; i++) {
        cin >> arr[i];
}
for (int j = 0; j < N; j++) {
    if (arr[j] > 0) {
        cout << 1 << " ";
    } else if (arr[j] < 0) {
        cout << 2 << " ";
    } else {
        cout << 0 << " ";
    }
}
    return 0;
}
