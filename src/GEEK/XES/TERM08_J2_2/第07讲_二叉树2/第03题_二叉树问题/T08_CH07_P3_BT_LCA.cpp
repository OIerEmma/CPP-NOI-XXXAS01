//
// Created by Geek.Kwok on 2026/11/21.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 100005;
int n, u, v;
int ch[N][2];
int dep[N], cnt[N], fa[N];
int maxdep, width;

void dfs(int u, int d) {
    if (!u) return;
    dep[u] = d; cnt[d]++;
    maxdep = max(maxdep, d);
    width = max(width, cnt[d]);
    if (ch[u][0]) {
        fa[ch[u][0]] = u;
        dfs(ch[u][0], d + 1);
    }
    if (ch[u][1]) {
        fa[ch[u][1]] = u;
        dfs(ch[u][1], d + 1);
    }
}

int lca(int x, int y) {
    if (dep[x] < dep[y]) swap(x, y);
    while (dep[x] > dep[y]) x = fa[x];
    while (x != y) { x = fa[x]; y = fa[y]; }
    return x;
}

int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> ch[i][0] >> ch[i][1];
    cin >> u >> v;
    dfs(1, 1);
    int p = lca(u, v);
    int dis = dep[u] - dep[p] + dep[v] - dep[p];
    cout << maxdep << "\n" << width << "\n" << dis << "\n";
    return 0;
}