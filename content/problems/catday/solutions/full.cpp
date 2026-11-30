// Cắt dây — với độ dài L, cuộn aᵢ cho ⌊aᵢ / L⌋ đoạn; tổng soDoan(L) = Σ ⌊aᵢ / L⌋ không tăng khi L tăng.
// Tìm L lớn nhất có soDoan(L) >= K bằng tìm kiếm nhị phân trên [1, max aᵢ]. Nếu soDoan(1) = Σaᵢ < K thì không cắt được: in 0.
// soDoan(1) tới 2·10^14: long long. O(N log max a).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; ll k;
vector<ll> a;
ll soDoan(ll L) { ll s = 0; for (ll v : a) s += v / L; return s; }
int main() {
    freopen("CATDAY.INP", "r", stdin);
    freopen("CATDAY.OUT", "w", stdout);
    scanf("%d %lld", &n, &k);
    a.resize(n);
    ll mx = 0;
    for (auto& v : a) { scanf("%lld", &v); mx = max(mx, v); }
    if (soDoan(1) < k) { puts("0"); return 0; }
    ll lo = 1, hi = mx;                       // lo luôn cắt được
    while (lo < hi) {
        ll mid = lo + (hi - lo + 1) / 2;
        if (soDoan(mid) >= k) lo = mid; else hi = mid - 1;
    }
    printf("%lld\n", lo);
}
