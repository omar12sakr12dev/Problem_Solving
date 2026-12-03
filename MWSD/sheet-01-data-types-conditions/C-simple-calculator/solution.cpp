// Problem: Simple Calculator
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/C
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/351722815
// Solved: Feb 01, 2026 19:14 UTC+2
// Language: C++17 (GCC 7-32)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Read X and Y as long long, then print their sum, product, and difference.

#include <iostream>
int main() {
    // Use 'long long' to read X and Y to cover all operations (especially multiplication)
    long long X, Y;

    // Read the inputs
    std::cin >> X >> Y;

    // 1. Addition: X + Y
    long long sum = X + Y;
    std::cout << X << " + " << Y << " = " << sum << std::endl;

    // 2. Multiplication: X * Y
    long long product = X * Y;
    std::cout << X << " * " << Y << " = " << product << std::endl;

    // 3. Subtraction: X - Y
    long long difference = X - Y;
    std::cout << X << " - " << Y << " = " << difference << std::endl;

    return 0;
}
