// Problem: Comparison
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/V
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/362980700
// Solved: Feb 15, 2026 23:12 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Evaluate the given comparison operator between A and B and print "Right" if it holds, otherwise "Wrong".

#include <iostream>
using namespace std;
int main() {
    int a, b;
    char s;
    cin >> a >> s >> b;
    bool result;
    if (s == '>') {
        result = (a > b);
    } else if (s == '<') {
        result = (a < b);
    } else if (s == '=') {
        result = (a == b);
    }
    if (result) {
        cout << "Right" << endl;
    } else {
        cout << "Wrong" << endl;
    }
    return 0;
}
