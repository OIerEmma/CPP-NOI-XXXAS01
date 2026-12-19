//
// Created by Geek.Kwok on 2026/12/19.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 200005;
int n, m, in[N];
vector<int> g[N];

bool topo() {
    queue<int> pq;
    for (int i = 1; i <= n; i++) if (!in[i]) pq.push(i);
    int cnt = 0;
    while (!pq.empty()) {
        int u = pq.front(); pq.pop();
        cnt++;
        for (int v : g[u]) {
            in[v]--;
            if (!in[v]) pq.push(v);
        }
    }
    return cnt == n;
}

int main() {
    cin >> n >> m;
    for (int i = 1, k, pre, cur; i <= m; i++) {
        cin >> k;
        if (k == 1) { cin >> pre; continue; }
        cin >> pre;
        for (int j = 2; j <= k; j++) {
            cin >> cur;
            g[pre].push_back(cur);
            in[cur]++;
            pre = cur;
        }
    }
    if (topo()) cout << "Yes" << endl;
    else cout << "No" << endl;
    return 0;
}