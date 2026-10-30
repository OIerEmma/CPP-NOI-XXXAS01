//
// Created by Emme.Kwok on 2026/10/23.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, a[N];

int winners(int i, int w) {
    return max(1, i * w / 100);
}

double fixZero(double x, double eps) {
    return fabs(x) < eps ? 0.0 : x;
}

void printDemo(double x) {
    printf("%.3lf", fixZero(x, 0.0005));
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