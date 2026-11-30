// LỜI GIẢI SAI: ý tưởng đúng nhưng kiểu int — tổng một mảnh tới 600 · 600 · 10^6 = 3.6·10^11.
// (Phép cộng viết qua unsigned để mô phỏng tràn số mà không phụ thuộc trình dịch.)
#include <bits/stdc++.h>
using namespace std;
static unsigned C[601][601];
int main() {
    freopen("VUONMAX.INP", "r", stdin);
    freopen("VUONMAX.OUT", "w", stdout);
    int m, n; scanf("%d %d", &m, &n);
    for (int i = 1; i <= m; i++) for (int j = 1; j <= n; j++) { int x; scanf("%d", &x); C[i][j] = C[i - 1][j] + (unsigned)x; }
    int best = INT_MIN;
    for (int t = 1; t <= m; t++) for (int b = t; b <= m; b++) {
        unsigned p = 0; int mn = 0;
        for (int j = 1; j <= n; j++) { p += C[b][j] - C[t - 1][j]; best = max(best, (int)(p - (unsigned)mn)); mn = min(mn, (int)p); }
    }
    printf("%d\n", best);
}
