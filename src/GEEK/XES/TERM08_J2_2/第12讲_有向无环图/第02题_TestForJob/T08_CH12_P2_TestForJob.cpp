//
// Created by Geek.Kwok on 2026/12/26.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 100005, INF = 1e9;
int n, m, a[N], in[N];
long long dp[N];
vector<int> g[N];

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i], dp[i] = -INF;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        g[u].push_back(v);
        in[v]++;
    }
    queue<int> q;
    for (int i = 1; i <= n; i++) if (!in[i]) q.push(i);
    dp[1] = a[1];
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : g[u]) {
            if (dp[u] != -INF) dp[v] = max(dp[v], dp[u] + a[v]);
            in[v]--;
            if (!in[v]) q.push(v);
        }
    }
    long long ans = -INF;
    for (int i = 1; i <= n; i++) ans = max(ans, dp[i]);
    cout << ans << endl;
    return 0;
}