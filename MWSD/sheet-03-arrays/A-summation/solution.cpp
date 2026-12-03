// Problem: Summation
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/A
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/394942374
// Solved: Nov 16, 2026 22:18 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Sum all array elements and print the absolute value of the sum.

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;

    cin >> n;

    long long arr_sum[n];
for (int i = 0; i < n; i++) {
        cin >> arr_sum[i];
}
    long long sum = 0;
for (int i = 0; i < n; i++) {
        sum += arr_sum[i];
}
  if (sum < 0) {
        cout << sum * -1 << endl;
  } else {
        cout << sum << endl;
  }
    return 0;
}
