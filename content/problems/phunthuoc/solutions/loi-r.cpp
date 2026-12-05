// LỜI GIẢI SAI: mảng hiệu đặt −v tại r thay vì r + 1 — luống r không nhận được thuốc.
#include <bits/stdc++.h>
using namespace std;
int n; vector<long long> t;
void cong(int i, long long v) { for (; i <= n; i += i & -i) t[i] += v; }
long long pre(int i) { long long s = 0; for (; i > 0; i -= i & -i) s += t[i]; return s; }
int main() {
    freopen("PHUNTHUOC.INP", "r", stdin);
    freopen("PHUNTHUOC.OUT", "w", stdout);
    int q; scanf("%d %d", &n, &q);
    vector<long long> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    t.assign(n + 1, 0);
    while (q--) {
        int k; scanf("%d", &k);
        if (k == 1) { int l, r; long long v; scanf("%d %d %lld", &l, &r, &v); cong(l, v); cong(r, -v); }
        else { int i; scanf("%d", &i); printf("%lld\n", a[i] + pre(i)); }
    }
}
