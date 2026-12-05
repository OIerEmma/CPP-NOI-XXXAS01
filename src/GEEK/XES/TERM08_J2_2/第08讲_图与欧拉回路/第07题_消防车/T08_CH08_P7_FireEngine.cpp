//
// Created by Geek.Kwok on 2026/11/28.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 25;
int g[N][N], n, k, m, f[N], cnt;
vector<int> path;

void dfs(int u) {
    if (u == k) {
        cnt++;
        for (auto e : path) cout << e << " ";
        cout << u << endl;
        return;
    }
    f[u] = 1;
    path.push_back(u);
    for (int v = 1; v <= n; v++)
        if (g[u][v] && !f[v]) dfs(v);
    path.pop_back();
    f[u] = 0;
}

int main() {
    cin >> n >> k >> m;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        g[u][v] = g[v][u] = 1;
    }
    dfs(1);
    cout << cnt << endl;
    return 0;
}