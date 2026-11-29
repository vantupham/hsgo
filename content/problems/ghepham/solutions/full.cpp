// Ghép hàm — mỗi lệnh là một hàm bậc nhất f(x) = a·x + b (mod P):  "+ c" là (1, c), "* c" là (c, 0).
//   ghep(f, g): hàm "làm f trước rồi làm g":  g(f(x)) = g.a·(f.a·x + f.b) + g.b = (g.a·f.a)·x + (g.a·f.b + g.b)
//   luyThua(f, K): f ghép với chính nó K lần, bằng bình phương liên tiếp (giống lũy thừa nhanh của số).
// Ghép M lệnh thành MỘT hàm cho một lượt, rồi lấy lũy thừa K của hàm đó: O(M + log K).
// Thứ tự trong ghep quan trọng: "+1 rồi *2" khác "*2 rồi +1". Trong luyThua thì không, vì các lũy thừa của
// cùng một hàm giao hoán với nhau.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P = 1000000007;
struct Ham { ll a, b; };
ll ap(Ham f, ll x) { return (f.a * x + f.b) % P; }
Ham ghep(Ham f, Ham g) { return {g.a * f.a % P, (g.a * f.b + g.b) % P}; }
Ham luyThua(Ham f, ll k) {
    Ham kq = {1, 0};                                  // hàm đồng nhất x -> x
    while (k > 0) {
        if (k & 1) kq = ghep(kq, f);
        f = ghep(f, f);
        k >>= 1;
    }
    return kq;
}
int main() {
    freopen("GHEPHAM.INP", "r", stdin);
    freopen("GHEPHAM.OUT", "w", stdout);
    int m; ll x, k; scanf("%d %lld %lld", &m, &x, &k);
    Ham luot = {1, 0};
    for (int i = 0; i < m; i++) {
        char op; ll c; scanf(" %c %lld", &op, &c);
        Ham f = op == '+' ? Ham{1, c} : Ham{c, 0};
        luot = ghep(luot, f);                          // lệnh i làm SAU các lệnh trước
    }
    printf("%lld\n", ap(luyThua(luot, k), x));
}
