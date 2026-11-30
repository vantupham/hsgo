// Dây chuyền sản xuất — số sản phẩm sau T phút: soSP(T) = Σ ⌊T / tᵢ⌋, không giảm theo T. Tìm T nhỏ nhất có soSP(T) >= M
// bằng tìm kiếm nhị phân trên [1, 10^18] (đề bảo đảm đáp án không vượt 10^18).
// Bẫy tràn số: với T = 10^18 và nhiều máy tᵢ = 1, tổng Σ ⌊T / tᵢ⌋ tới 2·10^23, vượt long long. Không cần tổng chính xác,
// chỉ cần biết nó có >= M không: cộng dần và DỪNG ngay khi tổng đã >= M (lúc đó tổng < M + 10^18, không tràn).
// O(N log 10^18).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; ll m;
vector<ll> t;
bool du(ll T) {
    ll s = 0;
    for (ll v : t) { s += T / v; if (s >= m) return true; }
    return false;
}
int main() {
    freopen("MAYSX.INP", "r", stdin);
    freopen("MAYSX.OUT", "w", stdout);
    scanf("%d %lld", &n, &m);
    t.resize(n);
    for (auto& v : t) scanf("%lld", &v);
    ll lo = 1, hi = 1000000000000000000LL;
    while (lo < hi) {
        ll mid = lo + (hi - lo) / 2;
        if (du(mid)) hi = mid; else lo = mid + 1;
    }
    printf("%lld\n", lo);
}
