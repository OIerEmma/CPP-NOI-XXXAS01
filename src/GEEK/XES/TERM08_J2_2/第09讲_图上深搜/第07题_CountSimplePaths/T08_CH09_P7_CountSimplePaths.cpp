//
// Created by Geek.Kwok on 2026/12/5.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 200005;
vector<int> g[N];
int n, m, cnt[N];
long long ans;

void dfs(int u) {
    for (int i = 0; i < g[u].size(); i++)
        if (g[u][i] != u) {
            int v = g[u][i];
            cnt[v] += cnt[u];
            g[u][i] = g[i][u] = u;
            dfs(v);
        }
}

int main() {
    cin >> n >> m;
    for (int i = 1, u, v; i <= m ; i++) {
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    cnt[1] = 1;
    dfs(1);
    for (int i = 1; i <= n; i++) cout << cnt[i] << " ";
    for (int i = 1; i <= n; i++) ans += cnt[i];
    cout << min(ans, (long long)1e6L) << endl;
    return 0;
}