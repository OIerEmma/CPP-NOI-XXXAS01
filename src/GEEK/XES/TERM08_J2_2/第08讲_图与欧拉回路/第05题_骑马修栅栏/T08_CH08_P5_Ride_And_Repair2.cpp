//
// Created by Geek.Kwok on 2026/11/28.
//
#include <bits/stdc++.h>
using namespace std;

int m, g[510][510], d[510], ans[1050], cnt;

void dfs(int u) {
    for (int v = 1; v <= 500; v++)
        if (g[u][v]) {
            g[u][v]--; g[v][u]--; // 相当于删除一条u-v的边
            dfs(v);
        }
    ans[++cnt] = u; // 在回溯时记录答案
}

int main() {
    cin >> m;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        g[u][v]++; g[v][u]++;
        d[u]++; d[v]++;
    }
    int s = 1;
    while (d[s]==0) s++; // 找到最小的有边的点
    for (int i = 1; i <= 500; i++)
        if (d[i] % 2) {
            s = i;
            break;
        }
    dfs(s);
    for (int i = cnt; i >= 1; i--)
        cout << ans[i] << "\n";
    return 0;
}