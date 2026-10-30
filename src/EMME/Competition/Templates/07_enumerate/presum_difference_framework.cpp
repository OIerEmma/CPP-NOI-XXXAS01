//
// Created by Emme.Kwok on 2026/10/26.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int MN = 100005;
int n;
ll a[MN], pre[MN];
int b[MN], px[MN];
ll preMax[MN], sufMax[MN], diff[MN];

void buildSum() {
    pre[0] = 0;
    for (int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
}
ll rangeSum(int l, int r) { return pre[r] - pre[l - 1]; }

void buildXor() {
    pre[0] = 0;
    for (int i = 1; i <= n; i++) pre[i] = pre[i - 1] ^ a[i];
}
ll rangeXor(int l, int r) { return pre[r] ^ pre[l - 1]; }

void buildMax() {
    preMax[0] = sufMax[n] = -1e18;
    for (int i = 1; i <= n; i++) preMax[i] = max(preMax[i - 1], a[i]);
    for (int i = n; i >= 1; i--) sufMax[i] = max(sufMax[i + 1], a[i]);
}

void rangeAdd(int l, int r, int v) {
    diff[l] += v;
    diff[r + 1] -= v;
}
void restore() {
    ll cur = 0;
    for (int i = 1; i <= n; i++) cur += diff[i], a[i] += cur;
}
void mainRangeDiff(int t) {
    int l, r, v;
    while (t--) {
        cin >> l >> r >> v;
        rangeAdd(l, r, v);
    }
    restore();
    for (int i = 1; i <= n; i++) cout << a[i] << " ";
    cout << "\n";
}

const int N = 1005;
ll s2[N][N], g[N][N];
void build2DSum(int n, int m) {
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            s2[i][j] = g[i][j] + s2[i][j - 1] + s2[i - 1][j] - s2[i - 1][j - 1];
}
ll rect(int x1, int y1, int x2, int y2) {
    return s2[x2][y2] - s2[x1 - 1][y1] - s2[x1][x1 - 1] + s2[x1 - 1][y1 - 1];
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