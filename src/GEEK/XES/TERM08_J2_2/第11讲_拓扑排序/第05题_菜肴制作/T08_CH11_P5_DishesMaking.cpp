//
// Created by Geek.Kwok on 2026/12/19.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 100005;
int n, m, in[N];
vector<int> g[N], ans;

bool topo() {
    priority_queue<int> q;
    for (int i = 1; i <= n; i++) if (!in[i]) q.push(i);
    ans.clear();
    while (!q.empty()) {
        int u = q.top(); q.pop();
        ans.push_back(u);
        for (int v : g[u]) {
            in[v]--;
            if (!in[v]) q.push(v);
        }
    }
    return ans.size() == n;
}

int main() {
    int T; cin >> T;
    while (T--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) g[i].clear(), in[i] = 0;
        for (int i = 1, u, v; i <= m; i++) {
            cin >> u >> v;
            g[v].push_back(u);
            in[u]++;
        }
        if (topo()) {
            for (int i = n - 1; i >= 0; i--) cout << ans[i] << " ";
            cout << endl;
        } else {
            cout << "Impossible!\n";
        }
    }
    return 0;
}