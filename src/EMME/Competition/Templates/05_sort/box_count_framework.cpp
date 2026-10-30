//
// Created by Emme.Kwok on 2026/10/25.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int cnt[N];

int main() {
    freopen("xxx.in", "r", stdin);
    freopen("xxx.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    // 解题
    int n, w;
    cin >> n >> w;
    for (int i = 1, s; i <= n; i++) {
        cin >> s;
        cnt[s]++;
        int k = max(1, i * w / 100), sum = 0;
        for (int v = 600; v >= 0; v--) {
            sum += cnt[v];
            if (sum >= k) { cout << v << "\n"; break; }
        }
    }
    return 0;
}