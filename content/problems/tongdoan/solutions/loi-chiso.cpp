// LỜI GIẢI SAI: lấy p[r] − p[l] — mất phần tử a[l] (đúng phải là p[r] − p[l − 1]).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGDOAN.INP", "r", stdin);
    freopen("TONGDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> p(n + 1, 0);
    for (int i = 1; i <= n; i++) { ll x; scanf("%lld", &x); p[i] = p[i - 1] + x; }
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        printf("%lld\n", p[r] - p[l]);
    }
}
