// Problem: Welcome for you with Conditions
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/I
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/345329971
// Solved: Jan 28, 2026 21:37 UTC+2
// Language: C++17 (GCC 7-32)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Print "Yes" if A >= B, otherwise print "No".

#include <iostream>
using namespace std;
int main()
{
long long x, y;

cin >> x >> y;

if(x >= y){
    cout << "Yes" << endl;
} else {
    cout << "No" << endl;
}
    return 0;
}
