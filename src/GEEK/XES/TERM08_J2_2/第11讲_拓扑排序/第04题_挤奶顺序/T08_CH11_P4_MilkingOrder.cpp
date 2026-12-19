//
// Created by Geek.Kwok on 2026/12/19.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 100005;
int n, m, ind[N];
vector<int> g[N], e[N], res;

void build(int x) {
    for (int i = 1; i <= n; i++) g[i].clear(), ind[i] = 0;
    for (int i = 1; i <= x; i++) {
        for (int j = 1; j < e[i].size(); j++) {
            int u = e[i][j - 1], v = e[i][j];
            g[u].push_back(v);
            ind[v]++;
        }
    }
}

bool check(int mid) {
    build(mid); // 按照前mid条记录重新建图
    queue<int> q;
    for (int i = 1; i <= n; i++) if (!ind[i]) q.push(i);
    int cnt = 0;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        cnt++;
        for (int v : g[u]) {
            ind[v]--;
            if (!ind[v]) q.push(v);
        }
    }
    return cnt == n;
}

void toposort() {
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int i = 1; i <= n; i++) if (!ind[i]) pq.push(i);
    while (!pq.empty()) {
        int u = pq.top(); pq.pop();
        res.push_back(u);
        for (int v : g[u]) {
            ind[v]--;
            if (!ind[v]) pq.push(v);
        }
    }
}

int main() {
    cin >> n >> m;
    for (int i = 1, x; i <= m; i++) {
        cin >> x;
        for (int j = 1, u; j <= x; j++) {
            cin >> u;
            // 第i次观测的记录存在e[i]中
            e[i].push_back(u);
        }
    }
    int left = 0, right = m, mid;
    while (left < right) {
        mid = (left + right + 1) / 2;
        if (check(mid)) left = mid;
        else right = mid - 1;
    }
    int ans = left;
    build(ans);
    toposort();
    for (int r : res) cout << r << " ";
    return 0;
}