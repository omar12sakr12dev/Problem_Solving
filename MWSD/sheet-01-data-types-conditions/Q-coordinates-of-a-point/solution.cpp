// Problem: Coordinates of a Point
// Sheet: 01 - Data Types - Conditions
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/Q
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219158/submission/369889528
// Solved: Apr 05, 2026 18:39 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Check the signs of x and y to decide the origin, an axis, or the quadrant.

#include<iostream>
using namespace std;
int main()
{
double x,y;
cin >> x >> y;
if (x == 0 && y == 0) {
    cout << "Origem";
}
else if (y == 0) {
    cout << "Eixo X";
}
else if (x == 0) {
    cout << "Eixo Y";
}
else if (x > 0 && y > 0) {
    cout << "Q1";
}
else if (x < 0 && y > 0) {
    cout << "Q2";
}
else if (x < 0 && y < 0) {
    cout << "Q3";
}
else if (x > 0 && y < 0) {
    cout << "Q4";
}
return 0;
}
