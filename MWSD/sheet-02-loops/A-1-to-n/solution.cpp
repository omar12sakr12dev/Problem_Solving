// Problem: 1 to N
// Sheet: 02 - Loops
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219432/problem/A
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219432/submission/362981192
// Solved: Feb 15, 2026 23:13 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(1)
// Approach: Loop from 1 to n and print each number on its own line.

#include<iostream>
using namespace std;
int main(){

    int n,i;

    cin>>n;

for(i=1;i<=n;i++){
        cout<<i<<endl;
}
    return 0;
}
