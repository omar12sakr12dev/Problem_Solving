// Problem: Searching
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/B
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/383025541
// Solved: Jul 16, 2026 20:36 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Scan the array for the target value and print its first index, or -1 if it is absent.

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int v;

    cin >> v;

    vector<int> arr(v);
for (int i = 0; i < v; i++) {
        cin >> arr[i];
}

    int s;

    cin >> s;

for (int i = 0; i < v; i++) {
    if (arr[i] == s) {
        cout << i;
        return 0;
    }
}
cout << "-1";
    return 0;
}
