// Problem: Calculator
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/O
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/362154108
// Solved: Feb 09, 2026 18:20 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Read X, an operator, and Y, then apply the matching operation with a switch.

#include <iostream>
using namespace std;
int main() {
int A, B;
char S;
        cin >> A >> S >> B;
switch (S) {
case '+':
cout << A + B;
break;
case '-':
cout << A - B;
break;
case '*':
cout << A * B;
break;
case '/':
cout << A / B;
break;
}
return 0;
}
