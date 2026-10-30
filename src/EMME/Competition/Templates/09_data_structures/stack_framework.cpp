//
// Created by Emme.Kwok on 2026/10/27.
//
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n, a[N];

stack<ll> numSt;
stack<char> opSt;
int priority(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}
void calcTop() {
    ll b = numSt.top(); numSt.pop();
    ll a = numSt.top(); numSt.pop();
    char c = opSt.top(); opSt.pop();
    ll r;
    if (c == '+') r = a + b;
    else if (c == '-') r = a - b;
    else if (c == '*') r = a * b;
    else r = a / b;
    numSt.push(r);
}
ll mainCalcInfix(string &s) {
    for (int i = 0; i < s.size(); i++) {
        if (isdigit(s[i])) {
            int x = 0;
            while (i < s.size() && isdigit(s[i])) x = x * 10 + (s[i++] - '0');
            numSt.push(x);
        } else if (s[i] == '(') {
            opSt.push(s[i]);
        } else if (s[i] == ')') {
            while (s[i] != '(') calcTop();
            opSt.pop();
        } else if (s[i] == '+' || s[i] == '-' || s[i] == '*' || s[i] == '/') {
            while (!opSt.empty() && priority(opSt.top()) >= priority(s[i])) calcTop();
            opSt.push(s[i]);
        }
    }
    while (!opSt.empty()) calcTop();
    return numSt.top();
}

stack<ll> st;
ll mainCalcSuffix(int n, string token[]) {
    for (int i = 1; i <= n; i++) {
        if (isdigit(token[i][0])) {
            st.push(stoll(token[i]));
        } else {
            ll b = st.top(); st.pop();
            ll a = st.top(); st.pop();
            ll r;
            if (token[i] == "+") r = a + b;
            else if (token[i] == "-") r = a - b;
            else if (token[i] == "*") r = a * b;
            else r = a / b;
            st.push(r);
        }
    }
    return st.top();
}

struct Val { int v, andCut, orCut; };
stack<Val> num;
stack<char> ops;
int priority2(char c) { return (c == '&' ? 2 : (c == '|' ? 1 : 0)); }
void calcTop2() {
    Val a = num.top(); num.pop();
    Val b = num.top(); num.pop();
    char c = ops.top(); ops.pop();
    if (c == '&') {
        if (a.v == 0) num.push({0, a.andCut + 1, a.orCut});
        else num.push({b.v, a.andCut + b.andCut, a.orCut + b.orCut});
    } else {
        if (a.v == 1) num.push({1, a.andCut, a.orCut + 1});
        else num.push({b.v, a.andCut + b.andCut, a.orCut + b.orCut});
    }
}
Val evalLogic(string &s) {
    for (char c : s) {
        if (c == '0' || c == '1') num.push({c - '0', 0, 0});
        else if (c == '(') ops.push(c);
        else if (c == ')') {
            while (!ops.empty() && ops.top() != '(') calcTop2();
            ops.pop();
        } else {
            while (!ops.empty() && priority2(ops.top()) >= priority2(c)) calcTop2();
            ops.push(c);
        }
    }
    while (!ops.empty()) calcTop2();
    return num.top();
}

int main() {
    freopen("xxx.in", "r", stdin);
    freopen("xxx.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    // 解题
    return 0;
}