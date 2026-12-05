// LỜI GIẢI SAI: cho phép chọn đoạn RỖNG (tổng 0) — khi mọi số trong [l, r] đều âm lại in 0 thay vì số lớn nhất.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
struct Nut { ll tong, tien, hau, tot; };
Nut gop(const Nut& T, const Nut& P) {
    return {T.tong + P.tong, max(T.tien, T.tong + P.tien), max(P.hau, P.tong + T.hau), max({T.tot, P.tot, T.hau + P.tien})};
}
int main() {
    freopen("DOANLAI.INP", "r", stdin);
    freopen("DOANLAI.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    int sz = 1; while (sz < n) sz *= 2;
    vector<Nut> t(2 * sz, {0, 0, 0, 0});
    for (int i = 0; i < n; i++) { ll a; scanf("%lld", &a); ll m = max(a, 0LL); t[sz + i] = {a, m, m, m}; }
    for (int x = sz - 1; x >= 1; x--) t[x] = gop(t[2 * x], t[2 * x + 1]);
    while (q--) {
        int k, a; ll b; scanf("%d %d %lld", &k, &a, &b);
        if (k == 1) { int x = sz + a - 1; ll m = max(b, 0LL); t[x] = {b, m, m, m}; for (x /= 2; x >= 1; x /= 2) t[x] = gop(t[2 * x], t[2 * x + 1]); }
        else {
            Nut L = {0, 0, 0, 0}, R = {0, 0, 0, 0};
            for (int l = a - 1 + sz, r = (int)b + sz; l < r; l /= 2, r /= 2) { if (l & 1) L = gop(L, t[l++]); if (r & 1) R = gop(t[--r], R); }
            printf("%lld\n", gop(L, R).tot);
        }
    }
}
