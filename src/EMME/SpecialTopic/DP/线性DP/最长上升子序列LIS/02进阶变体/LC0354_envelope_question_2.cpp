//
// Created by Emme.Kwok on 2026/11/25.
//
#include<bits/stdc++.h>
using namespace std;

bool cmp(vector<int> &a, vector<int> &b) {
    if (a[0] == b[0]) return a[1] > b[1];
    return a[0] < b[0];
}

class Solution {
public:
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        int n = (int)envelopes.size();
        sort(envelopes.begin(), envelopes.end(), cmp);
        vector<int> tails;
        for (int i = 0; i < n; i++) {
            auto it = lower_bound(tails.begin(), tails.end(), envelopes[i][1]);
            if (it == tails.end()) tails.push_back(envelopes[i][1]);
            else *it = envelopes[i][1];
        }
        return (int)tails.size();
    }
};