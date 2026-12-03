// Problem: First digit !
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/P
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/362157521
// Solved: Feb 09, 2026 18:26 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Extract the first digit with (X / 1000) and check if it is odd or even.
// Note: the two direct reads of this submission disagreed on the output format; this version uses the problem statement's format (EVEN/ODD, uppercase) with correct parity (% 2).

#include <iostream>
using namespace std;
int main() {
int X,A ;
cin >> X;

A = (X/1000) % 2;

if (A == 0) {
    cout << "EVEN\n";
}
else {
    cout << "ODD\n";
}

return 0;
}
