//
// Created by Geek.Kwok on 2026/12/11.
//

// LGP1364/YBT1338 -> YBT4163[G7-202512-城市规划]

#include <bits/stdc++.h>
using namespace std;

const int N = 105;
int n, w[N], dist[N];
vector<int> g[N];

long long bfs(int s) {
    for (int i = 1; i <= n; i++) dist[i] = -1;
    queue<int> q;
    q.push(s);
    dist[s] = 0;
    long long sum = 0;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        sum += (long long) w[u] * dist[u] ;
        for (int v : g[u])
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
    }
    return sum;
}

int main() {
    cin >> n;
    for (int i = 1, l, r; i <= n; i++) {
        cin >> w[i] >> l >> r;
        if (l) g[i].push_back(l), g[l].push_back(i);
        if (r) g[i].push_back(r), g[r].push_back(i);
    }
    long long best = bfs(1);
    for (int i = 2; i <= n; i++) {
        long long curr = bfs(i);
        if (curr < best) best = curr;
    }
    cout << best << endl;
    return 0;
}