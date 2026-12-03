// Problem: Let's use Getline
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/B
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/383034396
// Solved: Jul 16, 2026 20:40 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Read a whole line and print it up to the first backslash.

#include<bits/stdc++.h>
using namespace std;
int main()
{
        string s1;

        getline(cin, s1);

        s1.erase(s1.find('\\'));

        cout << s1;

        return 0;
}
