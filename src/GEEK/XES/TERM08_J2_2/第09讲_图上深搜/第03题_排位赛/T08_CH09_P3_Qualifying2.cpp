//
// Created by Geek.Kwok on 2026/12/5.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 105;
vector<int> g[N];
int n, m, strong[N], weak[N], ans;
bool vis[N];

void dfs(int u, int root) { // root 表示这次 dfs 是从谁出发
    vis[u] = 1;
    for (int v : g[u]) {
        if (!vis[v]) {
            weak[root]++, strong[v]++;
            dfs(v, root);
        }
    }
}

int main() {
    cin >> n >> m;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        g[u].push_back(v);
    }
    for (int i = 1; i <= n; i++) {
        memset(vis, 0, sizeof vis);
        dfs(i, i);
    }
    for (int i = 1; i <= n; i++)
        if (strong[i] + weak[i] == n - 1) ans++;
    cout << ans << "\n";
    return 0;
}