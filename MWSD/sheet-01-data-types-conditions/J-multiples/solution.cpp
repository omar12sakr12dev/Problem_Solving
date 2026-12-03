// Problem: Multiples
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/J
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/345345662
// Solved: Jan 28, 2026 21:58 UTC+2
// Language: C++17 (GCC 7-32)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Check if A is divisible by B or B is divisible by A.

#include <iostream>
using namespace std;
int main()
{
int A, B;
cin >> A >> B;
if (A % B == 0 || B % A == 0) {
cout << "Multiples";
}
else {
cout << "No Multiples";
}
    return 0;
}
