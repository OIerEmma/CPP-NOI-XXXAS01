//
// Created by Geek.Kwok on 2026/12/26.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 100005;
int n, in[N], dp[N], vis[N];
vector<int> g[N];

int main() {
    cin >> n;
    for (int i = 1, u, v; i < n; i++) {
        cin >> u >> v;
        g[u].push_back(v);
        in[v]++;
    }
    queue<int> q;
    int cnt = 0;
    for (int i = 1; i <= n; i++)
        if (!in[i]) { q.push(i); dp[i] = 1; cnt++; vis[i] = 1; }
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : g[u]) {
            if (g[u].size() == 1) dp[v] += dp[u];
            in[v]--;
            if (!in[v]) q.push(v);
        }
    }
    for (int i = 1; i <= n; i++) if (!vis[i] && dp[i] == cnt) cout << i << "\n";
    return 0;
}