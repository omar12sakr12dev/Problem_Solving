// Problem: Palindrome Array
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/G
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/364399391
// Solved: Mar 13, 2026 01:10 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Compare each element with its mirror element from the other end; any mismatch means the array is not a palindrome.

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int N;

    cin >> N;

    int arr[N];
for (int i = 0; i < N; i++) {
        cin >> arr[i];
}

    bool a = 0;
for (int j = 0; j < (N / 2); j++) {
    if ((arr[j] - arr[N - j - 1]) != a) {
        a = 1;
    }
}
if (a) {
        cout << "NO" << endl;
    } else {
        cout << "YES" << endl;
    }
    return 0;
}
