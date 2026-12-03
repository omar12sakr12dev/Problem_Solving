// Problem: Digits Summation
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/F
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/351731517
// Solved: Feb 01, 2026 19:27 UTC+2
// Language: C++17 (GCC 7-32)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Take the last digit of each number with % 10 and print their sum.

#include <iostream>
using namespace std;
int main()
{
    long long N, M;
    cin >> N >> M;

    long long last_digit_N = N % 10;
    long long last_digit_M = M % 10;

    long long sum = last_digit_N + last_digit_M;

    cout << sum;

        return 0;
}
