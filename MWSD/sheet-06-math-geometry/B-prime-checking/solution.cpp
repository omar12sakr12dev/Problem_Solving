// Problem: Prime checking
// Sheet: 06 - Math - Geometry
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/B
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223338/submission/399645446
// Solved: Nov 23, 2026 22:51 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(sqrt(n))
// Space Complexity: O(1)
// Approach: Test the number for primality with trial division up to its square root, skipping even divisors.

#include <iostream>
#include <cmath>
using namespace std;

bool isPrime(long long n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    for (long long i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    long long x;
    cin >> x;

    if (isPrime(x)) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}
