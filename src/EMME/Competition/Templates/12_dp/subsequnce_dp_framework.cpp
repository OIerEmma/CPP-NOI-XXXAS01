//
// Created by Emme.Kwok on 2026/10/28.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, a[N];

// 最大字段和
ll dp[N];
ll maxSubarray(int n, const int a[]) {
    for (int i = 1; i <= n; i++) dp[i] = -1e18;
    ll mx = -1e18;
    for (int i = 1; i <= n; i++) {
        mx = max(mx, 0LL) + a[i];
        dp[i] = max(dp[i - 1], mx);
    }
    return dp[n];
}

// LIS (O(n^2))
int dpLIS[N];
int LISslow(int n, const int a[]) {
    for (int i = 1; i <= n; i++) dpLIS[i] = 1;
    int best = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j < i; j++)
            if (a[i] > a[j]) dpLIS[i] = max(dpLIS[j] + 1, dpLIS[i]);
        best = max(best, dpLIS[i]);
    }
    return best;
}

// LIS (O(nlogn))
int LISfast(int n, const int a[]) {
    vector<int> tails;
    for (int i = 1; i <= n; i++) {
        auto it = lower_bound(tails.begin(), tails.end(), a[i]);
        if (it == tails.end()) tails.push_back(a[i]);
        else *it = a[i];
    }
    return (int)tails.size();
}

// “前i个”型（打家劫舍）
ll dpPrei[N];
ll noAdjacent(int n, const int a[]) {
    if (n >= 1) dpPrei[1] = max(0, a[1]);
    for (int i = 2; i <= n; i++)
        dpPrei[i] = max(dpPrei[i - 1], dpPrei[i - 2] + a[i]);
    return dpPrei[n];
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