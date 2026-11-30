// LỜI GIẢI SAI: đúng ý F(gcd(a, b)) nhưng lấy phần tử hàng 0 cột 0 của ma trận lũy thừa — đó là F(n + 1).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P = 1000000007;
typedef array<array<ll, 2>, 2> MaTran;
MaTran nhan(const MaTran& x, const MaTran& y) { MaTran z{}; for (int i = 0; i < 2; i++) for (int j = 0; j < 2; j++) z[i][j] = (x[i][0] * y[0][j] + x[i][1] * y[1][j]) % P; return z; }
int main() {
    freopen("UCFIBO.INP", "r", stdin);
    freopen("UCFIBO.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll a, b; scanf("%lld %lld", &a, &b); ll n = __gcd(a, b);
        MaTran kq = {{{1, 0}, {0, 1}}}, m = {{{1, 1}, {1, 0}}};
        while (n > 0) { if (n & 1) kq = nhan(kq, m); m = nhan(m, m); n >>= 1; }
        printf("%lld\n", kq[0][0]);
    }
}
