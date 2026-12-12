//
// Created by Geek.Kwok on 2026/12/5.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 105;
int n, m, dis[N][N], ans;
int main() {
    cin >> n >> m;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        dis[u][v] = 1;
    }

    // Floyed-Warshall Algorithm
    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                if (!dis[i][j]) dis[i][j] = dis[i][k] && dis[k][j];

    for (int i = 1; i <= n; i++) {
        int cnt = 0;
        // 我到达j点
        for (int j = 1; j <= n; j++) {
            if (i == j) continue;
            if (dis[i][j]) cnt++;
        }
        // 我从i点出发
        for (int j = 1; j <= n; j++) {
            if (i == j) continue;
            if (dis[j][i]) cnt++;
        }
        if (cnt == n - 1) ans++;
    }
    cout << ans << "\n";
    return 0;
}