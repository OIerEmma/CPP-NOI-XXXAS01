//
// Created by Emme.Kwok on 2026/11/18.
//
#include<bits/stdc++.h>
using namespace std;

int a[105], dp1[105], dp2[105];

int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i], dp1[i] = dp2[i] = 1;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= i; j++)
            if (a[j] < a[i])
                dp1[i] = max(dp1[i], dp1[j] + 1);
    for (int i = n; i >= 1; i--)
        for (int j = i + 1; j <= n; j++)
            if (a[j] < a[i])
                dp2[i] = max(dp2[i], dp2[j] + 1);
    int ans = 0;
    for (int i = 1; i <= n; i++) ans = max(ans, dp1[i] + dp2[i] - 1);
    cout << n - ans << endl;
    return 0;
}