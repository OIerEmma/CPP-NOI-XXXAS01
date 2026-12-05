//
// Created by Emme.Kwok on 2026/10/30.
//
#include<bits/stdc++.h>
using namespace std;

int w[35];
bool dp[20005];

int main() {
    int W, n;
    cin >> W >> n;
    for (int i = 1; i <= n; i++) cin >> w[i];
    dp[0] = true;
    for (int i = 1; i <= n; i++)
        for (int j = W; j >= w[i]; j--)
            dp[j] = dp[j] || dp[j - w[i]];
    for (int i = W; i >= 0; i--)
        if (dp[i]) { cout << W - i << endl; break; }
    return 0;
}