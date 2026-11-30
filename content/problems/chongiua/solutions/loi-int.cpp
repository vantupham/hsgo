// LỜI GIẢI SAI: dùng int — N tới 10¹⁸ không vừa int.
#include <bits/stdc++.h>
using namespace std;
typedef int ll;
int main() {
    freopen("CHONGIUA.INP", "r", stdin);
    freopen("CHONGIUA.OUT", "w", stdout);
    ll n; int q; scanf("%d %d", &n, &q);
    string out;
    while (q--) {
        ll x; scanf("%d", &x);
        ll l = 1, r = n; int d = 1;
        while (true) {
            ll m = (l + r) / 2;
            if (x == m) break;
            if (x < m) r = m - 1; else l = m + 1;
            d++;
        }
        out += to_string(d); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
