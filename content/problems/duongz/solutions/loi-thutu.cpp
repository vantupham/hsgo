// LỜI GIẢI SAI: đi bốn góc theo thứ tự trên-trái, DƯỚI-TRÁI, trên-phải, dưới-phải (hình chữ N), không phải chữ Z.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DUONGZ.INP", "r", stdin);
    freopen("DUONGZ.OUT", "w", stdout);
    int K, Q; scanf("%d %d", &K, &Q);
    while (Q--) {
        int t; scanf("%d", &t);
        if (t == 1) {
            ll r, c; scanf("%lld %lld", &r, &c); r--; c--;
            ll s = 0;
            for (int k = K - 1; k >= 0; k--) {             // cạnh góc = 2^k
                int q = ((r >> k) & 1) + 2 * ((c >> k) & 1);
                s += (ll)q << (2 * k);                      // q · 4^k
            }
            printf("%lld\n", s + 1);
        } else {
            ll s; scanf("%lld", &s); s--;
            ll r = 0, c = 0;
            for (int k = K - 1; k >= 0; k--) {
                int q = (int)(s >> (2 * k));                // góc nào: 0..3
                s -= (ll)q << (2 * k);
                r += (ll)(q % 2) << k; c += (ll)(q / 2) << k;
            }
            printf("%lld %lld\n", r + 1, c + 1);
        }
    }
}
