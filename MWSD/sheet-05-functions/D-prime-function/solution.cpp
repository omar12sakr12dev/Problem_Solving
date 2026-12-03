// Problem: Prime Function
// Sheet: 05 - Functions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223205/problem/D
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223205/submission/374196892
// Solved: May 03, 2026 23:35 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(t * sqrt(n))
// Space Complexity: O(1)
// Approach: Test each number for primality with trial division up to its square root, skipping even divisors.

#include <iostream>
#include <cmath>
using namespace std;

bool isPrime(int n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        if (isPrime(n)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}
