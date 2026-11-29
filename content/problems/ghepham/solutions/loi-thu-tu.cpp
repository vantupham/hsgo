// LỜI GIẢI SAI: ghép ngược thứ tự — coi lệnh mới được làm TRƯỚC các lệnh cũ (luot = ghep(f, luot)).
// "+ 1 rồi * 2" biến 5 thành 12, nhưng làm ngược thành 11.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P = 1000000007;
struct Ham { ll a, b; };
Ham ghep(Ham f, Ham g) { return {g.a * f.a % P, (g.a * f.b + g.b) % P}; }
int main() {
    freopen("GHEPHAM.INP", "r", stdin);
    freopen("GHEPHAM.OUT", "w", stdout);
    int m; ll x, k; scanf("%d %lld %lld", &m, &x, &k);
    Ham luot = {1, 0};
    for (int i = 0; i < m; i++) {
        char op; ll c; scanf(" %c %lld", &op, &c);
        Ham f = op == '+' ? Ham{1, c} : Ham{c, 0};
        luot = ghep(f, luot);
    }
    Ham kq = {1, 0};
    while (k > 0) { if (k & 1) kq = ghep(kq, luot); luot = ghep(luot, luot); k >>= 1; }
    printf("%lld\n", (kq.a * x + kq.b) % P);
}
