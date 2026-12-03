// Problem: Power Of Two
// Sheet: 06 - Math - Geometry
// Problem: https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/A
// Submission: https://codeforces.com/group/MWSDmqGsZm/contest/223338/submission/399643095
// Solved: Nov 23, 2026 22:11 UTC+2
// Language: C++23 (GCC 14-64, msys2)
// Time Complexity: O(1)
// Space Complexity: O(1)
// Approach: Check the number against every power of two from 2 to 2^62; if it matches one, it is a power of two.

#include <iostream>
using namespace std;
int main() {
    long long x;
    cin >> x;
        if (x == 2) {
            cout << "YES" << endl;
        } else if (x == 4) {
            cout << "YES" << endl;
        } else if (x == 8) {
            cout << "YES" << endl;
        } else if (x == 16) {
            cout << "YES" << endl;
        } else if (x == 32) {
            cout << "YES" << endl;
        } else if (x == 64) {
            cout << "YES" << endl;
        } else if (x == 128) {
            cout << "YES" << endl;
        } else if (x == 256) {
            cout << "YES" << endl;
        } else if (x == 512) {
            cout << "YES" << endl;
        } else if (x == 1024) {
            cout << "YES" << endl;
        } else if (x == 2048) {
            cout << "YES" << endl;
        } else if (x == 4096) {
            cout << "YES" << endl;
        } else if (x == 8192) {
            cout << "YES" << endl;
        } else if (x == 16384) {
            cout << "YES" << endl;
        } else if (x == 32768) {
            cout << "YES" << endl;
        } else if (x == 65536) {
            cout << "YES" << endl;
        } else if (x == 131072) {
            cout << "YES" << endl;
        } else if (x == 262144) {
            cout << "YES" << endl;
        } else if (x == 524288) {
            cout << "YES" << endl;
        } else if (x == 1048576) {
            cout << "YES" << endl;
        } else if (x == 2097152) {
            cout << "YES" << endl;
        } else if (x == 4194304) {
            cout << "YES" << endl;
        } else if (x == 8388608) {
            cout << "YES" << endl;
        } else if (x == 16777216) {
            cout << "YES" << endl;
        } else if (x == 33554432) {
            cout << "YES" << endl;
        } else if (x == 67108864) {
            cout << "YES" << endl;
        } else if (x == 134217728) {
            cout << "YES" << endl;
        } else if (x == 268435456) {
            cout << "YES" << endl;
        } else if (x == 536870912) {
            cout << "YES" << endl;
        } else if (x == 1073741824) {
            cout << "YES" << endl;
        } else if (x == 2147483648) {
            cout << "YES" << endl;
        } else if (x == 4294967296) {
            cout << "YES" << endl;
        } else if (x == 8589934592) {
            cout << "YES" << endl;
        } else if (x == 17179869184) {
            cout << "YES" << endl;
        } else if (x == 34359738368) {
            cout << "YES" << endl;
        } else if (x == 68719476736) {
            cout << "YES" << endl;
        } else if (x == 137438953472) {
            cout << "YES" << endl;
        } else if (x == 274877906944) {
            cout << "YES" << endl;
        } else if (x == 549755813888) {
            cout << "YES" << endl;
        } else if (x == 1099511627776) {
            cout << "YES" << endl;
        } else if (x == 2199023255552) {
            cout << "YES" << endl;
        } else if (x == 4398046511104) {
            cout << "YES" << endl;
        } else if (x == 8796093022208) {
            cout << "YES" << endl;
        } else if (x == 17592186044416) {
            cout << "YES" << endl;
        } else if (x == 35184372088832) {
            cout << "YES" << endl;
        } else if (x == 70368744177664) {
            cout << "YES" << endl;
        } else if (x == 140737488355328) {
            cout << "YES" << endl;
        } else if (x == 281474976710656) {
            cout << "YES" << endl;
        } else if (x == 562949953421312) {
            cout << "YES" << endl;
        } else if (x == 1125899906842624) {
            cout << "YES" << endl;
        } else if (x == 2251799813685248) {
            cout << "YES" << endl;
        } else if (x == 4503599627370496) {
            cout << "YES" << endl;
        } else if (x == 9007199254740992) {
            cout << "YES" << endl;
        } else if (x == 18014398509481984) {
            cout << "YES" << endl;
        } else if (x == 36028797018963968) {
            cout << "YES" << endl;
        } else if (x == 72057594037927936) {
            cout << "YES" << endl;
        } else if (x == 144115188075855872) {
            cout << "YES" << endl;
        } else if (x == 288230376151711744) {
            cout << "YES" << endl;
        } else if (x == 576460752303423488) {
            cout << "YES" << endl;
        } else if (x == 1152921504606846976) {
            cout << "YES" << endl;
        } else if (x == 2305843009213693952) {
            cout << "YES" << endl;
        } else if (x == 4611686018427387904) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    return 0;
}
