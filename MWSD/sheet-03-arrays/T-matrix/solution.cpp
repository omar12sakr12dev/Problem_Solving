// Problem: Matrix
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/T
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/365353487
// Solved: Mar 14, 2026 20:18 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n^2)
// Space Complexity: O(n^2)
// Approach: Sum the main diagonal and the anti-diagonal, then print the absolute difference.

#include<algorithm>
#include<iostream>
using namespace std;
int main()
{
    int n;

    cin >> n;

    int arr[n][n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    int sum1 = 0, sum2 = 0;
    for (int i = 0; i < n; i++) {
        sum1 += arr[i][i];
        sum2 += arr[i][n - i - 1];
    }

    cout << abs(sum1 - sum2);
    return 0;
}
