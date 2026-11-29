// Đoán sĩ số — ghép lần lượt từng điều kiện (định lý thặng dư Trung Hoa, dạng tổng quát).
// Giữ: x ≡ a (mod M) gộp được từ các điều kiện đã xét (ban đầu a = 0, M = 1).
// Thêm x ≡ r (mod m): x = a + M·t, cần M·t ≡ r − a (mod m).
//   g = gcd(M, m). Nếu (r − a) không chia hết cho g: vô nghiệm.
//   Chia cho g: (M/g)·t ≡ (r − a)/g (mod m/g), M/g và m/g nguyên tố cùng nhau -> t = ((r − a)/g) · nghịch đảo(M/g).
//   Điều kiện mới: x ≡ a + M·t (mod BCNN = M · (m/g)).
// Không tràn: (r − a) lấy theo mod m (< 10^9), t < m/g <= 10^9; M·t < M·(m/g) = BCNN <= 10^18.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll euclidMoRong(ll a, ll b, ll& u) {        // trả về gcd(a, b) và u với a·u ≡ gcd (mod b)
    ll u0 = 1, u1 = 0;
    while (b) { ll t = a / b, r = a - t * b; a = b; b = r; ll nu = u0 - t * u1; u0 = u1; u1 = nu; }
    u = u0; return a;
}
int main() {
    freopen("CHIADU.INP", "r", stdin);
    freopen("CHIADU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    ll a = 0, M = 1;
    bool coNghiem = true;
    for (int i = 0; i < n; i++) {
        ll m, r; scanf("%lld %lld", &m, &r);
        if (!coNghiem) continue;
        ll u, g = euclidMoRong(M % m, m, u);
        ll d = ((r - a % m) % m + m) % m;             // (r − a) mod m
        if (d % g) { coNghiem = false; continue; }
        ll mg = m / g;
        ll inv = ((u % mg) + mg) % mg;                // nghịch đảo của M/g theo mod m/g
        ll t = (d / g) % mg * inv % mg;
        a = a + M * t;
        M = M * mg;
        a %= M;
    }
    printf("%lld\n", coNghiem ? a : -1LL);
}
