//
// Created by Geek.Kwok on 2026/12/19.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 10005;
int n, t[N];
vector<int> g[N];

void topo() {
    queue<int> q;

}

int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        int id, x;
        cin >> id >> t[i] >> x;
        while (x != 0) {
            g[x].push_back(id);
            cin >> x;
        }
    }

    int ans = 0;
    for (int i = 1; i <= n; i++) ans = max(ans, t[i]);
    cout << ans;
    return 0;
}