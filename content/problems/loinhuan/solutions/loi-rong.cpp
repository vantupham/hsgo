// LỜI GIẢI SAI: đưa p[r] vào mn trước khi tính p[r] − mn — cho phép đoạn rỗng (tổng 0).
// Khi mọi ngày đều lỗ, in 0 thay vì số lỗ ít nhất.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("LOINHUAN.INP", "r", stdin);
    freopen("LOINHUAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    ll p = 0, mn = 0, best = LLONG_MIN;
    for (int r = 1; r <= n; r++) {
        ll x; scanf("%lld", &x);
        p += x;
        mn = min(mn, p);
        best = max(best, p - mn);
    }
    printf("%lld\n", best);
}
