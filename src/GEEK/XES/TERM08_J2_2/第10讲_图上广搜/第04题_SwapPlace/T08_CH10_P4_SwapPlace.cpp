//
// Created by Geek.Kwok on 2026/12/12.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 2005;
int T, n, m, c[N], dist[N][N];
vector<int> g[N];

int bfs(pair<int, int> s) {
    // memset(dist, -1, sizeof dist);
    for (int i = 1; i <= n; i++) for (int j = 1; j <= n; j++) dist[i][j] = -1;
    queue<pair<int, int>> q;
    q.push(s);
    dist[s.first][s.second] = 0;
    while (!q.empty()) {
        auto [x, y] = q.front(); q.pop();
        if (x == n && y == 1) return dist[n][1];
        for (int u : g[x])
            for (int v : g[y]) {
                if (c[u] == c[v]) continue;
                if (dist[u][v] == -1) {
                    dist[u][v] = dist[x][y] + 1;
                    q.push({u, v});
                }
            }
    }
    return -1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while (T--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> c[i], g[i].clear();
        for (int i = 1, u, v; i <= m; i++) {
            cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        cout << bfs({1, n}) << endl;
    }
    return 0;
}