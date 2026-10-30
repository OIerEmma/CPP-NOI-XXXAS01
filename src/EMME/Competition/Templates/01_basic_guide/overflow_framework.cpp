//
// Created by Emme.Kwok on 2026/10/23.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, a[N];

ll powerCap(ll a, ll b) {
    const ll LIMIT = 1e9;
    if (a == 1) return 1;
    ll r = 1;
    for (ll i = 1; i <= b; i++) {
        r *= a;
        if (r > LIMIT) return -1;
    }
    return r;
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