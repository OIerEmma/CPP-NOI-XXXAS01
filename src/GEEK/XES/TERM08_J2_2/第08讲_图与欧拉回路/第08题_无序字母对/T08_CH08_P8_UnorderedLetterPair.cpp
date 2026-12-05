//
// Created by Geek.Kwok on 2026/11/28.
//
#include <bits/stdc++.h>
using namespace std;

int n, g[55][55], d[55], ans[1505], cnt;

int id(char c) {
    if (c >= 'A' && c <= 'Z') return c - 'A' + 1;
    else return c - 'a' + 27;
}

char ch(int i) {
    if (i >= 1 && i <= 26) return i + 'A' - 1;
    else return i + 'a' - 27;
}

void dfs(int u) {
    for (int v = 1; v <= 52; v++)
        if (g[u][v]) {
            g[u][v]--, g[v][u]--;
            dfs(v);
        }
    ans[++cnt] = u;
}

int main() {      Z
    cin >> n;
    for (int i = 1; i <= n; i++) {
        char a, b;
        cin >> a >> b;
        d[id(a)]++, d[id(b)]++;
        g[id(a)][id(b)]++, g[id(b)][id(a)]++;
    }
    int s = 1; while (!d[s]) s++;
    for (int i = 1; i <= 52; i++) if (d[i] % 2) { s = i; break; }
    dfs(s);
    for (int i = cnt; i >= 1; i--) cout << ch(ans[i]);
    return 0;
}