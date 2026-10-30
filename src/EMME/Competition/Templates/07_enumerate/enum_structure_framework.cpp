//
// Created by Emme.Kwok on 2026/10/25.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, a[N];
const int day[] = {31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

int palidromeDate(int d1, int d2) {
    int cnt = 0;
    for (int m = 1; m <= 12; m++)
        for (int d = 1; d <= day[m - 1]; d++) {
            int year = d % 10 * 1000 + d / 10 * 100 + m % 10 * 10 + m / 10;
            int date = year * 10000 + m * 100 + d;
            if (date >= d1 && date <= d2) cnt++;
        }
    return cnt;
}

bool can[N];
int countSums(int a[], int n) {
    for (int i = 1; i <= n; i++)
        for (int j = i + 1; j <= n; j++)
            can[a[i] + a[j]] = true;
    int cnt = 0;
    for (int i = 1; i <= n; i++)
        if (can[a[i]]) cnt++;
    return cnt;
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