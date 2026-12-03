// Problem: Comparison
// Sheet: 04 - Strings
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/X
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219856/submission/369774522
// Solved: Apr 19, 2026 10:17 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n^2 log n)
// Space Complexity: O(n)
// Approach: Try every split point, sort both parts, and keep the smallest combined string.

#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s;cin>>s;
    string res=s;
for(int i=0;i<s.length()-1;i++){
    string s1=s.substr(0,i+1);
    string s2=s.substr(i+1);
    sort(s1.begin(),s1.end());
    sort(s2.begin(),s2.end());
    string temp=s1+s2;
    if(i==0)res=temp;
    else res=min(res,temp);
}
    cout<<res<<endl;
    return 0;
}
