//
// Created by Emme.Kwok on 2026/10/30.
//
#include<bits/stdc++.h>
using namespace std;

int b[1005];

int main() {
    int n;
    cin >> n;
    for (int i = 1, a; i <= n; i++) {
        cin >> a;
        b[a]++;
    }
    vector<int> ans;
    for (int i = 1; i <= 1000; i++)
        if (b[i]) ans.push_back(i);
    cout << ans.size() << "\n";
    for (int x : ans) cout << x << " ";
    return 0;
}