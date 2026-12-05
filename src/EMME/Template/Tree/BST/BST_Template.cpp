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

TreeNode* search(TreeNode* root, int target) {
    if (root == nullptr) return nullptr;
    if (root->data == target) return root;
    if (root->data < target) search(root->r, target);
    if (root->data > target) search(root->l, target);
}

int main() {

    return 0;
}