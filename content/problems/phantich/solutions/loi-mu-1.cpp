// LỜI GIẢI SAI: luôn in số mũ, kể cả "^1" (đề yêu cầu bỏ ^1).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("PHANTICH.INP", "r", stdin);
    freopen("PHANTICH.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n; scanf("%lld", &n);
        string s = to_string(n) + " ="; bool dau = true;
        auto them = [&](ll p, int e) { s += dau ? " " : " * "; s += to_string(p) + "^" + to_string(e); dau = false; };
        for (ll d = 2; d * d <= n; d++) {
            if (n % d) continue;
            int e = 0; while (n % d == 0) { n /= d; e++; }
            them(d, e);
        }
        if (n > 1) them(n, 1);
        puts(s.c_str());
    }
}
