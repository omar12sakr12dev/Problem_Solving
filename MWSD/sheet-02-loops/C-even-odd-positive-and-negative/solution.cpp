// Problem: Even, Odd, Positive and Negative
// Sheet: 02 - Loops
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219432/problem/C
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219432/submission/362981635
// Solved: Feb 15, 2026 23:16 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(1)
// Approach: Read n numbers once and count how many are even, odd, positive, and negative.

#include <iostream>
using namespace std;
int main() {
    int n,i;
    cin>>n;
    int even=0,odd=0,positive=0,negative=0;
for(i=0;i<n;i++){
        int x;
        cin>>x;
    if(x%2==0){
        even++;
    }else{
        odd++;
    }
    if(x>0){
        positive++;
    } else if (x < 0) {
        negative++;
    }
}
cout<<"Even: "<<even<<endl;
cout<<"Odd: "<<odd<<endl;
cout<<"Positive: "<<positive<<endl;
cout<<"Negative: "<<negative<<endl;
    return 0;
}
