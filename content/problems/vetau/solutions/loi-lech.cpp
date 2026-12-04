// LỜI GIẢI SAI: coi vé 7 ngày phủ 8 ngày (và vé 30 ngày phủ 31 ngày) — lệch một ở cửa sổ: dùng d_i − 8 thay cho d_i − 7.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VETAU.INP", "r", stdin);
    freopen("VETAU.OUT", "w", stdout);
    int n; long long a, b, c; scanf("%d %lld %lld %lld", &n, &a, &b, &c);
    vector<long long> d(n + 1), f(n + 1, 0);
    for (int i = 1; i <= n; i++) scanf("%lld", &d[i]);
    int j7 = 0, j30 = 0;
    for (int i = 1; i <= n; i++) {
        while (d[j7 + 1] <= d[i] - 8) j7++;
        while (d[j30 + 1] <= d[i] - 31) j30++;
        f[i] = min({f[i - 1] + a, f[j7] + b, f[j30] + c});
    }
    printf("%lld\n", f[n]);
}
