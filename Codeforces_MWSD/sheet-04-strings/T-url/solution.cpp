// Problem: URL
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/T
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369532590
// Solved: Apr 19, 2026 00:48 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: Scan the URL once, printing the host, then the path, then each query parameter as "name: value".

#include <iostream>
using namespace std;
int main() {
    string s;
    cin >> s;
    string params = "username=&pwd=&profile=&role=&key=";
    int p = 0;
    int i = 0;
while (i < s.length()) {
    if (s.substr(i, 3) == "://") {
        i += 3;
        while (i < s.length() && s[i] != '/') {
            cout << s[i];
            i++;
        }
        cout << endl;
    } else if (s.substr(i, 4) == ".com") {
        i += 4;
        cout << endl;
        while (i < s.length() && s[i] != '?') {
            cout << s[i];
            i++;
        }
        cout << endl;
        while (i < s.length() && s[i] != '&') {
            if (s[i] == '=') {
                cout << ": ";
            } else {
                cout << s[i];
            }
            i++;
        }
        cout << endl;
        i++;
    } else {
        i++;
    }
}
    return 0;
}
