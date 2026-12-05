//
// Created by Emme.Kwok on 2026/11/20.
//
#include<bits/stdc++.h>
using namespace std;

struct TreeNode {
    int data;
    TreeNode *l, *r;
    TreeNode(int val) : data(val), l(nullptr), r(nullptr) {}
};

void dfsStack(TreeNode* root) {
    if (root == nullptr) return;
    stack<TreeNode*> stk;
    stk.push(root);
    while (!stk.empty()) {
        TreeNode* now = stk.top();
        stk.pop();
        cout << now->data << " ";
        if (now->r) stk.push(now->r);
        if (now->l) stk.push(now->l);
    }
}

int main() {

    return 0;
}