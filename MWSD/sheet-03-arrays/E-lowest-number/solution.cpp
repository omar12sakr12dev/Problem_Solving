// Problem: Lowest Number
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/E
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/364387369
// Solved: Mar 13, 2026 00:54 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Scan the array once, keeping the smallest value and its 1-based position.

#include <iostream>
using namespace std;
int main() {
    int N;
    cin >> N;
    int arr[N];
for (int i = 0; i < N; i++) {
        cin >> arr[i];
}
    int a, b;
    a = arr[0];
    b = 1;
for (int j = 1; j < N; j++) {
    if (arr[j] < a) {
        a = arr[j];
        b = j + 1;
    }
}
    cout << a << " " << b;
    return 0;
}
