//
// Created by Geek.Kwok on 2026/12/5.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 100005;
vector<int> g[N];
int n, m, vis[N];

void dfs(int u, int root) {
    // if (vis[u]) return; // 保证每个点只被dfs一次
    vis[u] = root;
    for (int v : g[u])
        if (!vis[v]) dfs(v, root);
}

int main() {
    cin >> n >> m;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        g[v].push_back(u); // 构建反向图(这个逆向思维还是很绝妙的！)
    }
    for (int i = n; i >= 1; i--) {
        if (!vis[i]) dfs(i, i);
    }
    for (int i = 1; i <= n; i++) cout << vis[i] << " ";
    return 0;
}

/**
7 8
7 1
1 3
5 1
1 5
1 7
7 1
7 2
1 7

预期：7 2 3 4 7 6 7
实际：7 2 3 4 5 6 7
*/