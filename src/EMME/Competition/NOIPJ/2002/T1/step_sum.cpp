//
// Created by Emme.Kwok on 2026/10/30.
//
#include<bits/stdc++.h>
using namespace std;

int main() {
    int k;
    cin >> k;
    double ans = 0;
    for (int i = 1; ; i++) {
        if (ans > k) { cout << i - 1 << "\n"; break; }
        ans += 1.0 / i;
    }
    return 0;
}