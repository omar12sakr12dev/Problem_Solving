// Problem: Fox And Snake
// Sheet: 08 - General - Easy
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223206/problem/F
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223206/submission/382998199
// Solved: Jul 16, 2026 18:37 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(a * b)
// Space Complexity: O(b)
// Approach: Print the snake pattern row by row: full rows of '#' alternating with rows that have a single '#' at alternating ends.

#include <bits/stdc++.h>
using namespace std;

int main() {
        int a, b;
        cin >> a >> b;

        string li;
        li.append(b, '#');

        string l1;
        l1.push_back('#');
        l1.append(b - 1, '.');

        string l2;
        l2.insert(0, b - 1, '.');
        l2.push_back('#');

        a /= 2;
        int x = 1;
        int y = 1;

        for (int i = 0; i < a; i++) {
            cout << li << "\n";
            if (x == 1) {
                cout << l1 << "\n";
                x--;
                y++;
            } else if (y == 1) {
                cout << l2 << "\n";
                x++;
                y--;
            }
        }
        cout << li;

        return 0;
}
