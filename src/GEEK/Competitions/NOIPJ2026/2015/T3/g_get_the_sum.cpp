//
// Created by Geek.Kwok on 2026/10/25.
//
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, m, a[N], c[N];

int main() {
    // freopen("xxx.in", "r", stdin);
    // freopen("xxx.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> c[i];
    ll res = 0;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n / 2; j++) {
            int x = i, y = x + j, z = y + j;
            if (c[x] == c[z]) res = (res + 1LL * (x + z) * (a[x] + a[z])) % 10007;
        }
    cout << res << endl;
    return 0;
}