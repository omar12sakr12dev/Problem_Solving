// Problem: Lucky Array
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/J
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/365100384
// Solved: Mar 14, 2026 01:29 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Find the minimum element and count how many times it appears; the array is lucky if that count is odd.

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;

    cin >> n;

    int arr[n];
for (int i = 0; i < n; i++) {
        cin >> arr[i];
}

    int min = *min_element(arr, arr + n);
    int freq = count(arr, arr + n, min);
if (freq % 2 == 1) {
    cout << "Lucky";
} else {
    cout << "Unlucky";
}
    return 0;
}
