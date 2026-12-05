//
// Created by Emme.Kwok on 2026/11/5.
//
#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;
int a[N];

int main() {
    int n;
    cin >> n;
    long long ans = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        ans += max(a[i] - a[i - 1], 0);
    }
    cout << ans << endl;
    return 0;
}