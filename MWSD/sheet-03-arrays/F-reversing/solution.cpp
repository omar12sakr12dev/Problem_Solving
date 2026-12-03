// Problem: Reversing
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/F
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/364396605
// Solved: Mar 13, 2026 01:06 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Print the array from the last element to the first.

#include <iostream>
using namespace std;
int main() {
    int N;
    cin >> N;
    int arr[N];
for (int i = 0; i < N; i++) {
        cin >> arr[i];
}
for (int i = N - 1; i >= 0; i--) {
        cout << arr[i] << " ";
}
    return 0;
}
