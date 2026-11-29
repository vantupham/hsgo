// Subtask 1: R, C <= 100 — xếp chỗ thật vào bảng 2 chiều, lưu cả vị trí của từng số thứ tự.
#include <bits/stdc++.h>
using namespace std;
int ghe[101][101], hang[10001], cot[10001];
int main() {
    freopen("XEPCHO.INP", "r", stdin);
    freopen("XEPCHO.OUT", "w", stdout);
    int R, C, q; scanf("%d %d %d", &R, &C, &q);
    int k = 0;
    for (int r = 1; r <= R; r++)
        for (int j = 1; j <= C; j++) {
            int c = r % 2 == 1 ? j : C - j + 1;
            ghe[r][c] = ++k; hang[k] = r; cot[k] = c;
        }
    while (q--) {
        int t; scanf("%d", &t);
        if (t == 1) { long long x; scanf("%lld", &x); printf("%d %d\n", hang[x], cot[x]); }
        else { int r, c; scanf("%d %d", &r, &c); printf("%d\n", ghe[r][c]); }
    }
}
