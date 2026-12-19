//
// Created by Geek.Kwok on 2026/12/19.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 10005;
int n, m, ind[N], bonus[N];
vector<int> g[N];

bool toposort() {
    queue<int> q;
    for (int i = 1; i <= n; i++) if (!ind[i]) { q.push(i); bonus[i] = 100; }
    int cnt = 0;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        cnt++;
        for (int v : g[u]) {
            bonus[v] = max(bonus[v], bonus[u] + 1);
            ind[v]--;
            if (!ind[v]) q.push(v);
        }
    }
    return cnt == n;
}

int main() {
    cin >> n >> m;
    for (int i = 1, a, b; i <= m; i++) {
        cin >> a >> b;
        g[a].push_back(b);
        ind[b]++;
    }
    if (toposort()) {
        int ans = 0;
        for (int i = 1; i <= n; i++) ans += bonus[i];
        cout << ans;
    } else {
        cout << "Poor Xed";
    }
    return 0;
}
