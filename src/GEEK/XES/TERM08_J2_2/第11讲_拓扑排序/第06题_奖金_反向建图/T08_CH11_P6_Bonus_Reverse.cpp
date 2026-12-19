//
// Created by Geek.Kwok on 2026/12/19.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 10005;
int n, m, in[N], b[N];
vector<int> g[N];

bool topo() {
    queue<int> q;
    for (int i = 1; i <= n; i++) if (!in[i]) { q.push(i); b[i] = 100; }
    int cnt = 0;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        cnt++;
        for (int v : g[u]) {
            in[v]--;
            b[v] = max(b[v], b[u] + 1);
            if (!in[v]) q.push(v);
        }
    }
    return cnt == n;
}

int main() {
    cin >> n >> m;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        g[v].push_back(u);
        in[u]++;
    }
    if (topo()) {
        int ans = 0;
        for (int i = 1; i <= n; i++) ans += b[i];
        cout << ans;
    } else {
        cout << "Poor Xed";
    }
    return 0;
}