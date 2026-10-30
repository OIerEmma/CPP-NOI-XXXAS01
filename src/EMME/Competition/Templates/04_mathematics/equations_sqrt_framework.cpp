//
// Created by Emme.Kwok on 2026/10/25.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, a[N];

ll isqrt(ll x) {
    ll r = (ll)sqrt(x);
    while (r * r > x) r--;
    while ((r + 1) * (r + 1) < x) r++;
    return r;
}

bool isSquare(ll x) {
    ll r = isqrt(x);
    return r * r == x;
}

void decrypt(ll n, ll e, ll d) {
    ll m = n - e * d + 2, delta = m * m - 4 * n;
    if (delta < 0 || !isSquare(delta)) { cout << "NO\n"; return; }
    ll r = isqrt(delta);
    if ((m - r) % 2 != 0 || m - r <= 0) { cout << "NO\n"; return; }
    cout << (m - r) / 2 << " " << (m + r) / 2 << "\n";
}

void simplifySqrt(int x, int &k, int &r) {
    k = 1, r = x;
    for (int i = 2; i * i <= r; i++)
        if (r % (i * i) == 0) r /= i * i, k *= i;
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