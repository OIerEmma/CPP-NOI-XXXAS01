//
// Created by Geek.Kwok on 2026/11/18.
//
#include <bits/stdc++.h>
using namespace std;

int main() {
  double a, b, u;
  cin >> a >> b >> u;
  if (a > u) { cout << 1 << endl; return 0; }
  if (b > u) { cout << 2 << endl; return 0; }
  int ans = 2;
  double r;
  do {
    r = sqrt(a * a + b * b);
    a = b, b = r;
    ans++;
  } while (r <= u);
  cout << ans << endl;
  return 0;
}