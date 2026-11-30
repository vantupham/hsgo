// LỜI GIẢI SAI: nhân k với MỌI ước nguyên tố p của N, không xét số mũ chẵn hay lẻ (N = 12 = 2² · 3 cho 6 thay vì 3).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BUPCHINHPHUONG.INP", "r", stdin);
    freopen("BUPCHINHPHUONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n; scanf("%lld", &n); ll k = 1;
        for (ll p = 2; p * p <= n; p++) { if (n % p) continue; while (n % p == 0) n /= p; k *= p; }
        if (n > 1) k *= n;
        printf("%lld\n", k);
    }
}
