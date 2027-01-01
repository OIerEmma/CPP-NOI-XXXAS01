//
// Created by Geek.Kwok on 2026/12/26.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 100005;
int n, m, in[N], dp[N];
vector<int> g[N];

int main() {
    cin >> n >> m;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        g[u].push_back(v);
        in[v]++;
    }
    queue<int> q;
    for (int i = 1; i <= n; i++) if (!in[i]) { q.push(i); dp[i] = 1; }
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : g[u]) {
            dp[v] = max(dp[v], dp[u] + 1);
            in[v]--;
            if (!in[v]) q.push(v);
        }
    }
    for (int i = 1; i <= n; i++) cout << dp[i] << "\n";
    return 0;
}