//
// Created by Geek.Kwok on 2026/12/5.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 10005;
vector<int> g[N];
int n, m, color[N];
int cnt[3], ans;

void dfs(int u, int c) {
    color[u] = c;
    cnt[c]++;
    for (int v : g[u]) {
        if (!color[v]) dfs(v, 3 - c);
        else if (color[v] == color[u]) {
            cout << "Impossible"; exit(0);
        }
    }
}

int main() {
    cin >> n >> m;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    for (int i = 1; i <= n; i++) {
        if (color[i]) continue;
        cnt[1] = cnt[2] = 0;
        dfs(i, 1);
        ans += min(cnt[1], cnt[2]);
    }
    cout << ans << "\n";
    return 0;
}