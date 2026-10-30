//
// Created by Emme.Kwok on 2026/10/25.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
bool removed[N];

int main() {
    freopen("xxx.in", "r", stdin);
    freopen("xxx.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    // 解题
    int l, m;
    cin >> l >> m;
    for (int i = 1, x, y; i <= m; i++) {
        cin >> x >> y;
        for (int j = x; j <= y; j++) removed[j] = true;
    }
    int cnt = 0;
    for (int i = 0; i <= l; i++)
        if (!removed[i]) cnt++;
    cout << cnt << endl;
    return 0;
}