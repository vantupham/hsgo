// LỜI GIẢI SAI: quên hình rắn — coi mọi hàng đều ngồi từ trái sang phải.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("XEPCHO.INP", "r", stdin);
    freopen("XEPCHO.OUT", "w", stdout);
    ll R, C; int q; scanf("%lld %lld %d", &R, &C, &q);
    while (q--) {
        int t; scanf("%d", &t);
        if (t == 1) { ll k; scanf("%lld", &k); printf("%lld %lld\n", (k - 1) / C + 1, (k - 1) % C + 1); }
        else { ll r, c; scanf("%lld %lld", &r, &c); printf("%lld\n", (r - 1) * C + c); }
    }
}
