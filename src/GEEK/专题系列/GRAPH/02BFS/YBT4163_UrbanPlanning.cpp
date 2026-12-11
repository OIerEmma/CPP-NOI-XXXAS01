//
// Created by Geek.Kwok on 2026/12/11.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 2005;
int n, m, dist[N];
vector<int> g[N];

int bfs(int s) {
  for (int i = 1; i <= n; i++) dist[i] = -1;
  queue<int> q;
  q.push(s);
  dist[s] = 0;
  int mx = 0;
  while (!q.empty()) {
    int u = q.front(); q.pop();
    if (dist[u] > mx) mx = dist[u];
    for (int v : g[u])
      if (dist[v] == -1) {
        dist[v] = dist[u] + 1;
        q.push(v);
      }
  }
  return mx;
}

int main() {
  cin >> n >> m;
  for (int i = 1, u, v; i <= m; i++) {
    cin >> u >> v;
    g[u].push_back(v), g[v].push_back(u);
  }
  int ans = 1, best = bfs(1);
  for (int i = 2; i <= n; i++) {
    int curr = bfs(i);
    if (curr < best) { best = curr; ans = i; }
  }
  cout << ans << endl;
  return 0;
}