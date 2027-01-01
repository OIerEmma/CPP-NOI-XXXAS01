//
// Created by Geek.Kwok on 2026/12/26.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 100010;
int n, m, c, in[N], dp[N];
vector<pair<int, int>> g[N];

int main() {
    cin >> n >> m >> c;
    for (int i = 1; i <= n; i++) cin >> dp[i];
    for (int i = 1, u, v, w; i <= c; i++) {
        cin >> u >> v >> w;
        g[u].push_back({v, w});
        in[v]++;
    }
    queue<int> q;
    for (int i = 1; i <= n; i++) if (!in[i]) q.push(i);
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (auto [v,w]: g[u]) {
            dp[v] = max(dp[v], dp[u] + w);
            in[v]--;
            if (!in[v]) q.push(v);
        }
    }
    for (int i = 1; i <= n; i++) cout << dp[i] << "\n";
    return 0;
}