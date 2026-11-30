// Căn bậc k nguyên — "rᵏ <= N" đúng với mọi r nhỏ và sai với mọi r lớn (tính đơn điệu), nên tìm kiếm nhị phân
// r lớn nhất còn đúng. r nằm trong [1, 10^9] (k >= 2, N <= 10^18).
// Kiểm tra rᵏ <= N mà không tràn: nhân dần, trước mỗi lần nhân xem tích có vượt N / r không (nếu vượt thì rᵏ > N).
// Không dùng pow của số thực: pow(10^18, 1.0/3) có thể ra 999999.99999 rồi làm tròn xuống thành 999999.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool khongVuot(ll r, int k, ll n) {         // rᵏ <= n ?
    ll t = 1;
    for (int i = 0; i < k; i++) {
        if (t > n / r) return false;
        t *= r;
    }
    return true;
}
ll canK(ll n, int k) {
    ll lo = 1, hi = 1000000000;              // lo luôn thỏa (1ᵏ <= n), tìm r lớn nhất
    while (lo < hi) {
        ll mid = lo + (hi - lo + 1) / 2;
        if (khongVuot(mid, k, n)) lo = mid; else hi = mid - 1;
    }
    return lo;
}
int main() {
    freopen("CANK.INP", "r", stdin);
    freopen("CANK.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; int k; scanf("%lld %d", &n, &k); printf("%lld\n", canK(n, k)); }
}
