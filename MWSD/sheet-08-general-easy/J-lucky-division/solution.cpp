// Problem: Lucky Division
// Sheet: 08 - General - Easy
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223206/problem/J
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223206/submission/386922553
// Solved: Aug 04, 2026 21:30 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Check whether the number is divisible by any lucky number made of the digits 4 and 7.

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int lucky[] = {4, 7, 44, 47, 74, 77, 444, 447, 474, 477, 744, 747, 774, 777};
    bool ok = false;
    for (int d : lucky) {
        if (n % d == 0) {
            ok = true;
            break;
        }
    }
    if (ok) {
        cout << "YES";
    } else {
        cout << "NO";
    }
    return 0;
}
