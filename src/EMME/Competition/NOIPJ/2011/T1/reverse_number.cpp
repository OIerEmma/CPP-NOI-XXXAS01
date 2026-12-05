//
// Created by Emme.Kwok on 2026/10/30.
//
#include<bits/stdc++.h>
using namespace std;

int main() {
    long long n, ans = 0;
    cin >> n;
    if (n < 0) cout << "-";
    n = abs(n);
    while (n) {
        ans = ans * 10 + n % 10;
        n /= 10;
    }
    cout << ans << endl;
    return 0;
}