//
// Created by Emme.Kwok on 2026/10/30.
//
#include<bits/stdc++.h>
using namespace std;

bool tree[10005];

int main() {
    int l, m;
    cin >> l >> m;
    for (int i = 1, x, y; i <= m; i++) {
        cin >> x >> y;
        for (int j = x; j <= y; j++) tree[j] = true;
    }
    int ans = 0;
    for (int i = 0; i <= l; i++) ans += !tree[i];
    cout << ans << endl;
    return 0;
}