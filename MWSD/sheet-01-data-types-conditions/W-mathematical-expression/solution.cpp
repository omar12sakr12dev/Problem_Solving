// Problem: Mathematical Expression
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/W
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/362980826
// Solved: Feb 15, 2026 23:13 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Compute A + B, A - B, or A * B according to the operator, then print "Yes" if it equals C, otherwise print the computed result.

#include <iostream>
using namespace std;
int main() {
    long long a, b, c;
    char s, q;
    cin >> a >> s >> b >> q >> c;
    long long result;
    if (s == '+') {
        result = a + b;
    } else if (s == '-') {
        result = a - b;
    } else if (s == '*') {
        result = a * b;
    }
    if (result == c) {
        cout << "Yes" << endl;
    } else {
        cout << result << endl;
    }
    return 0;
}
