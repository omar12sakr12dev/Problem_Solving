// Problem: Encrypt & Decrypt Message
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/W
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369774005
// Solved: Apr 19, 2026 10:16 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(1)
// Approach: Map each character through the substitution key to encrypt, or through the key in reverse to decrypt.

#include <iostream>
using namespace std;
int main() {
    int q;
    cin >> q;
    string s;
    cin >> s;
    string original = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    string key = "PgEfTYaWGHjDAmxQqFLRpCJBownyUKZXkbvzIdshurMilNSVOtec#@_.";
    if (q == 1) {
        for (int i = 0; i < s.length(); i++) {
            int pos = original.find(s[i]);
            cout << key[pos];
        }
    } else {
        for (int i = 0; i < s.length(); i++) {
            int pos = key.find(s[i]);
            cout << original[pos];
        }
    }
    return 0;
}
