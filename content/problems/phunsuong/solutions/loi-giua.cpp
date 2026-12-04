// LỜI GIẢI SAI: ô i còn thiếu thì đặt lần phun nhận ô i làm TÂM (bắt đầu ở i − L/2). Nửa đoạn phun rơi vào các ô bên trái đã đủ, phí.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHUNSUONG.INP", "r", stdin);
    freopen("PHUNSUONG.OUT", "w", stdout);
    int n, L; scanf("%d %d", &n, &L);
    vector<long long> c(n + 2), het(n + 2, 0);
    for (int i = 1; i <= n; i++) scanf("%lld", &c[i]);
    long long dang = 0, dem = 0;
    for (int i = 1; i <= n; i++) {
        dang -= het[i];
        if (dang < c[i]) {
            long long k = c[i] - dang;
            int bd = max(1, min(i - L / 2, n - L + 1));
            dem += k; dang += k; het[bd + L] += k;
        }
    }
    printf("%lld\n", dem);
}
