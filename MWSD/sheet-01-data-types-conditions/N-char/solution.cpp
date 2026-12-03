// Problem: Char
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/N
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/362164269
// Solved: Feb 09, 2026 18:40 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Convert a lowercase letter to uppercase and vice versa using ASCII offsets.

#include <iostream>
using namespace std;
int main() {
    char X;
    cin >> X;
    if (X >= 97 && X <= 122) {
            cout << (char)(X - 32);
    } else if (X >= 65 && X <= 90) {
            cout << (char)(X + 32);
    }
    return 0;
}
