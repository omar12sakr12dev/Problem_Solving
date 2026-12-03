// Problem: Sereja and Dima
// Sheet: 08 - General - Easy
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223206/problem/L
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223206/submission/387177941
// Solved: Aug 05, 2026 19:59 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(n)
// Space Complexity: O(n)
// Approach: The two players take turns picking the larger of the two end cards.

#include <bits/stdc++.h>
using namespace std;

int main() {
        int n;
        cin >> n;

        int arr[n];
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        int seraga = 0, dima = 0;

        int right = n - 1;
        int left = 0;

        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) {
                if (arr[left] > arr[right]) {
                    seraga += arr[left++];
                } else {
                    seraga += arr[right--];
                }
            } else {
                if (arr[left] > arr[right]) {
                    dima += arr[left++];
                } else {
                    dima += arr[right--];
                }
            }
        }

        cout << seraga << " " << dima;

        return 0;
}
