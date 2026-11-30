// LỜI GIẢI SAI: lấy f(R) − f(L) — bỏ mất đèn thứ L.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll f(ll n) {
    ll kq = 0; int dau = 1;                        // kq + dau·f(n): mỗi lần đảo thì đổi dấu
    while (n > 1) {
        ll P = 1; while (P * 2 < n) P *= 2;
        kq += dau * (P / 2 + (n - P));
        dau = -dau; n -= P;
    }
    return kq;
}
int main() {
    freopen("DENNHANDOI.INP", "r", stdin);
    freopen("DENNHANDOI.OUT", "w", stdout);
    int q; scanf("%d", &q);
    string out;
    while (q--) {
        ll L, R; scanf("%lld %lld", &L, &R);
        out += to_string(f(R) - f(L)); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
