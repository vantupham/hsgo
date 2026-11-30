// Tam giác số lẻ — đếm số lẻ trong N hàng đầu (hàng 0..N − 1) của tam giác Pascal, theo modulo 10⁹ + 7.
// Xét tính chẵn lẻ, tam giác 2^(k+1) hàng gồm BA bản sao của tam giác 2^k hàng (trên, dưới-trái, dưới-phải) và một tam giác
// ngược toàn số chẵn ở giữa. Nên f(2^k) = 3^k. Với n = 2^k + r (0 ≤ r < 2^k): r hàng dưới gồm hai bản sao của r hàng đầu:
//   f(n) = 3^k + 2·f(r).
// Đi từ bit cao xuống: mỗi bit 1 của n ở vị trí k đóng góp 3^k nhân với 2^(số bit 1 cao hơn nó). O(log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1000000007;
int main() {
    freopen("TAMGIACLE.INP", "r", stdin);
    freopen("TAMGIACLE.OUT", "w", stdout);
    ll p3[64]; p3[0] = 1;
    for (int k = 1; k < 64; k++) p3[k] = p3[k - 1] * 3 % MOD;
    int q; scanf("%d", &q);
    string out;
    while (q--) {
        ll n; scanf("%lld", &n);
        ll kq = 0, he = 1;                          // f(n) = Σ he · 3^k; he = 2^(số bit 1 đã đi qua)
        for (int k = 62; k >= 0; k--) if (n >> k & 1) { kq = (kq + he * p3[k]) % MOD; he = he * 2 % MOD; }
        out += to_string(kq); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
