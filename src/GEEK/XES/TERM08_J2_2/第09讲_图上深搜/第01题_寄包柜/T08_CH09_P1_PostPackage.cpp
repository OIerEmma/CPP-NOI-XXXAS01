//
// Created by Geek.Kwok on 2026/12/5.
//
#include <bits/stdc++.h>
using namespace std;

vector<int> a[100010];

int main() {
    int n, q;
    cin >> n >> q;
    while (q--) {
        int op, i, j, k;
        cin >> op >> i >> j;
        if (op == 1) {
            cin >> k;
            if (a[i].size() <= j) a[i].resize(j + 1);
            a[i][j] = k;
        } else {
            if (a[i].size() <= j) cout << 0 << "\n";
            else cout << a[i][j] << "\n";
        }
    }
    return 0;
}