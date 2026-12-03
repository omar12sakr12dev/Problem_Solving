// Problem: Search In Matrix
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/S
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/365348718
// Solved: Mar 14, 2026 20:11 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n * m)
// Space Complexity: O(n * m)
// Approach: Scan the whole matrix for x; if it is found the number will not be taken, otherwise it will.

#include <iostream>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;
    int arr[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }
    int x;
    cin >> x;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] == x) {
                cout << "will not take number";
                return 0;
            }
        }
    }
    cout << "will take number";
    return 0;
}
