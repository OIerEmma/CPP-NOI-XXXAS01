//
// Created by Geek.Kwok on 2026/12/12.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 100005;
int n, m, dist[N];
vector<int> g[N];

void dfs(int u) {
    dist[u] = 1;
    cout << u << " ";
    for (int v : g[u])
        if (dist[v] == -1) dfs(v);
}

void bfs(int s) {
    memset(dist, -1, sizeof dist);
    queue<int> q;
    q.push(s);
    dist[s] = 0;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        cout << u << " ";
        for (int v : g[u])
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
    }
}

int main() {
    cin >> n >> m;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        g[u].push_back(v);
    }
    for (int i = 1; i <= n; i++) sort(g[i].begin(), g[i].end());
    memset(dist, -1, sizeof dist);
    dfs(1);
    cout << endl;
    bfs(1);
    return 0;
}