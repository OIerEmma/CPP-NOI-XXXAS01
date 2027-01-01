//
// Created by Geek.Kwok on 2026/12/26.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 100010, A = 10;
int n, m, a[N], in[N], dp[N][A + 1];
vector<int> g[N];

int main() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i], dp[i][a[i]] = 1;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        g[u].push_back(v);
        in[v]++;
    }

    queue<int> q;
    for (int i = 1; i <= n; i++) if (!in[i]) q.push(i);
    int ans = 0;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int i = 1; i <= A; i++) ans = max(ans, dp[u][i]);
        for (int v : g[u]) {
            // LNDS
            for (int i = 1; i <= a[v]; i++) dp[v][a[v]] = max(dp[v][a[v]], dp[u][i] + 1);
            for (int i = 1; i <= A; i++) dp[v][i] = max(dp[v][i], dp[u][i]);
            in[v]--;
            if (!in[v]) q.push(v);
        }
    }
    cout << ans << "\n";
    return 0;
}