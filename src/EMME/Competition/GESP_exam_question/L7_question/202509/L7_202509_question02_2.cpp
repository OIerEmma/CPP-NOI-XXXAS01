//
// Created by Emme.Kwok on 2026/12/2.
//
#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;
struct node { int x, t; } coins[N];
int a[N];

bool cmp(node a, node b) {
    if (a.x == b.x) return a.t < b.t;
    return a.x < b.x;
}

int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> coins[i].x >> coins[i].t;
    sort(coins + 1, coins + n + 1, cmp);
    for (int i = 1; i <= n; i++) a[i] = coins[i].t - coins[i].x;
    vector<int> tails;
    for (int i = 1; i <= n; i++) {
        if (a[i] < 0) continue;
        auto it = upper_bound(tails.begin(), tails.end(), a[i]);
        if (it == tails.end()) tails.push_back(a[i]);
        else *it = a[i];
    }
    cout << tails.size() << endl;
    return 0;
}