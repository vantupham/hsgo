// LỜI GIẢI SAI: chọn người giữa bằng (l + r + 1) / 2 — làm tròn LÊN; khi đoạn có số người chẵn sẽ chọn sai người.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHONGIUA.INP", "r", stdin);
    freopen("CHONGIUA.OUT", "w", stdout);
    ll n; int q; scanf("%lld %d", &n, &q);
    string out;
    while (q--) {
        ll x; scanf("%lld", &x);
        ll l = 1, r = n; int d = 1;
        while (true) {
            ll m = (l + r + 1) / 2;
            if (x == m) break;
            if (x < m) r = m - 1; else l = m + 1;
            d++;
        }
        out += to_string(d); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
