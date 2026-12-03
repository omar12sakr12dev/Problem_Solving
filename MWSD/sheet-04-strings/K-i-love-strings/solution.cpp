// Problem: I Love strings
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/K
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369486255
// Solved: Apr 19, 2026 00:18 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n + m)
// Space Complexity: O(n + m)
// Approach: Interleave the two strings character by character up to the length of the longer one.

#include <iostream>
using namespace std;
int main() {
    int testCases;
    cin >> testCases;
while (testCases--) {
        string s, t;
        cin >> s >> t;

        int sizeS = s.length();
        int sizeT = t.length();

        int maxLen = max(sizeS, sizeT);
for (int i = 0; i < maxLen; i++) {
        if (i < sizeS) {
            cout << s[i];
        }
        if (i < sizeT) {
            cout << t[i];
        }
}
    cout << endl;
}
    return 0;
}
