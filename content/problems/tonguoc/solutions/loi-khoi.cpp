// LỜI GIẢI SAI: tính sai đầu cuối khối — lấy j = n / i (đó là GIÁ TRỊ ⌊n / i⌋, không phải chỉ số cuối khối).
// Đúng phải là j = n / (n / i).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll S(ll n) {
    ll tong = 0;
    for (ll i = 1; i <= n; ) {
        ll v = n / i, j = max(i, n / i);
        if (j > n) j = n;
        tong += v * (j - i + 1);
        i = j + 1;
    }
    return tong;
}
int main() {
    freopen("TONGUOC.INP", "r", stdin);
    freopen("TONGUOC.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); printf("%lld\n", S(n)); }
}
