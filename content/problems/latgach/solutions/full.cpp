// Lát gạch domino — mỗi viên gạch 1 × 2 phủ hai ô kề nhau. Để mỗi cách lát chỉ được đếm MỘT lần, luôn xét ô trống ĐẦU TIÊN
// (theo hàng rồi cột): ô này bắt buộc phải được phủ, và vì mọi ô trước nó đã kín, viên gạch phủ nó chỉ có thể nằm ngang
// (sang phải) hoặc dọc (xuống dưới). Thử hai cách đó rồi quay lui. Đặt gạch ở ô tùy ý sẽ sinh cùng một cách lát theo nhiều thứ tự.
#include <bits/stdc++.h>
using namespace std;
int m, n; long long dem = 0;
char g[10][12];
void thu(int p) {                       // p: chỉ số ô (theo hàng) để bắt đầu tìm ô trống
    while (p < m * n && g[p / n][p % n] != '.') p++;
    if (p == m * n) { dem++; return; }
    int i = p / n, j = p % n;
    if (j + 1 < n && g[i][j + 1] == '.') {          // nằm ngang
        g[i][j] = g[i][j + 1] = 'x'; thu(p + 1); g[i][j] = g[i][j + 1] = '.';
    }
    if (i + 1 < m && g[i + 1][j] == '.') {          // nằm dọc
        g[i][j] = g[i + 1][j] = 'x'; thu(p + 1); g[i][j] = g[i + 1][j] = '.';
    }
}
int main() {
    freopen("LATGACH.INP", "r", stdin);
    freopen("LATGACH.OUT", "w", stdout);
    scanf("%d %d", &m, &n);
    for (int i = 0; i < m; i++) scanf("%s", g[i]);
    thu(0);
    printf("%lld\n", dem);
}
