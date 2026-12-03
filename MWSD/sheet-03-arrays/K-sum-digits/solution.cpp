// Problem: Sum Digits
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/K
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/365106013
// Solved: Mar 14, 2026 01:36 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Read the number as a string and add the value of each digit character.

#include<algorithm>
#include<iostream>
#include<string>
using namespace std;
int main()
{
    int n;

    cin >> n;

    string s;

    cin >> s;

    //int arr[n];
    //for (int i = 0; i < n; i++) {
    //     cin >> arr[i];
    //}
    int sum = 0;
for (int j = 0; j < n; j++) {
        sum = sum + (s[j] - '0');
}
    cout << sum;
    return 0;
}
