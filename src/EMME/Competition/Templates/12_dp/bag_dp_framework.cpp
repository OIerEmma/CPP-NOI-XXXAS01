//
// Created by Emme.Kwok on 2026/10/30.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int BN = 105, BV = 100005;
int n, W, w[BN], v[BN], cnt[BN];
ll dp[BN];

ll knapsack01() {
    for (int i = 1; i <= n; i++)
        for (int j = W; j >= w[i]; j--)
            dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
    return dp[W];
}

ll knapsackComplete() {
    for (int i = 1; i <= n; i++)
        for (int j = w[i]; j <= W; j++)
            dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
    return dp[W];
}

bool ok[BN];
bool canFill() {
    ok[0] = true;
    for (int i = 1; i <= n; i++)
        for (int j = W; j >= w[i]; j--)
            ok[j] = ok[j] || ok[j - w[i]];
    return ok[W];
}

const int MOD = 1e9 + 7;
ll ways[BN];
ll countWays01() {
    ways[0] = 1;
    for (int i = 1; i <= n; i++)
        for (int j = W; j >= w[i]; j--)
            ways[j] = (ways[j] + ways[j - w[i]]) % MOD;
    return ways[W];
}

int ww[BN], vv[BN];
ll knapsackMulti() {
    for (int i = 1; i <= n; i++) {
        int c = cnt[i];
        for (int k = 1; c > 0; k *= 2) {
            int t = min(k, c);
            int ww = w[i] * t, vv = v[i] * t;
            for (int j = W; j >= ww; j--)
                dp[j] = max(dp[j], dp[j - ww] + vv);
            c -= t;
        }
    }
    return dp[W];
}

int main() {
    freopen("xxx.in", "r", stdin);
    freopen("xxx.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    // 解题
    return 0;
}