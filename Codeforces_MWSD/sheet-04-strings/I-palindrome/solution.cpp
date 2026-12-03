// Problem: Palindrome
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/I
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369367864
// Solved: Apr 18, 2026 21:18 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Reverse a copy of the string and compare it with the original.

#include <iostream>
using namespace std;
int main() {
    string s;
    getline(cin, s);

    string ss = s;
    int a = ss.length();
for (int i = 0; i < a / 2; i++) {
            char aa = ss[i];
            ss[i] = ss[a - i - 1];
            ss[a - i - 1] = aa;
}
if (s == ss) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
        return 0;
}
