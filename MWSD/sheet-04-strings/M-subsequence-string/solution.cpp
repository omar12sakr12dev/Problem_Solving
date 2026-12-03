// Problem: Subsequence String
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/M
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369487921
// Solved: Apr 19, 2026 00:20 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(1)
// Approach: Scan the string once, matching the letters of "hello" in order; if all five are found, it is a subsequence.

#include <iostream>
using namespace std;
int main() {
    string s;
    cin >> s;
    string target = "hello";
    int j = 0;
    for (int i = 0; i < s.length() && j < target.length(); i++) {
        if (s[i] == target[j]) {
            j++;
        }
    }
    if (j == target.length()) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
    return 0;
}
