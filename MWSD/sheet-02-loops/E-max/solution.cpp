// Problem: Max
// Sheet: 02 - Loops
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219432/problem/E
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219432/submission/362982020
// Solved: Feb 15, 2026 23:21 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(1)
// Approach: Track the largest value seen while reading the n numbers.

#include <iostream>
using namespace std;
int main() {
    int n, x, max_val = 0;
    cin >> n;
    while(n--) {
        cin >> x;
        if (x > max_val) max_val = x;
    }
    cout << max_val << endl;
    return 0;
}
