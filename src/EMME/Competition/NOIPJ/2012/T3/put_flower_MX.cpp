//
// Created by Emme.Kwok on 2026/10/30.
//
#include<bits/stdc++.h>
using namespace std;

const int MOD = 1e6 + 7;
int a[105];
long long dp[105];

int main() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i];
    dp[0] = 1;
    for (int i = 1; i <= n; i++)
        for (int j = m; j >= 0; j--)
            for (int t = 1; t <= a[i] && t <= j; t++)
                dp[j] = (dp[j] + dp[j - t]) % MOD;
    cout << dp[m] << endl;
    return 0;
}