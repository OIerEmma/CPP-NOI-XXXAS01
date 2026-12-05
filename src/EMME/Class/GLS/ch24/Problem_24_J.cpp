//
// Created by Emme.Kwok on 2026/11/28.
//
#include<bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b) {
    return a == 0 ? b : gcd(b % a, a);
}

long long lcm(long long a, long long b) {
    return a / gcd(a, b) * b;
}

int main() {
    int n;
    cin >> n;
    long long a = 0, b = 1;
    for (int i = 2; i <= n; i++) b = lcm(b, i);
    for (int i = 1; i <= n; i++) {
        if (i % 2) a += b / i;
        else a -= b / i;
    }
    long long g = gcd(a, b);
    cout << a / g << "/" << b / g << "\n";
    return 0;
}