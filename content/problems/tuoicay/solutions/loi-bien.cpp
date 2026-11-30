// LỜI GIẢI SAI: trừ ở d[r] thay vì d[r + 1] — cây r bị mất phần nước của lượt tưới đó.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TUOICAY.INP", "r", stdin);
    freopen("TUOICAY.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<ll> d(n + 2, 0);
    for (int k = 0; k < m; k++) {
        int l, r; ll c; scanf("%d %d %lld", &l, &r, &c);
        d[l] += c; d[r] -= c;
    }
    ll cur = 0, best = -1, dem = 0;
    for (int i = 1; i <= n; i++) {
        cur += d[i];
        if (cur > best) { best = cur; dem = 1; }
        else if (cur == best) dem++;
    }
    printf("%lld %lld\n", best, dem);
}
