//
// Created by Emme.Kwok on 2026/10/25.
//
#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5, MOD = 10007;
int num[N], col[N];

int main() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> num[i];
    for (int i = 1; i <= n; i++) cin >> col[i];
    long long ans = 0;
    for (int i = 1; i <= n; i++)
        for (int j = i + 2; j <= n; j += 2)
            if (col[i] == col[j])
                ans = (ans + 1LL * (i + j) * (num[i] + num[j])) % MOD;
    cout << ans << endl;
    return 0;
}