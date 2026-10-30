//
// Created by Emme.Kwok on 2026/10/25.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, a[N];

ll sum1(ll n) { return n * (n - 1) / 2; }
ll sum2(ll n) { return n * (n - 1) * (2 * n - 1) / 6; }
ll arith(ll a1, ll an, ll cnt) {
    return (a1 + an) * cnt / 2;
}

ll brute(int x) {
    ll s = 0;
    for (int i = 1; i <= x; i++) s += i % 3; // 根据题目要求改动
    return s;
}

void print() {
    for (int i = 1; i <= 20; i++)
        cout << i << ":" << brute(i) << "\n";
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