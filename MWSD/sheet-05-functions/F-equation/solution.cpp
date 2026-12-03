// Problem: Equation
// Sheet: 05 - Functions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223205/problem/F
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223205/submission/374247628
// Solved: May 04, 2026 22:30 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(1)
// Approach: Compute x to the power n by repeated multiplication in a power function.

#include <iostream>
using namespace std;

long long power(long long x, long long n) {
    long long sum = 1;
    for (int i = 0; i < n; i++) {
        sum *= x;
    }
    return sum;
}

int main() {
        int x, n;
        cin >> x >> n;

        cout << power(x, n) << endl;

            return 0;
}
