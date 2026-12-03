// Problem: Fixed Password
// Sheet: 02 - Loops
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219432/problem/D
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219432/submission/362981696
// Solved: Feb 15, 2026 23:17 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(k), where k is the number of attempts until the correct password
// Space Complexity: O(1)
// Approach: Keep reading passwords until 1999 is entered, printing "Wrong" for each wrong attempt and "Correct" at the end.

#include <iostream>
using namespace std;
int main() {
    int password;
while (true) {
    cin >> password;
    if (password == 1999) {
        cout << "Correct" << endl;
        break; // Exit the program immediately
    } else {
        cout << "Wrong" << endl;
    }
}
    return 0;
}
