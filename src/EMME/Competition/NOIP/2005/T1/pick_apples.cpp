//
// Created by Emme.Kwok on 2026/10/30.
//
#include<bits/stdc++.h>
using namespace std;

int a[15];

int main() {
    int m;
    for (int i = 1; i <= 10; i++) cin >> a[i];
    cin >> m;
    int cnt = 0;
    for (int i = 1; i <= 10; i++)
        if (m + 30 >= a[i]) cnt++;
    cout << cnt << endl;
    return 0;
}