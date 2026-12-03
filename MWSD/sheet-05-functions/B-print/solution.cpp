// Problem: Print
// Sheet: 05 - Functions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223205/problem/B
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223205/submission/373460923
// Solved: Apr 20, 2026 20:17 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(1)
// Approach: Print the numbers from 1 to n, separated by spaces, using a print function.

#include <iostream>
using namespace std;
void printNumbers(int n) {
    for (int i = 1; i <= n; i++) {
        cout << i;
        if (i < n) {
            cout << " ";
        }
    }
}

int main() {
    int n;
    cin >> n;

    printNumbers(n);

    return 0;
}
