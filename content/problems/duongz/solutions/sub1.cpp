// Subtask 1: K ≤ 10 — điền cả bảng 1024 × 1024 bằng đệ quy chia bốn góc, lưu thêm vị trí của từng số.
#include <bits/stdc++.h>
using namespace std;
int so[1024][1024], hang[(1 << 20) + 1], cot[(1 << 20) + 1], dem = 0;
void dien(int r, int c, int canh) {
    if (canh == 1) { so[r][c] = ++dem; hang[dem] = r; cot[dem] = c; return; }
    int h = canh / 2;
    dien(r, c, h); dien(r, c + h, h); dien(r + h, c, h); dien(r + h, c + h, h);
}
int main() {
    freopen("DUONGZ.INP", "r", stdin);
    freopen("DUONGZ.OUT", "w", stdout);
    int K, Q; scanf("%d %d", &K, &Q);
    dien(0, 0, 1 << K);
    while (Q--) {
        int t; scanf("%d", &t);
        if (t == 1) { int r, c; scanf("%d %d", &r, &c); printf("%d\n", so[r - 1][c - 1]); }
        else { int s; scanf("%d", &s); printf("%d %d\n", hang[s] + 1, cot[s] + 1); }
    }
}
