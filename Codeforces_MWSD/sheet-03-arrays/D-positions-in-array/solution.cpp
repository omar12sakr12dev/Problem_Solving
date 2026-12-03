// Problem: Positions in array
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/D
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/364380259
// Solved: Mar 13, 2026 00:45 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Print every element that is at most 10, together with its index.

#include <iostream>
using namespace std;
int main() {
    int N;
    cin >> N;
    int arr[N];
for (int i = 0; i < N; i++) {
        cin >> arr[i];
}
for (int i = 0; i < N; i++) {
    if (arr[i] <= 10) {
        cout << "A[" << i << "] = " << arr[i] << endl;
    }
}
    return 0;
}
