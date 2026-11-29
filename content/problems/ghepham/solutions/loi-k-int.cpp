// LỜI GIẢI SAI: thuật toán đúng nhưng truyền K vào hàm luyThua(Ham f, int k) — K > 2^31 bị cắt mất phần cao.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P = 1000000007;
struct Ham { ll a, b; };
Ham ghep(Ham f, Ham g) { return {g.a * f.a % P, (g.a * f.b + g.b) % P}; }
Ham luyThua(Ham f, int k) {
    Ham kq = {1, 0};
    while (k > 0) { if (k & 1) kq = ghep(kq, f); f = ghep(f, f); k >>= 1; }
    return kq;
}
int main() {
    freopen("GHEPHAM.INP", "r", stdin);
    freopen("GHEPHAM.OUT", "w", stdout);
    int m; ll x, k; scanf("%d %lld %lld", &m, &x, &k);
    Ham luot = {1, 0};
    for (int i = 0; i < m; i++) {
        char op; ll c; scanf(" %c %lld", &op, &c);
        luot = ghep(luot, op == '+' ? Ham{1, c} : Ham{c, 0});
    }
    Ham f = luyThua(luot, (int)k);
    printf("%lld\n", (f.a * x + f.b) % P);
}
