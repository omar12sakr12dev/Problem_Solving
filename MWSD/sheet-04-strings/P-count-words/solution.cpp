// Problem: Count Words
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/P
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369488541
// Solved: Apr 19, 2026 00:21 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Scan the line once, counting each run of non-separator characters as one word.

#include <iostream>
using namespace std;
int main() {
    string s;
    getline(cin, s);

    int wordCount = 0;
    bool insideWord = false;

for (int i = 0; i < s.length(); i++) {
        if (s[i] != ' ' && s[i] != '.' && s[i] != ',' && s[i] != '!' && s[i] != '?' && s[i] != '-' && s[i] != '_') {
            if (!insideWord) {
                wordCount++;
                insideWord = true;
            }
        } else {
            insideWord = false;
        }
}
    cout << wordCount << endl;
    return 0;
}
