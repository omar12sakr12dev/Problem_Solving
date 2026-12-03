// Problem: Permutation with arrays
// Sheet: 03 - Arrays
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/R
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/219774/submission/365346387
// Solved: Mar 14, 2026 20:08 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n log n)
// Space Complexity: O(n)
// Approach: Sort both arrays and compare them element by element; they are permutations of each other exactly when the sorted arrays match.

#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    bool a = true;
    int b;
    int n;
    cin >> n;
    int arr1[n];
for (int i = 0; i < n; i++) {
        cin >> arr1[i];
}
    int arr2[n];
for (int i = 0; i < n; i++) {
        cin >> arr2[i];
}
    sort(arr1, arr1 + n);
    sort(arr2, arr2 + n);
for (int j = 0; j < n; j++) {
    if(arr1[j] != arr2[j]){
        cout << "no";
        return 0;
    }
}
    cout << "yes";
    return 0;
}
