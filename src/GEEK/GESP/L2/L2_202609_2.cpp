//
// Created by Geek.Kwok on 2026/11/18.
//
#include <bits/stdc++.h>
using namespace std;

char ch[8][16];

int main() {
  int p1, p2, p3, x, y;
  cin >> p1 >> p2 >> p3;
  memset(ch, '*', sizeof ch);
  x = (p1 - 1) / 16, y = (p1 - 1) % 16;
  ch[x][y] = (char)p1;
  x = (p2 - 1) / 16, y = (p2 - 1) % 16;
  ch[x][y] = (char)p2;
  x = (p3 - 1) / 16, y = (p3 - 1) % 16;
  ch[x][y] = (char)p3;
  for (int i = 0; i < 8; i++) {
    for (int j = 0; j < 16; j++)
      cout << ch[i][j];
    cout << endl;
  }
  return 0;
}