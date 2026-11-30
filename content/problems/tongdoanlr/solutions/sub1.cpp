// Subtask 1: mọi cặp (l, r) với mảng cộng dồn — O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGDOANLR.INP", "r", stdin);
    freopen("TONGDOANLR.OUT", "w", stdout);
    int n; ll L, R; scanf("%d %lld %lld", &n, &L, &R);
    vector<ll> p(n + 1, 0);
    for (int i = 1; i <= n; i++) { ll x; scanf("%lld", &x); p[i] = p[i - 1] + x; }
    ll kq = 0;
    for (int l = 0; l < n; l++)
        for (int r = l + 1; r <= n; r++) { ll s = p[r] - p[l]; if (L <= s && s <= R) kq++; }
    printf("%lld\n", kq);
}
