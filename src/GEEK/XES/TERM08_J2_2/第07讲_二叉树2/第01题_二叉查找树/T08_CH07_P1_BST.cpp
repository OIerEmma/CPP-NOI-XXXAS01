//
// Created by Geek.Kwok on 2026/11/21.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 100005;
int l[N], r[N], tree[N], tot;

void insert(int& root, int node) {
    if (root == 0) { root = ++tot; tree[root] = node; return; }
    if (tree[root] > node) insert(l[root], node);
    else insert(r[root], node);
}

void inorder(int root) {
    if (root == 0) return;
    inorder(l[root]);
    cout << tree[root] << " ";
    inorder(r[root]);
}

void postorder(int root) {
    if (root == 0) return;
    postorder(l[root]);
    postorder(r[root]);
    cout << tree[root] << " ";
}

int main() {
    int n, root = 0;
    cin >> n;
    for (int i = 0, x; i < n; i++) {
        cin >> x;
        insert(root, x);
    }
    inorder(root);
    cout << "\n";
    postorder(root);
    return 0;
}