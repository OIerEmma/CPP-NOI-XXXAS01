//
// Created by Geek.Kwok on 2026/11/28.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 405;
int n, m, d[N], g[N][N], ans = 1e9;

int main() {
    cin >> n >> m;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        g[u][v] = g[v][u] = 1;
        d[u]++, d[v]++;
    }
    for (int i = 1; i <= n; i++)
        for (int k = i+1; k <= n; k++)
            for (int j = k+1; j <= n; j++)
                if (g[i][k] && g[k][j] && g[j][i])
                    ans = min(ans, d[i] + d[k] + d[j] - 6);
    cout << (ans == 1e9 ? -1 : ans) << endl;
    return 0;
}