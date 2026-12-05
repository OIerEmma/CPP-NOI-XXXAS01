//
// Created by Emme.Kwok on 2026/10/30.
//
#include<bits/stdc++.h>
using namespace std;

int main() {
    int l, r, ans = 0;
    cin >> l >> r;
    for (int i = l; i <= r; i++) {
        int x = i;
        while (x) {
            if (x % 10 == 2) ans++;
            x /= 10;
        }
    }
    cout << ans << endl;
    return 0;
}