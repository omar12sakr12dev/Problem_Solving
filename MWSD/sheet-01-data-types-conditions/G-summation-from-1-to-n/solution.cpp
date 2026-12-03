// Problem: Summation from 1 to N
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/G
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/351733107
// Solved: Feb 01, 2026 19:30 UTC+2
// Language: C++17 (GCC 7-32)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Use the formula N * (N + 1) / 2 instead of looping.

#include <iostream>
using namespace std;
int main()
{
    long long N;
    std::cin >> N;

    long long sum = N * (N + 1) / 2;

    std::cout << sum;

    return 0;
}
