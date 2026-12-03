// Problem: Bear and Big Brother
// Sheet: 08 - General - Easy
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223206/problem/D
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223206/submission/382834541
// Solved: Jul 15, 2026 20:01 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(log n)
// Space Complexity: O(1)
// Approach: Simulate the yearly growth, tripling Limak's weight and doubling Bob's, until Limak becomes heavier.

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a , b;
    cin >> a >> b;

    int years = 0;

    while (a <= b) {
        a *= 3;
        b *= 2;
        years++;
    }
    cout << years;

    return 0;
}
