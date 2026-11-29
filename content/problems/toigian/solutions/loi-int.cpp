// LỜI GIẢI SAI: sàng φ đúng nhưng cộng dồn bằng int — tổng xấp xỉ 0.304 · N², vượt 2^31 khi N > khoảng 84 000.
#include <bits/stdc++.h>
using namespace std;
const int N = 10000000;
int f[N + 1];
int main() {
    freopen("TOIGIAN.INP", "r", stdin);
    freopen("TOIGIAN.OUT", "w", stdout);
    for (int i = 0; i <= N; i++) f[i] = i;
    for (int p = 2; p <= N; p++) if (f[p] == p) for (int j = p; j <= N; j += p) f[j] -= f[j] / p;
    f[1] = 0;
    for (int i = 2; i <= N; i++) f[i] += f[i - 1];
    int q; scanf("%d", &q);
    while (q--) { int n; scanf("%d", &n); printf("%d\n", f[n]); }
}
