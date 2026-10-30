//
// Created by Emme.Kwok on 2026/10/23.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, a[N];

ll reverseNum(ll x) {
    int sign = x < 0 ? -1 : 1;
    x = abs(x);
    ll r = 0;
    while (x > 0) {
        r = r * 10 + x % 10;
        x /= 10;
    }
    return sign * r;
}

ll countDigit(ll n, int d) {
    ll cnt = 0;
    for (ll i = 1; i <= n; i++)
        for (ll x = i; x > 0; x /= 10)
            if (x % 10 == d) cnt++;
    return cnt;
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