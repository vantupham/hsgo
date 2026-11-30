// LỜI GIẢI SAI: tìm kiếm nhị phân trên [1, 10^18] và cộng HẾT Σ ⌊T / tᵢ⌋ rồi mới so với M. Với T gần 10^18 và nhiều máy
// nhanh, tổng tràn long long (ở đây unsigned quấn vòng) nên kết luận "chưa đủ" sai.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("MAYSX.INP", "r", stdin);
    freopen("MAYSX.OUT", "w", stdout);
    int n; ll m; scanf("%d %lld", &n, &m);
    vector<ll> t(n);
    for (auto& v : t) scanf("%lld", &v);
    ll lo = 1, hi = 1000000000000000000LL;
    while (lo < hi) {
        ll mid = lo + (hi - lo) / 2; unsigned long long s = 0;
        for (ll v : t) s += (unsigned long long)(mid / v);
        if (s >= (unsigned long long)m) hi = mid; else lo = mid + 1;
    }
    printf("%lld\n", lo);
}
