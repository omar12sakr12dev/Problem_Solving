// Problem: 8 Neighbors
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/X
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/365357712
// Solved: Mar 14, 2026 20:24 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n * m)
// Space Complexity: O(n * m)
// Approach: Check the 8 neighbors of the given cell; if any of them is '.', the answer is no, otherwise yes.

#include<algorithm>
#include<iostream>
using namespace std;
int main()
{
    int x,y;
cin >> x >> y;
char arr[x][y];
for(int i=0;i<x;i++){
    for(int j=0;j<y;j++){
        cin>>arr[i][j];
    }
}
    int a,b;
    cin>>a>>b;
a--;b--;
if(arr[a-1][b-1] == '.'){
    cout << "no";
    return 0;
}
else if(arr[a-1][b] == '.'){
    cout << "no";
    return 0;
}
else if(arr[a-1][b+1] == '.'){
    cout << "no";
    return 0;
}
else if(arr[a][b-1] == '.'){
    cout << "no";
    return 0;
}
else if(arr[a][b+1] == '.'){
    cout << "no";
    return 0;
}
else if(arr[a+1][b-1] == '.'){
    cout << "no";
    return 0;
}
else if(arr[a+1][b] == '.'){
    cout << "no";
    return 0;
}
else if(arr[a+1][b+1] == '.'){
    cout << "no";
    return 0;
}
else{
    cout << "yes";
}
return 0;
}
