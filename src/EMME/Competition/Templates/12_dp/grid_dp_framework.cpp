//
// Created by Emme.Kwok on 2026/10/29.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int MN = 1005, MM = 1005;
const int dx[] = {0, -1, -1, 1, 1, 2, 2, -2, -2};
const int dy[] = {0, 2, -2, 2, -2, 1, -1, 1, -1};
bool block[MN][MM];
ll dp[MN][MM];
ll crossRiver(int n, int m, int hx, int hy) {
    for (int i = 0; i < 9; i++) {
        int nx = hx + dx[i], ny = hy + dy[i];
        if (nx >= 0 && nx <= n && ny >= 0 && ny <= m) block[nx][ny] = true;
    }
    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= m; j++) {
            if (i == 0 && j == 0) { dp[i][j] = 1; continue; }
            if (block[i][j]) { dp[i][j] = 0; continue; }
            dp[i][j] = (i > 0 ? dp[i - 1][j] : 0) + (j > 0 ? dp[i][j - 1] : 0);
        }
    return dp[n][m];
}

const int WN = 1005;
ll a[WN][WN], dp2[WN][WN], down[WN], up[WN];
ll gridMax(int n, int m) {
    dp2[1][1] = a[1][1];
    for (int i = 2; i <= n; i++) dp2[i][1] = dp2[i - 1][1] + a[i][1];
    for (int j = 1; j <= m; j++) {
        up[1] = dp2[1][j - 1] + a[1][j];
        for (int i = 2; i <= n; i++) up[i] = max(up[i - 1], dp2[i][j - 1]) + a[i][j];
        down[n] = dp[n][j - 1] + a[n][j];
        for (int i = n - 1; i >= 1; i--) down[i] = max(down[i + 1], dp2[i][j - 1]) + a[i][j];
        for (int i = 1; i <= n; i++) dp2[i][j] = max(up[i], down[i]);
    }
    return dp2[n][m];
}

int main() {
    freopen("xxx.in", "r", stdin);
    freopen("xxx.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    // 解题
    return 0;
}