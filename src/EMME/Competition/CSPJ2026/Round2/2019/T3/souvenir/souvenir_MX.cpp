//
// Created by Emme.Kwok on 2026/10/30.
//
#include<bits/stdc++.h>
using namespace std;

int p[105][105], dp[10005];

int main() {
    int t, n, m;
    cin >> t >> n >> m;
    for (int i = 1; i <= t; i++)
        for (int j = 1; j <= n; j++) cin >> p[i][j];
    for (int i = 1; i < t; i++) {
        for (int j = 1; j <= m; j++) dp[j] = 0;
        for (int j = 1; j <= n; j++) {
            int cost = p[i][j], gain = p[i + 1][j] - p[i][j];
            for (int k = cost; k <= m; k++)
                dp[k] = max(dp[k], dp[k - cost] + gain);
        }
        m += dp[m];
    }
    cout << m << endl;
    return 0;
}