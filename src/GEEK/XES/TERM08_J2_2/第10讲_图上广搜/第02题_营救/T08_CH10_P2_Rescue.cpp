//
// Created by Geek.Kwok on 2026/12/12.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 10005, INF = 0x3f3f3f3f;
int n, m, s, t, dist[N];
vector<pair<int, int>> g[N];

int bfs(int s) {
    for (int i = 1; i <= n; i++) dist[i] = -1;
    queue<pair<int, int>> q;
    q.push({s, INF});
    dist[s] = 0;
    int mx = 1e9;
    while (!q.empty()) {
        pair<int, int> u = q.front(); q.pop();
        if (u.first == t) continue;
        cout << "(" << u.first << "," << u.second << ")" << " ";
        for (auto [v, w] : g[u.first]) {
            if (dist[v] == -1 || dist[v] < w) {
                dist[v] = w;
                if (v == t && w < mx) mx = w;
                q.push({v, dist[v]});
            }
        }
    }
    return mx;
}

int main() {
    cin >> n >> m >> s >> t;
    for (int i = 1, u, v, w; i <= m; i++) {
        cin >> u >> v >> w;
        g[u].push_back({v, w});
        g[v].push_back({u, w});
    }
    cout << bfs(s) << endl;
    return 0;
}
