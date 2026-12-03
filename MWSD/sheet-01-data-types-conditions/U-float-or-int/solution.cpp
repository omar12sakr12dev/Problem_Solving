// Problem: Float or int
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/U
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/362980603
// Solved: Feb 15, 2026 23:11 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Split the number into its integer part and fractional part; if the fractional part is zero it is an int, otherwise a float.

#include <iostream>
using namespace std;
int main() {
float a,b;
cin >> a;
int z;
z=a;
b=a-z;
if(b == 0){
    cout << "int " << z;
}
else{
    cout << "float " << z << " " << b;
}
    return 0;
}
