// Problem: Replace Word
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/V
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369769731
// Solved: Apr 19, 2026 09:57 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Scan the string and replace every occurrence of "EGYPT" with a single space.

#include <iostream>
using namespace std;
int main() {
    string s;
    cin >> s;
for (int i = 0; i < s.length(); i++) {
    if (s[i] == 'E' && s[i + 1] == 'G' && s[i + 2] == 'Y' && s[i + 3] == 'P' && s[i + 4] == 'T') {
        cout << " ";
        i += 4;
    } else {
        cout << s[i];
    }
}
    return 0;
}
