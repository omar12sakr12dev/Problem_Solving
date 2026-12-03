// Problem: Sum of Range
// Sheet: 06 - Math - Geometry
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/C
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223338/submission/399741246
// Solved: Nov 24, 2026 21:39 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Sum the range with the arithmetic series formula n * (n + 1) / 2, after ordering the endpoints.

#include <iostream>
using namespace std;

long long sumRange(long long l, long long r) {
    return (r * (r + 1) / 2) - ((l - 1) * l / 2);
}

int main() {
    long long l, r;
    cin >> l >> r;

    if (l > r) {
        swap(l, r);
    }

    cout << sumRange(l, r) << endl;

    return 0;
}
