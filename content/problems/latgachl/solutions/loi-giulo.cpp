// LỜI GIẢI SAI: khi đi vào một phần không chứa lỗ, vẫn giữ lỗ thật cũ — quên rằng ô sát tâm của phần đó đã bị viên
// gạch ở tâm phủ và trở thành "lỗ" của phần đó.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("LATGACHL.INP", "r", stdin);
    freopen("LATGACHL.OUT", "w", stdout);
    int K, Q; ll hr, hc; scanf("%d %lld %lld %d", &K, &hr, &hc, &Q);
    string out;
    while (Q--) {
        ll r, c; scanf("%lld %lld", &r, &c);
        ll r0 = 1, c0 = 1, s = 1LL << K, lr = hr, lc = hc;
        int kq = 0;
        while (true) {
            if (s == 1) { kq = 1; break; }      // (lời giải sai có thể đi tới ô đơn)
            ll h = s / 2;
            auto phan = [&](ll x, ll y) { return 2 * (x >= r0 + h) + (y >= c0 + h); };   // 0 TT, 1 TP, 2 DT, 3 DP
            int q = phan(r, c), ql = phan(lr, lc);
            ll tr = r0 + (q >= 2 ? h : h - 1), tc = c0 + (q % 2 ? h : h - 1);            // ô sát tâm của phần q
            if (q != ql && r == tr && c == tc) { kq = ql + 1; break; }
            ll nr0 = r0 + (q >= 2 ? h : 0), nc0 = c0 + (q % 2 ? h : 0);

            r0 = nr0; c0 = nc0; s = h;
        }
        out += to_string(kq); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
