//
// Created by Geek.Kwok on 2026/11/21.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 10005;
int n, u, v;
int ch[N][2];

void bfs() {
    queue<int> q;
    q.push(1);
    while (!q.empty()) {
        int levelSize = q.size();
        for (int i = 1; i <= levelSize; i++) {
            int root = q.front(); q.pop();
            if (i == levelSize) cout << root << "\n";
            if (ch[root][0]) q.push(ch[root][0]);
            if (ch[root][1]) q.push(ch[root][1]);
        }
    }
}

int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> ch[i][0] >> ch[i][1];
    bfs();
    return 0;
}