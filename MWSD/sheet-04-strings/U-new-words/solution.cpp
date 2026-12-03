// Problem: New Words
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/U
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369545999
// Solved: Apr 19, 2026 01:04 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(1)
// Approach: Count the letters e, g, y, p, and t (case-insensitive); the answer is the smallest of those counts.
// Note: <algorithm> was added here so min compiles standalone; the submitted version relied on it being pulled in by <iostream> on Codeforces.

#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    string s;
    cin >> s;
    long long counts[26] = {0};
for (char c : s) {
        if (c >= 'A' && c <= 'Z') {
            counts[c - 'A']++;
        } else if (c >= 'a' && c <= 'z') {
            counts[c - 'a']++;
        }
}
    long long res = min({counts['e' - 'a'], counts['g' - 'a'], counts['y' - 'a'], counts['p' - 'a'], counts['t' - 'a']});
    cout << res << endl;
    return 0;
}
