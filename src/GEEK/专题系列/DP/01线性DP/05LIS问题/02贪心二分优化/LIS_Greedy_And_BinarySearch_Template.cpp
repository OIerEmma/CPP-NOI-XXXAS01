//
// Created by Geek.Kwok on 2026/11/27.
//
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];
    vector<int> tail;
    for (int i = 0; i < n; i++) {
        auto it = lower_bound(tail.begin(), tail.end(), nums[i]);
        if (it == tail.end()) tail.push_back(nums[i]);
        else *it = nums[i];
    }
    cout << tail.size() << endl;
    return 0;
}