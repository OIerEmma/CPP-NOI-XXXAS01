//
// Created by Emme.Kwok on 2026/10/30.
//
#include<bits/stdc++.h>
using namespace std;

int a[105];

int main() {
    int n, ans = 0;
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) {
        bool flag = false;
        for (int j = 1; j <= n; j++) {
            if (j == i) continue;
            for (int k = j + 1; k <= n; k++)
                if (a[j] + a[k] == a[i]) { flag = true; break; }
        }
        if (flag) ans++;
    }
    cout << ans << endl;
    return 0;
}