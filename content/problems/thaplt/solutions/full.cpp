// Tháp lũy thừa — số mũ b^c khổng lồ, không tính trực tiếp được. Hạ số mũ bằng định lý Fermat nhỏ:
//   nếu p không chia hết a thì a^(p−1) ≡ 1 (mod p), nên a^E ≡ a^(E mod (p−1)) (mod p).
// Vậy chỉ cần E mod (p − 1) = (b mod (p−1))^c mod (p−1): một lần lũy thừa nhanh theo modulo p − 1.
// Ngoại lệ: p chia hết a thì a^E ≡ 0 (vì E = b^c >= 1) — KHÔNG dùng được Fermat (sẽ ra a^0 = 1 khi E mod (p−1) = 0).
// Với p = 2: modulo p − 1 = 1, mọi số mũ thành 0, a lẻ cho 1: vẫn đúng.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll luyThua(ll a, ll b, ll m) { ll r = 1 % m; a %= m; while (b) { if (b & 1) r = r * a % m; a = a * a % m; b >>= 1; } return r; }
int main() {
    freopen("THAPLT.INP", "r", stdin);
    freopen("THAPLT.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll a, b, c, p; scanf("%lld %lld %lld %lld", &a, &b, &c, &p);
        if (a % p == 0) { puts("0"); continue; }
        ll e = luyThua(b, c, p - 1);
        printf("%lld\n", luyThua(a, e, p));
    }
}
