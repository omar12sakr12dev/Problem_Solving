// Problem: Strings
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/D
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/368167236
// Solved: Apr 19, 2026 19:59 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n + m)
// Space Complexity: O(n + m)
// Approach: Print the lengths, print the concatenation, then swap the first characters and print both strings.

#include <bits/stdc++.h>
using namespace std;
int main() {
    string x, y;
    cin >> x >> y;

    int a = x.length();
    int b = y.length();

    cout << a << " " << b << endl;

    cout << x + y << endl;

    char temp = x[0];
    x[0] = y[0];
    y[0] = temp;

    cout << x << " " << y << endl;

    return 0;
}
