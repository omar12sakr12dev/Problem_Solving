// Problem: Police Recruits
// Sheet: 08 - General - Easy
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223206/problem/P
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223206/submission/389970623
// Solved: Sep 08, 2026 21:23 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Hire officers as they arrive; each crime is handled by an available officer, otherwise it is missed.

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int h = 0;
    int missed = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) {
            h += arr[i];
        } else if (arr[i] == -1) {
            if (h > 0) {
                h--;
            } else {
                missed++;
            }
        }
    }
    cout << missed;
    return 0;
}
