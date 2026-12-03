// Problem: Xor
// Sheet: 06 - Math - Geometry
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/D
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223338/submission/399747244
// Solved: Nov 24, 2026 23:24 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: The sequence a, b, a xor b repeats with period 3, so take q modulo 3 to pick the answer.

#include<iostream>
using namespace std;
int main(){
    long long a, b, q;
    cin >> a >> b >> q;
    long long k = a ^ b;
    q %= 3;
    if (q == 1) {
        cout << a << endl;
    } else if (q == 2) {
        cout << b << endl;
    } else {
        cout << k << endl;
    }
    return 0;
}
