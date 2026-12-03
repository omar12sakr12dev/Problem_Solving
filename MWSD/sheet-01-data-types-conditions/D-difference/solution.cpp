// Problem: Difference
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/D
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/351725549
// Solved: Feb 01, 2026 19:19 UTC+2
// Language: C++17 (GCC 7-32)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Compute (A * B) - (C * D) using long long and print the result.

#include <iostream>
using namespace std;
int main ()
{
long long A, B, C, D;

cin >> A >> B >> C >> D;

long long X = (A * B) - (C * D);

cout << "Difference = " << X << endl;
    return 0;
}
