//
// Created by Emme.Kwok on 2026/10/30.
//
#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0)
            cout << n / i << "\n";
    return 0;
}