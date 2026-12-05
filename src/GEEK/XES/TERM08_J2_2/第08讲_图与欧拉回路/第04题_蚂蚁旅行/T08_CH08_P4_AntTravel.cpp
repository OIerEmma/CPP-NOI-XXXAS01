//
// Created by Geek.Kwok on 2026/11/28.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 1005;
int n, m, s;
int du[N];

int main() {
    cin >> n >> m;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        du[u]++, du[v]++;
    }
    for (int i = 1; i <= n; i++) if (du[i]%2 == 1) s++;
    if (s == 0) cout << 1 << "\n";
    else cout << s/2 << "\n";
    return 0;
}