// Problem: Age in Days
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/R
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/362171532
// Solved: Feb 09, 2026 18:58 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Split the total days into years (365 days), months (30 days), and remaining days.

#include <iostream>
using namespace std;
int main() {
    int N;
    cin >> N;
    int years = N / 365;
    int a = N % 365;
    int months = a / 30;
    int days = a % 30;

    cout << years << " years\n";
    cout << months << " months\n";
    cout << days << " days\n";
    return 0;
}
