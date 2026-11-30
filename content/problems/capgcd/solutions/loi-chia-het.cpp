// LỜI GIẢI SAI: quên kiểm tra L chia hết cho G. Khi G = 4, L = 6 không có cặp nào, nhưng M = 6 / 4 = 1 cho đáp án 1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CAPGCD.INP", "r", stdin);
    freopen("CAPGCD.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll g, l; scanf("%lld %lld", &g, &l);
        ll m = l / g; int k = 0;
        for (ll p = 2; p * p <= m; p++) if (m % p == 0) { k++; while (m % p == 0) m /= p; }
        if (m > 1) k++;
        printf("%lld\n", 1LL << k);
    }
}
