// Problem: The Brothers
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/L
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/345342904
// Solved: Jan 28, 2026 21:54 UTC+2
// Language: C++17 (GCC 7-32)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Compare the second names of the two people; equal means they are brothers.

#include <iostream>
using namespace std;
int main()
{
string A1, A2, B1, B2;
cin >> A1 >> A2;
cin >> B1 >> B2;
if (A2 == B2) {
cout << "ARE Brothers";
}
else {
cout << "NOT";
}
    return 0;
}
