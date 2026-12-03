// Problem: Count
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/E
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369312043
// Solved: Apr 18, 2026 20:07 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(1)
// Approach: Add the numeric value of every digit character in the string.

#include <iostream>
using namespace std;
int main() {
    string a;
    cin >> a;

    int sum = 0;
for (char ch : a) {
        if (ch >= '0' && ch <= '9') {
            sum += (ch - '0');
        }
}
    cout << sum;
    return 0;
}
