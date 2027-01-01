//
// Created by Geek.Kwok on 2026/12/26.
//
#include <bits/stdc++.h>
using namespace std;

struct node { string s, t; double oc, acc, sc; } a[105];
int ans[10];

bool cmp(node l, node r) {
    if (l.sc != r.sc) return l.sc > r.sc;
    if (l.oc != r.oc) return l.oc < r.oc;
    if (l.acc != r.acc) return l.acc < r.acc;
    return l.s < r.s;
}

int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i].s >> a[i].t >> a[i].oc >> a[i].acc >> a[i].sc;
    sort(a + 1, a + n + 1, cmp);
    map<string, int> mp, mp2;
    for (int i = 1; i <= n; i++) {
        mp[a[i].s]++;
        if (mp2.size() < 5) mp2[a[i].s]++;
    }
    set<string> s;
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (s.count(a[i].s)) continue;
        s.insert(a[i].s);
        cout << a[i].s << " " << mp[a[i].s] << "\n";
        cnt++;
        if (cnt >= mp2.size()) break;
    }
    return 0;
}