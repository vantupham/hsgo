// LỜI GIẢI SAI: bình phương k rồi mới lấy modulo — k tới 5·10^17 nên k · k tràn long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P = 1000000007;
int main() {
    freopen("UOCLELON.INP", "r", stdin);
    freopen("UOCLELON.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); ll kq = 0; while (n > 0) { ll k = (n + 1) / 2; kq = (kq + (ll)((unsigned long long)k * k % P)) % P; n /= 2; } printf("%lld\n", kq); }
}
