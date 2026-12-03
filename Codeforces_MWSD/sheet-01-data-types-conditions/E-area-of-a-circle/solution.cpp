// Problem: Area of a Circle
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/E
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/351728050
// Solved: Feb 01, 2026 19:23 UTC+2
// Language: C++17 (GCC 7-32)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Compute pi * R * R and print it with 9 digits after the decimal point.

#include <iostream>
#include <iomanip>
using namespace std;
int main ()
{
    double pi, R;

    pi = 3.141592653;

    cin >> R;

    double area = pi * R * R;

    cout << fixed << setprecision(9) << area;
        return 0;
}
