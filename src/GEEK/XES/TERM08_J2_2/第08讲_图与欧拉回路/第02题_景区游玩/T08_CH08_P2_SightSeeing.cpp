//
// Created by Geek.Kwok on 2026/11/28.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 25;
int g[N][N], f[N];
int n, m, ans;

void dfs(int u, int path) {
    ans = max(ans, path);
    f[u] = 1;
    for (int v = 1; v <= n; v++)
        if (u != v && g[u][v] > 0 && !f[v])
            dfs(v, path + g[u][v]);
    f[u] = 0;
}

int main() {
    cin >> n >> m;
    for (int i = 1, u, v, w; i <= m; i++) {
        cin >> u >> v >> w;
        g[u][v] = g[v][u] = w;
    }
    for (int i = 1; i <= n; i++) dfs(i, 0);
    cout << ans << "\n";
    return 0;
}