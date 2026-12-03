// Problem: Count Letters
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/J
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369417891
// Solved: Apr 18, 2026 22:15 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n log n)
// Space Complexity: O(n)
// Approach: Sort the string, then count each run of equal letters in order.

#include<bits/stdc++.h>
using namespace std;
int main()
{
        string s;

        cin >> s;

        sort(s.begin(), s.end());

        int count = 1;
for (int i = 1; i < s.length(); i++) {
        if (s[i] == s[i - 1]) {
            count++;
        } else {
            cout << s[i - 1] << " : " << count << endl;
            count = 1;
        }
}
        cout << s[s.length() - 1] << " : " << count << endl;
        return 0;
}
