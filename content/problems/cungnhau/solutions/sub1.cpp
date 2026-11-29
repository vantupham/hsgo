// Subtask 1: thử mọi x từ 1 tới N, đếm khi gcd(x, M) = 1. O(N log M).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CUNGNHAU.INP", "r", stdin);
    freopen("CUNGNHAU.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n, m; scanf("%lld %lld", &n, &m); ll c = 0; for (ll x = 1; x <= n; x++) c += __gcd(x, m) == 1; printf("%lld\n", c); }
}
