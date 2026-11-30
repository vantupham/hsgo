// LỜI GIẢI SAI: ở mỗi bước thử đặt gạch tại MỌI ô trống (không chỉ ô trống đầu tiên) — cùng một cách lát được sinh theo nhiều
// thứ tự đặt gạch khác nhau, nên bị đếm nhiều lần (và chạy rất chậm).
#include <bits/stdc++.h>
using namespace std;
int m, n, trong = 0; long long dem = 0;
char g[10][12];
void thu(int conLai) {
    if (conLai == 0) { dem++; return; }
    for (int i = 0; i < m; i++) for (int j = 0; j < n; j++) {
        if (g[i][j] != '.') continue;
        if (j + 1 < n && g[i][j + 1] == '.') { g[i][j] = g[i][j + 1] = 'x'; thu(conLai - 2); g[i][j] = g[i][j + 1] = '.'; }
        if (i + 1 < m && g[i + 1][j] == '.') { g[i][j] = g[i + 1][j] = 'x'; thu(conLai - 2); g[i][j] = g[i + 1][j] = '.'; }
    }
}
int main() {
    freopen("LATGACH.INP", "r", stdin);
    freopen("LATGACH.OUT", "w", stdout);
    scanf("%d %d", &m, &n);
    for (int i = 0; i < m; i++) { scanf("%s", g[i]); for (int j = 0; j < n; j++) trong += g[i][j] == '.'; }
    if (trong % 2) { printf("0\n"); return 0; }
    thu(trong);
    printf("%lld\n", dem);
}
