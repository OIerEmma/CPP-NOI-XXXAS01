//
// Created by Geek.Kwok on 2026/12/19.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 10005;
int n, t[N];

int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        int id, len, x;
        cin >> id >> len >> x;
        while (x != 0) {
            t[i] = max(t[i], t[x]);
            cin >> x;
        }
        t[i] += len;
    }
    int ans = 0;
    for (int i = 1; i <= n; i++) ans = max(ans, t[i]);
    cout << ans;
    return 0;
}