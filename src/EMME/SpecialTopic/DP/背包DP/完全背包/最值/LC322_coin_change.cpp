//
// Created by Emme.Kwok on 2026/11/16.
//
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, 1e9);
        dp[0] = 0;
        for (int c : coins)
            for (int j = c; j <= amount; j++)
                dp[j] = min(dp[j], dp[j - c] + 1);
        if (dp[amount] != 1e9) return dp[amount];
        return -1;
    }
};