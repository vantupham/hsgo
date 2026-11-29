// Subtask 1: b^c <= 10^6 — tính E = b^c trực tiếp rồi lũy thừa nhanh a^E mod p.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll luyThua(ll a, ll b, ll m) { ll r = 1 % m; a %= m; while (b) { if (b & 1) r = r * a % m; a = a * a % m; b >>= 1; } return r; }
int main() {
    freopen("THAPLT.INP", "r", stdin);
    freopen("THAPLT.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll a, b, c, p; scanf("%lld %lld %lld %lld", &a, &b, &c, &p);
        ll e = 1;
        for (ll i = 0; i < c && e <= 1000000; i++) e *= b;     // ở subtask này e không vượt 10^6
        printf("%lld\n", luyThua(a, e, p));
    }
}
