// Problem: Sort Numbers
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/T
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/362979877
// Solved: Feb 15, 2026 23:09 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Find the smallest, middle, and largest of the three numbers with comparisons, print them sorted, then print the original order.

#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cin >> a >> b >> c;
    int mn, md, mx;
    if (a <= b && a <= c) {
    mn = a;
    if (b <= c) { md = b; mx = c; }
    else { md = c; mx = b; }
    } else if (b <= a && b <= c) {
    mn = b;
    if (a <= c) { md = a; mx = c; }
    else { md = c; mx = a; }
    } else {
    mn = c;
    if (a <= b) { md = a; mx = b; }
    else { md = b; mx = a; }
    }
    cout << mn << "\n" << md << "\n" << mx << "\n\n";
    cout << a << "\n" << b << "\n" << c << "\n";
    return 0;
}
