//
// Created by Geek.Kwok on 2026/12/7.
//
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int minimumDeleteSum(string s1, string s2) {
    int total = 0, n = s1.length(), m = s2.length();
    for (int i = 0; i < n; i++) total += s1[i];
    for (int i = 0; i < m; i++) total += s2[i];
    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
    for (int i = 1; i <= n; i++)
      for (int j = 1; j <= m; j++)
        if (s1[i - 1] == s2[j - 1]) dp[i][j] = dp[i - 1][j - 1] + 2 * s1[i - 1];
        else dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
    return total - dp[n][m];
  }
};

int main() {
  return 0;
}