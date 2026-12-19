//
// Created by Geek.Kwok on 2026/12/19.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 30005;
int n, ind[N];
vector<int> g[N], res;

bool toposort() {
    priority_queue<int, vector<int>, greater<int>> q;
    for (int i = 1; i <= n; i++) if (!ind[i]) q.push(i);
    int cnt = 0;
    while (!q.empty()) {
        int u = q.top(); q.pop();
        cnt++;
        res.push_back(u);
        for (int v : g[u]) {
            ind[v]--;
            if (!ind[v]) q.push(v);
        }
    }
    return cnt == n;
}

int main() {
    cin >> n;
    for (int i = 1, m; i <= n; i++) {
        cin >> m;
        for (int j = 1, x; j <= m; j++) {
            cin >> x;
            g[i].push_back(x);
            ind[x]++;
        }
        sort(g[i].begin(), g[i].end());
    }
    if (toposort()) {
        cout << res.size() << endl;
        for (int r : res) cout << r << " ";
    } else {
        cout << "no solution";
    }
    return 0;
}
