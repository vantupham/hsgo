// LỜI GIẢI SAI: nhân Π (e + 1) mà không lấy modulo — tích tràn long long khi có hơn khoảng 63 ước nguyên tố khác nhau.
#include <bits/stdc++.h>
using namespace std;
const int M = 20000000;
int mu[M + 1];
int main() {
    freopen("UOCTICH.INP", "r", stdin);
    freopen("UOCTICH.OUT", "w", stdout);
    int l, r; scanf("%d %d", &l, &r);
    for (int v = l; v <= r; v++) { int x = v; for (int d = 2; d * d <= x; d++) while (x % d == 0) { mu[d]++; x /= d; } if (x > 1) mu[x]++; }
    long long kq = 1;
    for (int p = 2; p <= r; p++) if (mu[p]) kq *= mu[p] + 1;
    printf("%lld\n", kq % 1000000007);
}
