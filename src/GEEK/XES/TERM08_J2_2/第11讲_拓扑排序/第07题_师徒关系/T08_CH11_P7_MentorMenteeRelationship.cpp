//
// Created by Geek.Kwok on 2026/12/19.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 105;
int n, m, in[N];
vector<int> g[N];

bool topo() {
    queue<int> q;
    for (int i = 1; i <= n; i++) if (!in[i]) q.push(i);
    int cnt = 0;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        cnt++;
        for (int v : g[u]) {
            in[v]--;
            if (!in[v]) q.push(v);
        }
    }
    return cnt == n;
}

int main() {
    while (cin >> n >> m) {
        if (n == 0 && m == 0) break;
        if (m == 0) cout << "YES" << endl;
        for (int i = 1; i <= n; i++) g[i].clear(), in[i] = 0;
        for (int i = 1, u, v; i <= m; i++) {
            cin >> u >> v;
            g[u + 1].push_back(v + 1);
            in[v + 1]++;
        }
        if (topo()) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
    return 0;
}