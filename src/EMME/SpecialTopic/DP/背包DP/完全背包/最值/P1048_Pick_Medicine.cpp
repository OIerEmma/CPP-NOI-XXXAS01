//
// Created by Emme.Kwok on 2026/11/16.
//
#include<bits/stdc++.h>
using namespace std;

int w[105], v[105], dp[1005];

int main() {
    int t, m;
    cin >> t >> m;
    for (int i = 1; i <= m; i++) cin >> w[i] >> v[i];
    for (int i = 1; i <= m; i++)
        for (int j = t; j >= w[i]; j--)
            dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
    cout << dp[t] << endl;
    return 0;
}