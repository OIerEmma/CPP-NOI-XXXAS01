//
// Created by Geek.Kwok on 2026/11/21.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 50005;
int n;
int ch[N][2], a[N];
long long sum[N], total, ans;

void dfs(int root) {
    if (!root) return;
    dfs(ch[root][0]);
    dfs(ch[root][1]);
    sum[root] = sum[ch[root][0]] + sum[ch[root][1]] + a[root];
}

int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i], total += a[i];
    for (int i = 1; i <= n; i++) cin >> ch[i][0] >> ch[i][1];
    dfs(1);
    for (int i = 2; i <= n; i++) ans = max(ans, sum[i] * (total - sum[i]));
    cout << ans << endl;
    return 0;
}