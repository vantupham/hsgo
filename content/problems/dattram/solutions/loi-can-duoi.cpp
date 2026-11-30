// LỜI GIẢI SAI: tìm kiếm nhị phân từ lo = 1 — khi nhiều vị trí trùng nhau buộc hai trạm cùng tọa độ (đáp án 0), vẫn in 1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DATTRAM.INP", "r", stdin);
    freopen("DATTRAM.OUT", "w", stdout);
    int n, c; scanf("%d %d", &n, &c);
    vector<ll> x(n);
    for (auto& v : x) scanf("%lld", &v);
    sort(x.begin(), x.end());
    ll lo = 1, hi = max<ll>(1, x[n - 1] - x[0]);
    while (lo < hi) {
        ll mid = lo + (hi - lo + 1) / 2;
        int dem = 1; ll cuoi = x[0];
        for (int i = 1; i < n; i++) if (x[i] - cuoi >= mid) { dem++; cuoi = x[i]; }
        if (dem >= c) lo = mid; else hi = mid - 1;
    }
    printf("%lld\n", lo);
}
