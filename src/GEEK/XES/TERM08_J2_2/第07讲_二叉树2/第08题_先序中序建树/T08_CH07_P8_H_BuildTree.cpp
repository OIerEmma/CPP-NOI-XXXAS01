//
// Created by Geek.Kwok on 2026/11/22.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 1;
int n, preorder[N], inorder[N], ch[N][2];
map<int, int> pos;

int build(int pl, int pr, int il, int ir) {
    if (pl > pr) return 0;
    int root = preorder[pl];
    // int k = il;
    // while (inorder[k] != root) k++;
    int k = pos[root];
    if (k > ir) { cout << -1 << "\n"; exit(0); } // 不合法的二叉树
    int cnt = k - il;
    ch[root][0] = build(pl + 1, pl + cnt, il, k - 1);
    ch[root][1] = build(pl + cnt + 1, pr, k + 1, ir);
    return root;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> preorder[i];
    for (int i = 1; i <= n; i++) cin >> inorder[i], pos[inorder[i]] = i;
    if (preorder[1] != 1) { cout << -1 << "\n"; exit(0); }
    int rt = build(1, n, 1, n);
    for (int i = 1; i <= n; i++)
        cout << ch[i][0] << " " << ch[i][1] << "\n";
    return 0;
}