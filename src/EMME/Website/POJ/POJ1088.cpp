//
// Created by Emme.Kwok on 2026/11/8.
//
#include<bits/stdc++.h>
using namespace std;

const int dx[] = {0, 0, 1, -1};
const int dy[] = {1, -1, 0, 0};
int a[105][105], f[105][105], n, m;

int dp(int i, int j) {
    if (f[i][j] > 1) return f[i][j];
    for (int k = 0; k < 4; k++) {
        int x = i + dx[k], y = j + dy[k];
        if (x >= 1 && x <= n && y >= 1 && y <= m && a[x][y] < a[i][j])
            f[i][j] = max(f[i][j], dp(x, y) + 1);
    }
    return f[i][j];
}

int main() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++) cin >> a[i][j], f[i][j] = 1;
    int ans = 0;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            ans = max(ans, dp(i, j));
    cout << ans << endl;
    return 0;
}