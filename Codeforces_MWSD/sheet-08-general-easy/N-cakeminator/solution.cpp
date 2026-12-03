// Problem: Cakeminator
// Sheet: 08 - General - Easy
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223206/problem/N
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223206/submission/387194258
// Solved: Aug 15, 2026 21:44 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n * m)
// Space Complexity: O(n * m)
// Approach: Eat every strawberry-free row completely, then eat the remaining strawberry-free cells in the columns.

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int x, y;
    cin >> x >> y;
    char game[15][15];
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            cin >> game[i][j];
        }
    }
    bool cake[15][15] = {0};
    int mwm[15];
    fill(mwm, mwm + y, 1); // one line is enough
    int aeiea = x;
    for (int i = 0; i < x; i++) {
        bool check = 1;
        for (int j = 0; j < y; j++) {
            if (game[i][j] == 'S') {
                check = 0;
                mwm[j] = 0;
            }
        }
        if (check == 0) {
            continue;
        } else {
            for (int k = 0; k < y; k++) {
                cake[i][k] = 1;
            }
            aeiea--;
        }
    }
    int sum = 0;
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            sum += cake[i][j];
        }
    }
    for (int i = 0; i < y; i++) {
        mwm[i] *= aeiea;
        sum += mwm[i];
    }
    cout << sum << "\n";
    return 0;
}
