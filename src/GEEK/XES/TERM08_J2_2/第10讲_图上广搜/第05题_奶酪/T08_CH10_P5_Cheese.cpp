//
// Created by Geek.Kwok on 2026/12/12.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 1005;
int T, n, h, r, x[N], y[N], z[N], vis[N], flag;
vector<int> g[N];

bool checkDist(int x1, int y1, int z1, int x2, int y2, int z2) {
    return 1LL * (x1 - x2) * (x1 - x2) + 1LL * (y1 - y2) * (y1 - y2) + 1LL * (z1 - z2) * (z1 - z2) <= 4LL * r * r;
}

void dfs(int u) {
    vis[u] = 1;
    if (u == n + 2) { flag = 1; return; }
    for (int v : g[u])
        if (!vis[v]) dfs(v);
}

int main() {
    cin >> T;
    while (T--) {
        cin >> n >> h >> r;
        for (int i = 1; i <= n + 2; i++) g[i].clear(), vis[i] = 0;
        for (int i = 1; i <= n; i++) {
            cin >> x[i] >> y[i] >> z[i];
            for (int j = 1; j < i; j++) {
                if (checkDist(x[i], y[i], z[i], x[j], y[j], z[j])) {
                    g[i].push_back(j);
                    g[j].push_back(i);
                }
            }
            if (z[i] <= r) g[i].push_back(n + 1), g[n + 1].push_back(i);
            if (z[i] >= h - r) g[i].push_back(n + 2), g[n + 2].push_back(i);
        }
        flag = 0;
        dfs(n + 1);
        cout << (flag ? "Yes" : "No") << endl;
    }
    return 0;
}