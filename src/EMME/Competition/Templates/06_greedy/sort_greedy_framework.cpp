//
// Created by Emme.Kwok on 2026/10/25.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, a[N];

int minGroup(int a[], int w) {
    sort(a + 1, a + n + 1);
    int i = 0, j = n, group = 0;
    while (i <= j) {
        while (i < j && a[i] + a[j] <= w) i++;
        j--;
        group++;
    }
    return group;
}

double minAvgWait(int t[], int n) {
    sort(t + 1, t + n + 1);
    ll tot = 0, now = 0;
    for (int i = 1; i <= n; i++) {
        tot += now;
        now += t[i];
    }
    return (double)tot / n;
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