// LỜI GIẢI SAI: đúng công thức nhưng tính bằng long long -> tràn khi N, M ~ 1e9.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMVUONG.INP", "r", stdin);
    freopen("DEMVUONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { long long n, m; scanf("%lld %lld", &n, &m);
        long long k = min(n, m), a = n + 1, b = m + 1;
        printf("%lld\n", k * a * b - (a + b) * (k * (k + 1) / 2) + k * (k + 1) * (2 * k + 1) / 6); }
}
