// Problem: Max Split
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/S
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369773542
// Solved: Apr 19, 2026 10:15 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Track the balance of L and R; every time the balance returns to zero, one balanced part is complete.

#include <iostream>
#include <vector>
using namespace std;
int main() {
    string s;
    cin >> s;
    int balance = 0;
    string temp = "";
    vector<string> ans;
for (char c : s) {
        temp += c;
        if (c == 'L') balance++;
        else if (c == 'R') balance--;
        if (balance == 0) {
            ans.push_back(temp);
            temp = "";
        }
}
    cout << ans.size() << endl;
for (string part : ans) {
        cout << part << endl;
}
    return 0;
}
