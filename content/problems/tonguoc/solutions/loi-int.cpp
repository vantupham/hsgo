// LỜI GIẢI SAI: thuật toán chia khối đúng nhưng cộng vào biến int — S(N) vượt 2^31 khi N khoảng 1.2·10^8.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGUOC.INP", "r", stdin);
    freopen("TONGUOC.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n; scanf("%lld", &n);
        int tong = 0;
        for (ll i = 1; i <= n; ) { ll v = n / i, j = n / v; tong += v * (j - i + 1); i = j + 1; }
        printf("%d\n", tong);
    }
}
