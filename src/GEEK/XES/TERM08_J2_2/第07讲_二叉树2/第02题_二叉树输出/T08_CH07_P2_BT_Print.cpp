//
// Created by Geek.Kwok on 2026/11/21.
//
#include <bits/stdc++.h>
using namespace std;

const int N = 300;
string pre, in;
int ch[N][2], len[N];

// 重点：根据先序和中序遍历结果构建一棵二叉树
int build(int pl, int pr, int il, int ir) {
    if (pl > pr) return 0; // 空节点
    int root = pre[pl]; // 根节点
    int k = il;
    while (in[k] != root) k++; // 在in中找根节点位置
    int cnt = k - il; // 左子树节点个数
    ch[root][0] = build(pl + 1, pl + cnt, il, k - 1); // 构建左子树
    ch[root][1] = build(pl + cnt + 1, pr, k + 1, ir); // 构建右子树
    return root; // 返回根节点
}

void dfs1(int root) {
    if (!root) return;
    dfs1(ch[root][0]);
    dfs1(ch[root][1]);
    if (!ch[root][0] && !ch[root][1]) len[root] = 1;
    else len[root] = len[ch[root][0]] + len[ch[root][1]];
}

void dfs2(int root) {
    if (!root) return;
    for (int i = 0; i < len[root]; i++) cout << char(root);
    cout << "\n";
    dfs2(ch[root][0]);
    dfs2(ch[root][1]);
}

/*
void dfs(int l1, int r1, int l2, int r2) {
    if (l1 > r1) return;
    char root = pre[l2];
    int id;
    for (int i = l1; i <= r1; i++)
        if (in[i] == root) { id = i; break; }
    int len = id - l1;
    dfs(l1, id - 1, l2 + 1, l2 + len);
    dfs(id + 1, r1, l2 + len + 1, r2);
    cout << root;
}
*/

int main() {
    cin >> pre >> in;
    int n = in.size();
    int rt = build(0, n - 1, 0, n - 1);
    dfs1(rt);
    dfs2(rt);
    return 0;
}