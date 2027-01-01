//
// Created by Geek.Kwok on 2026/12/26.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 100010;
int n, m, a[N], in[N], out[N];
vector<int> g[N];
struct node {
    int len, w;
} dp[N];

int main() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i], dp[i] = {1, a[i]};
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        g[u].push_back(v);
        in[v]++; out[u]++;
    }

    queue<int> q;
    for (int i = 1; i <= n; i++) if (!in[i]) q.push(i);
    int ans = 0;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        // LNDS
        ans = max(ans, dp[u].len);
        for (int v : g[u]) {
            if (a[v] >= dp[u].w && dp[v].len <= dp[u].len + 1) {
                if (dp[v].len == dp[u].len + 1) dp[v].w = min(dp[v].w, a[v]);
                else dp[v].w = a[v];
                dp[v].len = dp[u].len + 1;
            }
            in[v]--;
            if (!in[v]) q.push(v);
        }
    }
    cout << ans << "\n";
    return 0;
}