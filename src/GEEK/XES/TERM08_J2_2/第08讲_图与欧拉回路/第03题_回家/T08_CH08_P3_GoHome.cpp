//
// Created by Geek.Kwok on 2026/11/28.
//
#include <bits/stdc++.h>
using namespace std;

int m;
int dis[100][100];

int id(char c) {
    if (c >= 'A' && c <= 'Z') return c - 'A' + 1;
    else return c - 'a' + 27;
}

int main() {
    memset(dis, 0x3f, sizeof dis); // 用极大值来表示u和v不能到达
    for (int i = 1; i <= 52; i++) dis[i][i] = 0;
    cin >> m;
    for (int i = 1; i <= m; i++) {
        char a, b;
        int w;
        cin >> a >> b >> w;
        int u = id(a), v = id(b);
        dis[u][v] = min(dis[u][v], w);
        dis[v][u] = min(dis[v][u], w);
    }
    // Floyed-Warshall Algorithm
    for (int k = 1; k <= 52; k++)
        for (int i = 1; i <= 52; i++)
            for (int j = 1; j <= 52; j++)
                dis[i][j] = min(dis[i][j], dis[i][k] + dis[k][j]);
    int ans = 1e9;
    char pos;
    for (char c = 'A'; c <= 'Y'; c++) {
        int u = id(c), v = id('Z');
        if (dis[u][v] < ans) ans = dis[u][v], pos = c;
    }
    cout << pos << " " << ans << endl;
    return 0;
}