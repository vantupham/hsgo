// LỜI GIẢI SAI: chỉ ghi ba góc, quên d[x2+1][y2+1] += 1 — vùng dưới bên phải tấm thảm bị trừ hai lần thành −1.
#include <bits/stdc++.h>
using namespace std;
static int d[1002][1002];
int main() {
    freopen("TRAITHAM.INP", "r", stdin);
    freopen("TRAITHAM.OUT", "w", stdout);
    int m, n, q; scanf("%d %d %d", &m, &n, &q);
    while (q--) {
        int x1, y1, x2, y2; scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        d[x1][y1]++; d[x1][y2 + 1]--; d[x2 + 1][y1]--;
    }
    long long trong = 0; int mx = 0;
    for (int i = 1; i <= m; i++)
        for (int j = 1; j <= n; j++) {
            d[i][j] += d[i - 1][j] + d[i][j - 1] - d[i - 1][j - 1];
            if (d[i][j] == 0) trong++;
            mx = max(mx, d[i][j]);
        }
    printf("%lld %d\n", trong, mx);
}
