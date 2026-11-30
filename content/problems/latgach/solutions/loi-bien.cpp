// LỜI GIẢI SAI: coi lưới như một dãy M·N ô và đặt gạch ngang ở ô p, p + 1 mà không kiểm tra p có ở cột cuối không —
// viên gạch "nằm ngang" có thể vắt từ cuối hàng này sang đầu hàng sau.
#include <bits/stdc++.h>
using namespace std;
int m, n; long long dem = 0;
char g[100];
void thu(int p) {
    while (p < m * n && g[p] != '.') p++;
    if (p == m * n) { dem++; return; }
    if (p + 1 < m * n && g[p + 1] == '.') { g[p] = g[p + 1] = 'x'; thu(p + 1); g[p] = g[p + 1] = '.'; }
    if (p + n < m * n && g[p + n] == '.') { g[p] = g[p + n] = 'x'; thu(p + 1); g[p] = g[p + n] = '.'; }
}
int main() {
    freopen("LATGACH.INP", "r", stdin);
    freopen("LATGACH.OUT", "w", stdout);
    scanf("%d %d", &m, &n);
    for (int i = 0; i < m; i++) { char r[12]; scanf("%s", r); for (int j = 0; j < n; j++) g[i * n + j] = r[j]; }
    thu(0);
    printf("%lld\n", dem);
}
