//
// Created by Emme.Kwok on 2026/11/7.
//
#include<bits/stdc++.h>
using namespace std;

string a;
int cur;
int factor();
int term() {
    int res = factor();
    while (a[cur] == '*' || a[cur] == '/') {
        if (a[cur] == '*') {
            cur++;
            res *= factor();
        } else {
            cur++;
            res /= factor();
        }
    }
    return res;
}

int expr() {
    int res = term();
    while (a[cur] == '+' || a[cur] == '-') {
        if (a[cur] == '+') {
            cur++;
            res += term();
        } else {
            cur++;
            res -= term();
        }
    }
    return res;
}

int factor() {
    int res = 0;
    if (a[cur] == '(') {
        cur++;
        res = expr();
        cur++;
    } else {
        while (a[cur] >= '0' && a[cur] <= '9') {
            res = res * 10 + a[cur] - '0';
            cur++;
        }
    }
    return res;
}

int main() {
    cin >> a;
    cout << expr() << endl;
    return 0;
}