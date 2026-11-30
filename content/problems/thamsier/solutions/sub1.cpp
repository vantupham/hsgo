// Subtask 1: dựng cả tấm thảm cạnh 3^N (≤ 729) bằng đệ quy, rồi tra từng ô. Không dùng được khi 3^N quá lớn.
#include <bits/stdc++.h>
using namespace std;
static char g[729][730];
void det(int x, int y, int canh, bool trong) {
    if (canh == 1) { g[x][y] = trong ? '.' : '#'; return; }
    int s = canh / 3;
    for (int i = 0; i < 3; i++) for (int j = 0; j < 3; j++) det(x + i * s, y + j * s, s, trong || (i == 1 && j == 1));
}
int main() {
    freopen("THAMSIER.INP", "r", stdin);
    freopen("THAMSIER.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    long long canh = 1; for (int i = 0; i < n; i++) canh *= 3;
    if (canh > 729) canh = 729;                       // không đủ chỗ cho thảm lớn hơn
    det(0, 0, (int)canh, false);
    while (q--) {
        long long x, y; scanf("%lld %lld", &x, &y);
        if (x > canh || y > canh) { puts("#"); continue; }
        printf("%c\n", g[x - 1][y - 1]);
    }
}
