// Problem: Colorful Stones (Simplified Edition)
// Sheet: 08 - General - Easy
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223206/problem/I
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223206/submission/386918539
// Solved: Aug 04, 2026 21:24 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(1)
// Approach: Follow the instructions: move left on 'L' and right on 'R', then print the final 1-based position.

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    string t;
    cin >> t;
    int pos = 0;
    for (int i = 0; i < t.size(); i++) {
        if (t[i] == 'L') {
            pos--;
        } else if (t[i] == 'R') {
            pos++;
        }
    }
    cout << pos + 1;
    return 0;
}
