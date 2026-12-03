// Problem: Good or Bad
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/H
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369359909
// Solved: Apr 18, 2026 21:08 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(t * n)
// Space Complexity: O(n)
// Approach: For each test case, look for "010" or "101" as a substring; finding either means Good, otherwise Bad.

#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int a = 0, b = 0;
        for (int i = 0; i < s.length() - 2; i++) {
            if (s[i] == '0' && s[i + 1] == '1' && s[i + 2] == '0') {
                a = 1;
                break;
            } else if (s[i] == '1' && s[i + 1] == '0' && s[i + 2] == '1') {
                b = 1;
                break;
            }
        }
        if (a || b) {
            cout << "Good" << endl;
        } else if (!a && !b) {
            cout << "Bad" << endl;
        }
    }
    return 0;
}
