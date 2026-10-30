//
// Created by Emme.Kwok on 2026/10/23.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, a[N];

ll gcd(ll a, ll b) { return b == 0 ? a : gcd(b, a % b); }
ll lcm(ll a, ll b) { return a / gcd(a, b) * b; }

struct Frac {
    ll p, q;
};
Frac makeFrac(ll p, ll q) {
    if (q < 0) { p = -p, q = -q; }
    ll g = gcd(llabs(p), q);
    return {p / g, q / g};
}
void printFrac(Frac f) {
    if (f.q == 1) cout << f.p;
    else cout << f.p << "/" << f.q;
}

bool lessFrac(Frac a, Frac b) { return a.p * b.q < a.q * b.p; }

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