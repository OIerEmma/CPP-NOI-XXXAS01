//
// Created by Geek.Kwok on 2026/12/11.
//

// YBT1360/LGP1135 -> G7-202312-商品交易 -> G7-202503-图上移动

#include <bits/stdc++.h>
using namespace std;

const int N = 205;
vector<int> g[N];
int n, a, b, dist[N];

void bfs(int s) {
  for (int i = 1; i <= n; i++) dist[i] = -1;
  queue<int> q;
  q.push(s);
  dist[s] = 0;
  while (!q.empty()) {
    int u = q.front(); q.pop();
    for (int v : g[u])
      if (dist[v] == -1) {
        dist[v] = dist[u] + 1;
        q.push(v);
      }
  }
}

int main() {
  cin >> n >> a >> b;
  for (int i = 1, k; i <= n; i++) {
    cin >> k;
    if (i + k <= n) g[i].push_back(i + k);
    if (i - k >= 1) g[i].push_back(i - k);
  }
  bfs(a);
  cout << dist[b] << endl;
  return 0;
}