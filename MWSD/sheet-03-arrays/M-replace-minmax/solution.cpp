// Problem: Replace MinMax
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/M
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/365336031
// Solved: Mar 14, 2026 19:55 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Swap the minimum and maximum elements of the array, then print it.

#include<algorithm>
#include<iostream>
using namespace std;
int main()
{
    int n;

    cin >> n;

    int arr[n];
for (int i = 0; i < n; i++) {
        cin >> arr[i];
}

    swap(*max_element(arr, arr + n), *min_element(arr, arr + n));
for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
}
    return 0;
}
