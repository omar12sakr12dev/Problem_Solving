// Problem: Even Numbers
// Sheet: 02 - Loops
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219432/problem/B
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219432/submission/362981483
// Solved: Feb 15, 2026 23:15 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(1)
// Approach: If there is no even number up to n, print -1; otherwise print the even numbers from 2 to n.

#include <iostream>
using namespace std;
int main() {
    int n,i;
    cin>>n;
if(n<=2){
        cout<<"-1 \n";
}else{
    for(i=2;i<=n;){
        cout<<i<<endl;
            i=i+2;
    }
}
    return 0;
}
