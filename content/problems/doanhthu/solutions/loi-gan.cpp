// LỜI GIẢI SAI: hiểu "1 i v" là ĐẶT doanh thu chi nhánh i bằng v (thay vì cộng thêm v).
#include <bits/stdc++.h>
using namespace std;
int n; vector<long long> t, a;
void cong(int i, long long v) { for (; i <= n; i += i & -i) t[i] += v; }
long long pre(int i) { long long s = 0; for (; i > 0; i -= i & -i) s += t[i]; return s; }
int main() {
    freopen("DOANHTHU.INP", "r", stdin);
    freopen("DOANHTHU.OUT", "w", stdout);
    int q; scanf("%d %d", &n, &q);
    t.assign(n + 1, 0); a.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) { scanf("%lld", &a[i]); cong(i, a[i]); }
    while (q--) {
        int k; long long x, y; scanf("%d %lld %lld", &k, &x, &y);
        if (k == 1) { cong(x, y - a[x]); a[x] = y; } else printf("%lld\n", pre(y) - pre(x - 1));
    }
}
