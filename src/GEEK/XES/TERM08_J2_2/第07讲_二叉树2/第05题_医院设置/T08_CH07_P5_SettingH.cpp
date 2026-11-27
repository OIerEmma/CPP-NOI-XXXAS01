//
// Created by Geek.Kwok on 2026/11/21.
//
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

vector<ll> g[1005];
ll n, w[1005], sum, ans=1e18;

void dfs(int u, int f, int d) {
    sum += w[u] * d;
    for (int v: g[u]) {
        if (v == f) continue;
        dfs(v, u, d + 1);
    }
}

int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        int l, r;
        cin >> w[i] >> l >> r;
        // i-l, i-r
        if (l) {
            g[i].push_back(l);
            g[l].push_back(i);
        }
        if (r) {
            g[i].push_back(r);
            g[r].push_back(i);
        }
    }
    for (int i = 1; i <= n; i++) {
        sum = 0;
        dfs(i, 0, 0);
        ans = min(ans, sum); // 最小距离和
    }
    cout << ans << endl;
    return 0;
}