// Problem: Wonderful Number
// Sheet: 05 - Functions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223205/problem/C
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223205/submission/374186035
// Solved: May 03, 2026 20:51 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(log n)
// Space Complexity: O(log n)
// Approach: A number is wonderful if it is odd and its binary representation is a palindrome.

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string toBinary(int n) {
        string s = "";
        while (n > 0) {
            int c = n % 2;
            s += to_string(c);
            n /= 2;
        }
        string ss = s;
        reverse(ss.begin(), ss.end());
        return ss;
}

bool isPalindrome(string s) {
        string ss = s;
        reverse(ss.begin(), ss.end());
        return s == ss;
}

int main() {
        int n;
        cin >> n;

        bool a = (n % 2 != 0) && isPalindrome(toBinary(n));

        cout << (a ? "YES" : "NO") << endl;

        return 0;
}
