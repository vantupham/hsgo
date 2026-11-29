// Đổi tiền hai loại tờ — đếm nghiệm nguyên không âm của a·x + b·y = c.
// 1. g = gcd(a, b). Nếu c không chia hết cho g thì vô nghiệm (vế trái luôn chia hết cho g).
// 2. Chia cả ba cho g: a·x + b·y = c với gcd(a, b) = 1.
// 3. Lấy theo modulo b: a·x ≡ c (mod b), nên x ≡ c · a⁻¹ (mod b). Nghịch đảo a⁻¹ mod b tìm bằng Euclid
//    mở rộng (b không nhất thiết nguyên tố nên không dùng Fermat được). x0 = nghiệm nhỏ nhất trong [0, b).
// 4. Mọi nghiệm: x = x0 + k·b (k >= 0), y giảm a mỗi bước. Cần y >= 0, tức a·x <= c.
//    Nếu a·x0 > c thì 0 nghiệm, ngược lại có (c − a·x0) / (a·b) + 1 nghiệm.
// Sau bước 2: x0 < b <= 10^9 nên a·x0 <= 10^18 và a·b <= 10^18, không tràn long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
// trả về g = gcd(a, b), và u, v với a·u + b·v = g
ll euclidMoRong(ll a, ll b, ll& u, ll& v) {
    ll u0 = 1, v0 = 0, u1 = 0, v1 = 1;
    while (b) {
        ll t = a / b;
        ll r = a - t * b; a = b; b = r;
        ll nu = u0 - t * u1; u0 = u1; u1 = nu;
        ll nv = v0 - t * v1; v0 = v1; v1 = nv;
    }
    u = u0; v = v0;
    return a;
}
ll demCach(ll a, ll b, ll c) {
    ll u, v, g = euclidMoRong(a, b, u, v);
    if (c % g) return 0;
    a /= g; b /= g; c /= g;
    // a·u + b·v = 1 nên u là nghịch đảo của a theo modulo b
    ll inv = ((u % b) + b) % b;
    ll x0 = (c % b) * inv % b;                // < b, tích < 10^18
    if (a * x0 > c) return 0;
    return (c - a * x0) / (a * b) + 1;
}
int main() {
    freopen("DOITIEN.INP", "r", stdin);
    freopen("DOITIEN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll a, b, c; scanf("%lld %lld %lld", &a, &b, &c); printf("%lld\n", demCach(a, b, c)); }
}
