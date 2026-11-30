// Subtask 1: thử mọi a là ước của L; b phải bằng G · L / a; kiểm tra gcd(a, b) = G và lcm = L.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CAPGCD.INP", "r", stdin);
    freopen("CAPGCD.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll g, l; scanf("%lld %lld", &g, &l);
        ll c = 0;
        for (ll a = 1; a <= l; a++) {
            if (l % a || a % g) continue;
            ll b = g * l / a;
            if (__gcd(a, b) == g && a / g * b == l) c++;
        }
        printf("%lld\n", c);
    }
}
