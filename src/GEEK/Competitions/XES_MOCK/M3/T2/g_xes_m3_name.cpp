//
// Created by Geek.Kwok on 2026/10/24.
//
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, k;
string a[N], b[N];

string abbr(const string& original) {
    if (original.empty()) return "";
    string r = original.substr(0, 1);
    for (int i = 1; i < original.size(); i++)
        if (original[i] == '_') r.append(original.substr(i + 1, 1));
    return r;
}

int main() {
    // freopen("name.in", "r", stdin); freopen("name.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> n >> k;
    for (int i = 1; i <= n; i++) cin >> a[i];
    // ...解题...
    // 思路：
    // 1. 输入并提取简称
    // 2. 统计每个简称个数
    // 3. 边输出并记录已输出个数
    unordered_map<string, pair<int, int>> mp;
    for (int i = 1; i <= n; i++) mp[b[i] = abbr(a[i])].first++;
    for (int i = 1; i <= n; i++) {
        if (mp[b[i]].first == 1) cout << b[i] << "\n";
        else {
            mp[b[i]].second++;
            cout << b[i] << mp[b[i]].second << "\n";
        }
    }
    return 0;
}