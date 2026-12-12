//
// Created by Geek.Kwok on 2026/12/5.
//
#include <bits/stdc++.h>
using namespace std;

int n, m, vis[100010], ans;
vector<int> g[100010];

void dfs(int u) {
    vis[u] = 1;
    for (int v : g[u])
        if (!vis[v]) dfs(v);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    for (int i = 1; i <= n; i++)
        if (!vis[i]) {
            dfs(i);
            ans++;
        }
    cout << ans << "\n";
    return 0;
}