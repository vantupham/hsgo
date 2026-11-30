// ƯCLN của hai số Fibonacci — tính chất đẹp: gcd(F(a), F(b)) = F(gcd(a, b)).
// (Phác thảo: F(m + n) = F(m)·F(n + 1) + F(m − 1)·F(n), nên gcd(F(a), F(b)) = gcd(F(a − b), F(b)) — giống thuật toán Euclid
//  trên chỉ số; và hai số Fibonacci liên tiếp nguyên tố cùng nhau.)
// Vậy chỉ cần g = gcd(a, b) rồi tính F(g) mod P bằng lũy thừa ma trận (bài Fibonacci theo modulo).
// KHÔNG được lấy F(a) mod P, F(b) mod P rồi mới tính gcd: ƯCLN của các số dư không phải số dư của ƯCLN.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P = 1000000007;
typedef array<array<ll, 2>, 2> MaTran;
MaTran nhan(const MaTran& x, const MaTran& y) {
    MaTran z{};
    for (int i = 0; i < 2; i++) for (int j = 0; j < 2; j++) z[i][j] = (x[i][0] * y[0][j] + x[i][1] * y[1][j]) % P;
    return z;
}
ll fibo(ll n) {
    MaTran kq = {{{1, 0}, {0, 1}}}, a = {{{1, 1}, {1, 0}}};
    while (n > 0) { if (n & 1) kq = nhan(kq, a); a = nhan(a, a); n >>= 1; }
    return kq[0][1];
}
int main() {
    freopen("UCFIBO.INP", "r", stdin);
    freopen("UCFIBO.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll a, b; scanf("%lld %lld", &a, &b); printf("%lld\n", fibo(__gcd(a, b))); }
}
