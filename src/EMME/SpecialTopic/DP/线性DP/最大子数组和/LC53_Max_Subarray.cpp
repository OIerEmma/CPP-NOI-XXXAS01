//
// Created by Emme.Kwok on 2026/11/16.
//
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = (int)nums.size();
        vector<int> dp(n + 1, 0);
        for (int i = 0; i < n; i++) dp[i] = nums[i];
        for (int i = 1; i < n; i++)
            dp[i] = max(dp[i - 1] + nums[i], nums[i]);
        int ans = -1e9;
        for (int i = 0; i < n; i++) ans = max(ans, dp[i]);
        return ans;
    }
};