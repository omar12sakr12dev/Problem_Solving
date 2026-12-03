// Problem: Conversion
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/G
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369354055
// Solved: Apr 18, 2026 21:01 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Swap the case of every letter and replace each comma with a space.

#include <iostream>
using namespace std;
int main() {
    string s;
    getline(cin, s);

    int a = s.length();
for (int i = 0; i < a; i++) {
    if (s[i] >= 'A' && s[i] <= 'Z') {
        s[i] = tolower(s[i]);
    } else if (s[i] >= 'a' && s[i] <= 'z') {
        s[i] = toupper(s[i]);
    } else if (s[i] == ',') {
        s[i] = 32;
    }
}
    cout << s << endl;
        return 0;
}
