// LỜI GIẢI SAI: đúng ý tưởng nhưng dùng int — số thứ tự tới 4^30 tràn int khi K > 15.
#include <bits/stdc++.h>
using namespace std;
typedef int ll;
int main() {
    freopen("DUONGZ.INP", "r", stdin);
    freopen("DUONGZ.OUT", "w", stdout);
    int K, Q; scanf("%d %d", &K, &Q);
    while (Q--) {
        int t; scanf("%d", &t);
        if (t == 1) {
            ll r, c; scanf("%d %d", &r, &c); r--; c--;
            ll s = 0;
            for (int k = K - 1; k >= 0; k--) {             // cạnh góc = 2^k
                int q = 2 * ((r >> k) & 1) + ((c >> k) & 1);
                s += (ll)q << (2 * k);                      // q · 4^k
            }
            printf("%d\n", s + 1);
        } else {
            ll s; scanf("%d", &s); s--;
            ll r = 0, c = 0;
            for (int k = K - 1; k >= 0; k--) {
                int q = (int)(s >> (2 * k));                // góc nào: 0..3
                s -= (ll)q << (2 * k);
                r += (ll)(q / 2) << k; c += (ll)(q % 2) << k;
            }
            printf("%d %d\n", r + 1, c + 1);
        }
    }
}
