//
// Created by Emme.Kwok on 2026/10/25.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, a[N], cnt[N];

string maxNumber(string &s) {
    for (char c : s)
        if (c >= '0' && c <= '9') cnt[c - '0']++;
    string res;
    for (int d = 9; d >= 0; d--)
        res += string(cnt[d], (char)(d + '0'));
    return res;
}

string checkISBN(string &s) {
    int k = 0, sum = 0;
    for (int i = 0; i < 12; i++)
        if (s[i] != '-') k++, sum += k * (s[i] - '0');
    int r = sum % 11;
    char c = (r == 10) ? 'X' : char(r + '0');
    if (c == s[12]) return "Right";
    s[12] = c;
    return s;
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