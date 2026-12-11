//
// Created by Geek.Kwok on 2026/12/11.
//

// YBT1360/LGP1135 -> G7-202312-商品交易 -> G7-202503-图上移动

#include <bits/stdc++.h>
using namespace std;

const int N = 205;
int n, a, b, k[N];
int dist[N];

int main() {
  cin >> n >> a >> b;
  for (int i = 1; i <= n; i++) cin >> k[i];

  for (int i = 1; i <= n; i++) dist[i] = -1;
  queue<int> q;
  q.push(a);
  dist[a] = 0;
  while (!q.empty()) {
    int u = q.front(); q.pop();
    int nxt[] = {u + k[u], u - k[u]};
    for (int i = 0; i < 2; i++) {
      int nb = nxt[i];
      if (nb < 1 || nb > n) continue;
      if (dist[nb] != -1) continue;
      dist[nb] = dist[u] + 1;
      q.push(nb);
    }
  }

  cout << dist[b] << endl;
  return 0;
}