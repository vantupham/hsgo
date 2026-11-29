// LỜI GIẢI SAI: khi không thối đủ tiền thì báo lỗi nhưng quên hoàn tác (xu đã thối/nhét vẫn bị tính).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("MAYNUOC.INP", "r", stdin);
    freopen("MAYNUOC.OUT", "w", stdout);
    const ll D[6] = {1, 2, 5, 10, 20, 50}; ll c[6];
    for (int j = 0; j < 6; j++) scanf("%lld", &c[j]);
    int n; scanf("%d", &n);
    while (n--) { ll p, in[6], total = 0; scanf("%lld", &p);
        for (int j = 0; j < 6; j++) { scanf("%lld", &in[j]); c[j] += in[j]; total += in[j] * D[j]; }
        if (total < p) { for (int j = 0; j < 6; j++) c[j] -= in[j]; puts("THIEU"); continue; }
        ll ch = total - p, give[6] = {0};
        for (int j = 5; j >= 0; j--) { give[j] = min(c[j], ch / D[j]); ch -= give[j] * D[j]; c[j] -= give[j]; }
        if (ch) { puts("KHONG_TRA_DUOC"); continue; }
        printf("OK"); for (int j = 0; j < 6; j++) printf(" %lld", give[j]); printf("\n"); }
    for (int j = 0; j < 6; j++) printf("%lld%c", c[j], j == 5 ? '\n' : ' ');
}
