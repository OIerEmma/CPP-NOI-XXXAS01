//
// Created by Geek.Kwok on 2026/12/12.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 55;
int n, p1, p2, p3, dist[N][N][N];
char g[N][N];

int bfs() {
    memset(dist, -1, sizeof dist);
    queue<tuple<int, int, int>> q;
    q.push({p1, p2, p3});
    dist[p1][p2][p3] = 0;
    while (!q.empty()) {
        auto [np1, np2, np3] = q.front(); q.pop();
        // check
        if (np1 == np2 && np2 == np3) return dist[np1][np2][np3];
        // move np1
        for (int i = 1; i <= n; i++) {
            if (np1 == i) continue;
            if (dist[i][np2][np3] == -1 && g[np1][i] == g[np2][np3]) {
                dist[i][np2][np3] = dist[np1][np2][np3] + 1;
                q.push({i, np2, np3});
            }
        }
        // move np2
        for (int i = 1; i <= n; i++) {
            if (np2 == i) continue;
            if (dist[np1][i][np3] == -1 && g[np2][i] == g[np1][np3]) {
                dist[np1][i][np3] = dist[np1][np2][np3] + 1;
                q.push({np1, i, np3});
            }
        }
        // move np3
        for (int i = 1; i <= n; i++) {
            if (np3 == i) continue;
            if (dist[np1][np2][i] == -1 && g[np3][i] == g[np1][np2]) {
                dist[np1][np2][i] = dist[np1][np2][np3] + 1;
                q.push({np1, np2, i});
            }
        }
    }
    return -1;
}

int main() {
    while (cin >> n) {
        if (n == 0) break;
        cin >> p1 >> p2 >> p3;
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++) cin >> g[i][j];
        int ans = bfs();
        if (ans == -1) cout << "impossible" << endl;
        else cout << ans << endl;
    }
    return 0;
}