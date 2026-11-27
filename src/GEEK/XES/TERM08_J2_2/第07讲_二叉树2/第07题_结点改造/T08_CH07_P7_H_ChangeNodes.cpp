//
// Created by Geek.Kwok on 2026/11/21.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 100005;
int n, ch[N][2], a[N];
vector<int> b;

void dfs(int root) {
    if (!root) return;
    dfs(ch[root][0]);
    b.push_back(a[root]);
    dfs(ch[root][1]);
}

int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 2, fa, chr; i <= n; i++) {
        cin >> fa >> chr;
        ch[fa][chr] = i;
    }
    dfs(1);
    vector<int> tails;
    for (int i = 0; i < b.size(); i++) {
        auto t = upper_bound(tails.begin(), tails.end(), b[i]);
        if (t == tails.end()) tails.push_back(b[i]);
        else *t = b[i];
    }
    cout << b.size() - tails.size() << endl;
    return 0;
}