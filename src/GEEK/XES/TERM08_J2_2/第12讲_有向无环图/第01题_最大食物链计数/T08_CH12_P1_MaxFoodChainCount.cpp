//
// Created by Geek.Kwok on 2026/12/26.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 10005, MOD = 80112002;
int n, m, in[N], out[N], dp[N];
vector<int> g[N];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    for (int i = 0, u, v; i < m; i++) {
        cin >> u >> v;
        g[u].push_back(v);
        in[v]++; out[u]++;
    }
    queue<int> q;
    for (int i = 1; i <= n; i++) {
        if (!in[i]) { q.push(i); dp[i] = 1; }
    }
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : g[u]) {
            if (dp[u] > 0) dp[v] = (dp[v] + dp[u]) % MOD;
            in[v]--;
            if (!in[v]) q.push(v);
        }
    }
    int ans = 0;
    for (int i = 1; i <= n; i++) if (!out[i]) ans = (ans + dp[i]) % MOD;
    cout << ans << endl;
    return 0;
}