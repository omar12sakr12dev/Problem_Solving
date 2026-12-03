// Problem: Create A New String
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/A
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/394944111
// Solved: Nov 16, 2026 22:23 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n + m), where n and m are the lengths of the two strings
// Space Complexity: O(n + m)
// Approach: Read two lines, print their lengths, then print the two strings.

#include <iostream>
using namespace std;
int main() {
    string s;
    getline(cin, s);

    string t;
    getline(cin, t);

    cout << s.size() << " " << t.size() << endl;

    cout << s << endl << t << endl;

    return 0;
}
