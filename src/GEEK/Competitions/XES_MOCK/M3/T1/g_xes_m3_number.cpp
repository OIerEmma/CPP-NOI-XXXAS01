//
// Created by Geek.Kwok on 2026/10/24.
//
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, a[N];

int main() {
    // freopen("number.in", "r", stdin); freopen("number.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    // ...解题...
    cin >> n;
    while (n++) {
        set<int> s;
        int r = n;
        while (r > 0) {
            s.insert(r % 10);
            r /= 10;
        }
        if (s.count(8) && !s.count(4)) break;
    }
    cout << n << endl;
    return 0;
}