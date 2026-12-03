// Problem: Capital or Small or Digit
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/M
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/362161729
// Solved: Feb 09, 2026 18:32 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Check the character range to classify it as capital, small, or digit.

#include <iostream>
using namespace std;
int main() {
    char X;
cin >> X;
if (X >= 48 && X <= 57) {
    cout << "IS DIGIT";
} else if (X >= 65 && X <= 90) {
    cout << "ALPHA\nIS CAPITAL";
} else if (X >= 97 && X <= 122) {
    cout << "ALPHA\nIS SMALL";
}
    return 0;
}
