// Problem: Add
// Sheet: 05 - Functions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223205/problem/A
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223205/submission/394954059
// Solved: Nov 16, 2026 22:36 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Add the two numbers with a sum function and print the result.

#include <iostream>
using namespace std;
int sum(int a, int b) {
    return a + b;
}
int main() {
    int a, b;
    cin >> a >> b;

    cout << sum(a, b);

    return 0;
}
