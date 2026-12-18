//
// Created by Geek.Kwok on 2026/12/12.
//
#include <bits/stdc++.h>
using namespace std;

/*
 1.存反图：从终点反向搜索，求出 tp[i] 表示 i 能直接或间接到达终点
 2.遍历所有点，要求每个点j的所有出边 tp[x] 都等于 1
 3.从s开始bfs，只准走flag=1的点，求到终点t的最短路径
 */

const int N = 10005;
int n, m, s, t, dist[N];
vector<int> g[N], p[N];
bool tp[N], vis[N], flag[N];

void dfs(int u) {
    tp[u] = 1;
    for (int v : p[u])
        if (!tp[v]) dfs(v);
}

int bfs(int s) {
    memset(dist, -1, sizeof dist);
    queue<int> q;
    q.push(s);
    dist[s] = 0;
    if (!flag[s]) return -1;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        if (u == t) return dist[t];
        for (int v : g[u]) {
            if (!flag[v]) continue;
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
    return -1; // 走不到t则返回-1
}

int main() {
    cin >> n >> m;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        g[u].push_back(v);
        p[v].push_back(u); // 存反图
    }
    cin >> s >> t;
    dfs(t);
    for (int i = 1; i <= n; i++) {
        flag[i] = true;
        for (int v : g[i])
            if (!tp[v]) flag[i] = false; // 必须所有出边tp都是1才行
    }
    cout << bfs(s) << endl;
    return 0;
}