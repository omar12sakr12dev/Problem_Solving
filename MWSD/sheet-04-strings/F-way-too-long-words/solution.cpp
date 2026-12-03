// Problem: Way Too Long Words
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/F
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369348214
// Solved: Apr 18, 2026 20:54 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n * L), where L is the word length
// Space Complexity: O(L)
// Approach: For each word longer than 10 characters, print its first letter, the number of letters in between, and its last letter.

#include <iostream>
using namespace std;
int main() {
    int n;
cin >> n;
cin.ignore();
for (int i = 0; i < n; i++) {
        string s;
        getline(cin, s);
        int l = s.length();
        if (l > 10) {
            cout << s[0] << l - 2 << s[l - 1] << endl;
        } else {
            cout << s << endl;
        }
}
    return 0;
}
