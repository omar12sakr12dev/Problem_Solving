// Problem: Minimize Number
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/P
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/365344463
// Solved: Mar 14, 2026 20:06 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n log max), where max is the largest array value
// Space Complexity: O(n)
// Approach: While every element is even, divide all of them by 2 and count the rounds.

#include<algorithm>
#include<iostream>
using namespace std;
int main()
{
    bool a = 0;
    int b = 0;
    int n;

    cin >> n;

    int arr[n];
for (int i = 0; i < n; i++) {
        cin >> arr[i];
}
    while (a == 0) {
        a = 1;
        for (int i = 0; i < n; i++) {
            if (arr[i] % 2 != 0) {
                a = 0;
                break;
            }
        }
        if (a) {
            for (int i = 0; i < n; i++) {
                arr[i] /= 2;
            }
            b++;
        }
    }
    cout << b << endl;
    return 0;
}
