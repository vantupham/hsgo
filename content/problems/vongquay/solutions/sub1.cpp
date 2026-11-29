// Subtask 1: dịch kim từng ô một (|k| <= 1000): O(Q · |k|).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("VONGQUAY.INP", "r", stdin);
    freopen("VONGQUAY.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> v(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &v[i]);
    int vt = 1; ll tong = 0;
    for (int j = 0; j < q; j++) {
        ll k; scanf("%lld", &k);
        for (ll s = 0; s < llabs(k); s++) {
            if (k > 0) vt = vt == n ? 1 : vt + 1;
            else vt = vt == 1 ? n : vt - 1;
        }
        tong += v[vt];
    }
    printf("%lld\n", tong);
}
