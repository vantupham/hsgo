// Trải thảm — mảng hiệu 2D. Một tấm (x1, y1)–(x2, y2) ghi bốn góc:
//   d[x1][y1] += 1, d[x1][y2+1] −= 1, d[x2+1][y1] −= 1, d[x2+1][y2+1] += 1.
// Tổng tiền tố 2D của d tại (i, j) đúng bằng số tấm phủ ô (i, j): "+1" ở (x1, y1) lan ra mọi ô phía dưới bên phải,
// hai dấu "−1" cắt phần bên phải y2 và phần dưới x2, còn góc (x2+1, y2+1) bị cắt hai lần nên cộng lại.
// Mảng cần chỗ tới M + 1, N + 1. O(Q + M·N).
#include <bits/stdc++.h>
using namespace std;
static int d[1002][1002];
int main() {
    freopen("TRAITHAM.INP", "r", stdin);
    freopen("TRAITHAM.OUT", "w", stdout);
    int m, n, q; scanf("%d %d %d", &m, &n, &q);
    while (q--) {
        int x1, y1, x2, y2; scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        d[x1][y1]++; d[x1][y2 + 1]--; d[x2 + 1][y1]--; d[x2 + 1][y2 + 1]++;
    }
    long long trong = 0; int mx = 0;
    for (int i = 1; i <= m; i++)
        for (int j = 1; j <= n; j++) {
            d[i][j] += d[i - 1][j] + d[i][j - 1] - d[i - 1][j - 1];   // giờ d[i][j] = số lớp thảm ở ô (i, j)
            if (d[i][j] == 0) trong++;
            mx = max(mx, d[i][j]);
        }
    printf("%lld %d\n", trong, mx);
}
