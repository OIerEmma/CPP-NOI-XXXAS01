//
// Created by Emme.Kwok on 2026/10/25.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, a[N];

// N07T1 奖学金：按总分降序，总分相同按语文降序，再相同按学号升序
struct node { int tot, ch, id; };
bool cmp(node x, node y) {
    if (x.tot != y.tot) return x.tot > y.tot;
    if (x.ch != y.ch) return x.ch > y.ch;
    return x.id < y.id;
}
void sortDemo(node a[], int n) {
    sort(a + 1, a + n + 1, cmp);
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