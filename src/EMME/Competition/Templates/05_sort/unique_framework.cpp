//
// Created by Emme.Kwok on 2026/10/25.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, a[N];

int uniqueArr(int a[]) {
    sort(a + 1, a + n + 1);
    return (int)(unique(a + 1, a + n + 1) - (a + 1));
}

void uniqueVec(vector<int> &v) {
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
}

int uniqueCards(vector<string>& cards) {
    set<string> s(cards.begin(), cards.end());
    return 52 - (int)s.size();
}

int main() {
    freopen("xxx.in", "r", stdin);
    freopen("xxx.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    // 解题
    return 0;
}