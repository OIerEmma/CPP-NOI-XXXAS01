//
// Created by Emme.Kwok on 2026/10/30.
//
#include<bits/stdc++.h>
using namespace std;

int w[30], v[30];
long long dp[30005];

int main() {
    int W, n;
    cin >> W >> n;
    for (int i = 1; i <= n; i++) cin >> w[i] >> v[i];
    for (int i = 1; i <= n; i++)
        for (int j = W; j >= w[i]; j--)
            dp[j] = max(dp[j], dp[j - w[i]] + w[i] * v[i]);
    cout << dp[W] << endl;
    return 0;
}