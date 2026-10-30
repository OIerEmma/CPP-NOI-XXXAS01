//
// Created by Emme.Kwok on 2026/10/30.
//
#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, x;
    long long ans = 0;
    cin >> n >> x;
    for (int i = 1; i <= n; i++) {
        int num = i;
        while (num) {
            if (num % 10 == x) ans++;
            num /= 10;
        }
    }
    cout << ans << endl;
    return 0;
}