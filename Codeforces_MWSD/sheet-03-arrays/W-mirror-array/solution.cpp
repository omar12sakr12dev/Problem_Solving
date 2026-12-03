// Problem: Mirror Array
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/W
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/365355071
// Solved: Mar 14, 2026 20:21 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n * m)
// Space Complexity: O(n * m)
// Approach: Print each row from its last element to its first, mirroring the matrix horizontally.

#include <iostream>
using namespace std;
int main() {
    int x, y;
    cin >> x >> y;
    int arr[x][y];
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            cin >> arr[i][j];
        }
    }
    for (int i = 0; i < x; i++) {
        for (int j = y - 1; j >= 0; j--) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
