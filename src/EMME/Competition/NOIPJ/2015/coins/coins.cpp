//
// Created by Emme.Kwok on 2026/10/25.
//
#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int k;
    long long ans = 0;
    cin >> k;
    for (int i = 1; ; i++) {
        if (k >= i) k -= i, ans += i * i;
        else { ans += 1LL * k * i; break; }
    }
    cout << ans << endl;
    return 0;
}