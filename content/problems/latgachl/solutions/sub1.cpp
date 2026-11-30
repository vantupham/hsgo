// Subtask 1: K ≤ 10 — lát thật cả sân theo đúng quy trình (đệ quy, sâu K tầng), ghi góc khuyết của viên gạch phủ từng ô.
#include <bits/stdc++.h>
using namespace std;
int g[1024][1024];
void lat(int r0, int c0, int s, int lr, int lc) {
    if (s == 1) return;
    int h = s / 2;
    int ql = 2 * (lr >= r0 + h) + (lc >= c0 + h);
    int lo[4][2];
    for (int q = 0; q < 4; q++) {
        int tr = r0 + (q >= 2 ? h : h - 1), tc = c0 + (q % 2 ? h : h - 1);
        if (q == ql) { lo[q][0] = lr; lo[q][1] = lc; }
        else { g[tr][tc] = ql + 1; lo[q][0] = tr; lo[q][1] = tc; }
    }
    for (int q = 0; q < 4; q++) lat(r0 + (q >= 2 ? h : 0), c0 + (q % 2 ? h : 0), h, lo[q][0], lo[q][1]);
}
int main() {
    freopen("LATGACHL.INP", "r", stdin);
    freopen("LATGACHL.OUT", "w", stdout);
    int K, Q, hr, hc; scanf("%d %d %d %d", &K, &hr, &hc, &Q);
    lat(0, 0, 1 << K, hr - 1, hc - 1);
    while (Q--) { int r, c; scanf("%d %d", &r, &c); printf("%d\n", g[r - 1][c - 1]); }
}
