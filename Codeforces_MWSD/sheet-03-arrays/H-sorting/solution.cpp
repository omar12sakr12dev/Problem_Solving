// Problem: Sorting
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/H
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/364773132
// Solved: Mar 13, 2026 18:09 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n^2)
// Space Complexity: O(n)
// Approach: Sort the array with bubble sort, swapping adjacent out-of-order elements.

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
    int a = -999999999;
for (int k = 0; k < n; k++) {
    for (int j = 0; j < n - 1; j++) {
        if (arr[j] > arr[j + 1]) {
            a = arr[j];
            arr[j] = arr[j + 1];
            arr[j + 1] = a;
        }
    }
}
for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
}
    return 0;
}
