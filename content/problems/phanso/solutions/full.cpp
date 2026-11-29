// Phân số — các hàm nhỏ: rutGon (chia cho ước chung lớn nhất, mẫu luôn dương), rồi bốn phép toán.
// Tử, mẫu tới 10^9: tích tới 10^18 và tổng hai tích tới 2·10^18, vẫn vừa long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
struct PS { ll tu, mau; };
PS rutGon(ll tu, ll mau) {
    if (mau < 0) { tu = -tu; mau = -mau; }
    ll g = gcd(tu < 0 ? -tu : tu, mau);           // std::gcd (C++17); gcd(0, mau) = mau nên 0 thành 0/1
    return {tu / g, mau / g};
}
PS cong(PS a, PS b) { return rutGon(a.tu * b.mau + b.tu * a.mau, a.mau * b.mau); }
PS tru(PS a, PS b) { return rutGon(a.tu * b.mau - b.tu * a.mau, a.mau * b.mau); }
PS nhan(PS a, PS b) { return rutGon(a.tu * b.tu, a.mau * b.mau); }
PS chia(PS a, PS b) { return rutGon(a.tu * b.mau, a.mau * b.tu); }
int main() {
    freopen("PHANSO.INP", "r", stdin);
    freopen("PHANSO.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll a, b, c, d; char op; scanf("%lld %lld %c %lld %lld", &a, &b, &op, &c, &d);
        PS x{a, b}, y{c, d}, r = op == '+' ? cong(x, y) : op == '-' ? tru(x, y) : op == '*' ? nhan(x, y) : chia(x, y);
        printf("%lld/%lld\n", r.tu, r.mau);
    }
}
