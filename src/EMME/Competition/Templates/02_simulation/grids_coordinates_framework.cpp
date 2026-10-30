//
// Created by Emme.Kwok on 2026/10/26.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int dx[] = {1, -1, 0, 0};
const int dy[] = {0, 0, 1, -1};
bool vis[1005][1005];
char a[1005][1005];
int n;
int explore(int x, int y, int n, int m, int k, int d) {
    int cnt = 0;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++) vis[i][j] = true;
    vis[x][y] = true;
    for (int step = 1; step <= k; step++) {
        int nx = x + dx[d], ny = y + dy[d];
        if (nx >= 1 && nx <= n && ny >= 1 && ny <= m && a[nx][ny] == '.') {
            vis[nx][ny] = true;
            cnt++;
        } else {
            d = (d + 1) % 4;
        }
    }
    return cnt;
}

const int dx8[] = {0, 0, 1, -1, 1, -1, 1, -1};
const int dy8[] = {1, -1, 0, 0, 1, -1, -1, 1};
char mp[1005][1005];
int mineAround(int n, int m, int x, int y) {
    int cnt = 0;
    for (int k = 0; k < 8; k++) {
        int nx = x + dx8[k], ny = y + dy8[k];
        if (nx >= 1 && nx <= n && ny >= 1 && ny <= m && a[nx][ny] == '*') cnt++;
    }
    return cnt;
}

int main() {
    freopen("xxx.in", "r", stdin);
    freopen("xxx.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    // 解题
    return 0;
}