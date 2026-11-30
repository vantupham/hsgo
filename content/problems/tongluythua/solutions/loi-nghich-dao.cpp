// LỜI GIẢI SAI: dùng công thức (aⁿ⁺¹ − 1) · (a − 1)^(m − 2) mod m (nghịch đảo theo định lý Fermat nhỏ).
// Chỉ đúng khi m nguyên tố và a mod m ≠ 1; m hợp số hoặc a ≡ 1 thì sai.
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
ull M;
ull nhan(ull x, ull y) { return (unsigned __int128)x * y % M; }
ull mu(ull x, ull e) { ull r = 1 % M; x %= M; while (e) { if (e & 1) r = nhan(r, x); x = nhan(x, x); e >>= 1; } return r; }
int main() {
    freopen("TONGLUYTHUA.INP", "r", stdin);
    freopen("TONGLUYTHUA.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ull a, n; scanf("%llu %llu %llu", &a, &n, &M);
        ull tu = (mu(a, n + 1) + M - 1 % M) % M;
        ull mau = (a % M + M - 1 % M) % M;
        printf("%llu\n", nhan(tu, mu(mau, M >= 2 ? M - 2 : 0)));
    }
}
