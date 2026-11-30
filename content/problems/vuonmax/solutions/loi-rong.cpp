// LỜI GIẢI SAI: cập nhật min tiền tố trước khi tính đáp án — cho phép "mảnh rỗng" tổng 0; khi mọi ô đều âm, in 0.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
static ll C[601][601];
int main() {
    freopen("VUONMAX.INP", "r", stdin);
    freopen("VUONMAX.OUT", "w", stdout);
    int m, n; scanf("%d %d", &m, &n);
    for (int i = 1; i <= m; i++) for (int j = 1; j <= n; j++) { ll x; scanf("%lld", &x); C[i][j] = C[i - 1][j] + x; }
    ll best = LLONG_MIN;
    for (int t = 1; t <= m; t++) for (int b = t; b <= m; b++) {
        ll p = 0, mn = 0;
        for (int j = 1; j <= n; j++) { p += C[b][j] - C[t - 1][j]; mn = min(mn, p); best = max(best, p - mn); }
    }
    printf("%lld\n", best);
}
