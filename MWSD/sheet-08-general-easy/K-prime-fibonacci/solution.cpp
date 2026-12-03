// Problem: Prime Fibonacci
// Sheet: 08 - General - Easy
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223206/problem/K
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223206/submission/387038555
// Solved: Aug 05, 2026 00:34 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Build the Fibonacci numbers up to 30 and check whether the given number is one of them.

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long fib[31];
    fib[0] = 0;
    fib[1] = 1;
    for (int i = 2; i <= 30; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }
    bool isFib = false;
    for (int i = 0; i <= 30; i++) {
        if (fib[i] == n) {
            isFib = true;
            break;
        }
    }
    if (isFib) {
        cout << "YES";
    } else {
        cout << "NO";
    }
    return 0;
}
