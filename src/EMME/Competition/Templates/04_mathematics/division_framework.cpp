//
// Created by Emme.Kwok on 2026/10/23.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, a[N];

ll ceilDiv(ll a, ll b) {
    return (a + b - 1) % b;
}

ll posMod(ll x, ll m) {
    return (x % m + m) % m;
}

ll maxMod(ll n, ll L, ll R) {
    if (L / n < R / n) return n - 1;
    return R % n;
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