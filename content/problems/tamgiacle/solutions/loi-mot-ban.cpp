// LỜI GIẢI SAI: f(2^k + r) = 3^k + f(r) — quên rằng r hàng dưới chứa HAI bản sao của r hàng đầu.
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
        for (int k = 62; k >= 0; k--) if (n >> k & 1) { kq = (kq + he * p3[k]) % MOD; he = he * 1 % MOD; }
        out += to_string(kq); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
