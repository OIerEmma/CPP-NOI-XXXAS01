//
// Created by Emme.Kwok on 2026/11/20.
//
#include<bits/stdc++.h>
using namespace std;

int a[100005];

int main() {
    int n = 0, t;
    while (cin >> t) a[++n] = t;
    vector<int> tails, tails2;
    for (int i = n; i >= 1; i--) {
        auto it = upper_bound(tails.begin(), tails.end(), a[i]);
        if (it == tails.end()) tails.push_back(a[i]);
        else *it = a[i];
    }
    for (int i = 1; i <= n; i++) {
        auto it = lower_bound(tails2.begin(), tails2.end(), a[i]);
        if (it == tails2.end()) tails2.push_back(a[i]);
        else *it = a[i];
    }
    cout << tails.size() << "\n" << tails2.size() << "\n";
    return 0;
}