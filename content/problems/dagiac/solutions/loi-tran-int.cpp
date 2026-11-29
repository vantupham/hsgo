// LỜI GIẢI SAI: tọa độ và tích lưu bằng int — x · y tới 10^12 bị tràn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DAGIAC.INP", "r", stdin);
    freopen("DAGIAC.OUT", "w", stdout);
    int n; scanf("%d", &n); vector<int> x(n), y(n); for (int i = 0; i < n; i++) scanf("%d %d", &x[i], &y[i]);
    long long s2 = 0; for (int i = 0; i < n; i++) { int j = (i + 1) % n; s2 += x[i] * y[j] - x[j] * y[i]; }
    if (s2 < 0) s2 = -s2; printf("%lld%s\n", s2 / 2, s2 % 2 ? ".5" : "");
}
