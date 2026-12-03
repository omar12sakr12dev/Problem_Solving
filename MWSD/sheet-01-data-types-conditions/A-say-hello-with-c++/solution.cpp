// Problem: Say Hello With C++
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/A
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/351726097
// Solved: Feb 01, 2026 19:20 UTC+2
// Language: C++17 (GCC 7-32)
// Time Complexity: O(n), where n is the length of the input string
// Space Complexity: O(n)
// Approach: Read the name as a string and print it after "Hello, ".

#include <iostream>
using namespace std;
int main ()
{
string name;

cin >> name;

cout << "Hello, " << name << endl;
    return 0;
}
