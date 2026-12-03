// Problem: Max and Min
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/K
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/345335247
// Solved: Jan 28, 2026 21:44 UTC+2
// Language: C++17 (GCC 7-32)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Compare the three numbers with if-else to find the smallest and largest, then print them.

#include <iostream>
using namespace std;
int main()
{
long long A, B, C;

cin >> A >> B >> C;

if (A <= B && A <= C) {
    cout << A << " ";
} else if (B <= A && B <= C) {
    cout << B << " ";
} else {
    cout << C << " ";
}

if (A >= B && A >= C) {
    cout << A;
} else if (B >= A && B >= C) {
    cout << B;
} else {
    cout << C;
}
    return 0;
}
