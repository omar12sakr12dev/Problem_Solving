// Problem: Sort String
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/O
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369485528
// Solved: Apr 19, 2026 00:18 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n + 26)
// Space Complexity: O(1)
// Approach: Count how many times each letter appears, then print the letters in alphabetical order.

#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;

    int counts[26] = {0};

for (int i = 0; i < n; i++) {
        char c;
        cin >> c;
        int index = c - 'a';
        counts[index]++;
}
for (int i = 0; i < 26; i++) {
        while (counts[i] > 0) {
            char c = 'a' + i;
            cout << c;
            counts[i]--;
        }
}
    return 0;
}
