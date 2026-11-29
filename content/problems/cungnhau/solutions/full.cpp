// Nguyên tố cùng nhau với M — x KHÔNG nguyên tố cùng nhau với M khi x chia hết cho ít nhất một ước
// nguyên tố p của M. Gọi p1, …, pk là các ước nguyên tố KHÁC NHAU của M (k <= 11 vì 2·3·5·…·31 > 10^12).
// Bao hàm – loại trừ: số x ∈ [1, N] chia hết cho p1 hoặc … hoặc pk
//   = Σ N/pi − Σ N/(pi·pj) + Σ N/(pi·pj·pl) − …
// Duyệt 2^k tập con: tập có lẻ phần tử thì trừ, chẵn phần tử thì cộng (tập rỗng cho N).
// Tích các p trong một tập con không vượt M <= 10^12 nên không tràn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> uocNguyenTo(ll m) {
    vector<ll> p;
    for (ll d = 2; d * d <= m; d++) if (m % d == 0) { p.push_back(d); while (m % d == 0) m /= d; }
    if (m > 1) p.push_back(m);
    return p;
}
int main() {
    freopen("CUNGNHAU.INP", "r", stdin);
    freopen("CUNGNHAU.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n, m; scanf("%lld %lld", &n, &m);
        vector<ll> p = uocNguyenTo(m);
        int k = p.size();
        ll kq = 0;
        for (int mask = 0; mask < (1 << k); mask++) {
            ll tich = 1; int dem = 0;
            for (int i = 0; i < k; i++) if (mask >> i & 1) { tich *= p[i]; dem++; }
            kq += (dem % 2 ? -1 : 1) * (n / tich);
        }
        printf("%lld\n", kq);
    }
}
