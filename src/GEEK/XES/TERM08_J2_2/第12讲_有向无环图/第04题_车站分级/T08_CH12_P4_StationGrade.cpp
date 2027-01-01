//
// Created by Geek.Kwok on 2026/12/26.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 1010;
int n, m, dp[N], in[N], adj[N][N];

int main() {
    cin >> n >> m;
    for (int i = 1, k; i <= m; i++) {
        cin >> k;
        vector<int> stops;
        bool vis[N] = {};
        for (int j = 1, v; j <= k; j++) { cin >> v; stops.push_back(v); vis[v] = true; }
        for (int u = stops.front(); u <= stops.back(); u++)
            if (!vis[u]) // 所有起点到终点不停靠的站u，循环停靠站v
                for (int v : stops) {
                    if (!adj[u][v]) adj[u][v] = 1, in[v]++;
                }
    }
    queue<int> q;
    for (int i = 1; i <= n; i++) if (!in[i]) q.push(i), dp[i] = 1;
    int ans = 0;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        ans = max(ans, dp[u]);
        for (int v = 1; v <= n; v++)
            if (adj[u][v]) {
                dp[v] = max(dp[v], dp[u] + 1);
                in[v]--;
                if (!in[v]) q.push(v);
            }
    }
    cout << ans << "\n";
    return 0;
}