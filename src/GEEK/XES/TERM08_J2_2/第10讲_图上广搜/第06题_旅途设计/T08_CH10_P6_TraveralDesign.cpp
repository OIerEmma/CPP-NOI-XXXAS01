//
// Created by Geek.Kwok on 2026/12/12.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 2005;
int n, m, vis[N], ans;
vector<int> g[N];

void dfs(int u) {
    ans++;
    vis[u] = 1;
    for (int v : g[u])
        if (!vis[v]) dfs(v);
}

int main() {
    cin >> n >> m;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        g[u].push_back(v);
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) vis[j] = 0;
        dfs(i);
    }
    cout << ans << endl;
    return 0;
}