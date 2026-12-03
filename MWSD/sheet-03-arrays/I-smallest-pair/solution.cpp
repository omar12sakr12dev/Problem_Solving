// Problem: Smallest Pair
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/I
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/364776046
// Solved: Mar 13, 2026 18:12 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(t * n^2)
// Space Complexity: O(n)
// Approach: For each test case, try every pair i < j and keep the minimum of arr[i] + arr[j] + j - i.

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;

    cin >> t;

while (t--) {
    int n;

    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int b = 1e9;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            b = min(b, arr[i] + arr[j] + j - i);
        }
    }
cout << b << endl;
    };
    return 0;
}
