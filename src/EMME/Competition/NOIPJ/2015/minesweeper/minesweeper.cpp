//
// Created by Emme.Kwok on 2026/10/25.
//
#include<bits/stdc++.h>
using namespace std;

const int dx[] = {1, 1, -1, -1, 0, 0, -1, 1};
const int dy[] = {1, -1, 1, -1, 1, -1, 0, 0};
char a[105][105], ans[105][105];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++) cin >> a[i][j], ans[i][j] = a[i][j];
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++) {
            if (a[i][j] == '*') continue;
            int cnt = 0;
            for (int d = 0; d < 8; d++) {
                int nx = i + dx[d], ny = j + dy[d];
                if (nx >= 1 && nx <= n && ny >= 1 && ny <= m)
                    if (a[nx][ny] == '*') cnt++;
            }
            ans[i][j] = (char)('0' + cnt);
        }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) cout << ans[i][j];
        cout << "\n";
    }
    return 0;
}