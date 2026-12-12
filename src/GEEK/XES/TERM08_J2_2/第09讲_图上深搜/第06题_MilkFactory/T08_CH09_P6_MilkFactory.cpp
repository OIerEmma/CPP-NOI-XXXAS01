//
// Created by Geek.Kwok on 2026/12/5.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 105;
vector<int> g[N];
int n, m, ans;
bool vis[N];

int dfs(int u) {
    vis[u] = true;
    int cnt = 1;
    for (int v : g[u])
        if (!vis[v]) cnt += dfs(v);
    return cnt;
}

int main() {
    cin >> n;
    for (int i = 1, u, v; i < n; i++) {
        cin >> u >> v;
        g[v].push_back(u); // 构建反向图
    }
    for (int i = 1; i <= n; i++) {
        memset(vis, 0, sizeof vis);
        if (dfs(i) == n) {
            cout << i << endl;
            return 0;
        }
    }
    cout << -1 << endl;
    return 0;
}