// Problem: Swap
// Sheet: 05 - Functions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223205/problem/E
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223205/submission/374197976
// Solved: May 03, 2026 23:37 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Swap the two numbers by reference with a swap function, then print them swapped.

#include <iostream>
using namespace std;
void swap(int &a, int &b) {
        int x = 0;
    x = a;
    a = b;
    b = x;
    cout << a << " " << b << endl;
}

int main() {
        int a, b;
        cin >> a >> b;

        swap(a, b);

        return 0;
}
