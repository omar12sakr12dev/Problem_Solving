// Problem: String Functions
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/L
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369487095
// Solved: Apr 19, 2026 00:19 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(q * n log n) in the worst case, when queries sort the string
// Space Complexity: O(n)
// Approach: Apply each query to the string: pop_back, front, back, sort, reverse, print a character, or print a substring.
// Note: <algorithm> was added here so sort/reverse compile standalone; the submitted version relied on it being pulled in by <iostream> on Codeforces.

#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    int n, q;
    cin >> n >> q;
    string s;
    cin >> s;
    while (q--) {
        string query;
        cin >> query;
        if (query == "pop_back") {
            s.pop_back();
        } else if (query == "front") {
            cout << s.front() << endl;
        } else if (query == "back") {
            cout << s.back() << endl;
        } else if (query == "sort") {
            sort(s.begin(), s.end());
        } else if (query == "reverse") {
            reverse(s.begin(), s.end());
        } else if (query == "print") {
            int pos;
            cin >> pos;
            cout << s[pos - 1] << endl;
        } else if (query == "substr") {
            int l, r;
            cin >> l >> r;
            cout << s.substr(l - 1, r - l + 1) << endl;
        }
    }
    return 0;
}
