// Subtask 1: đếm ước của từng k bằng cách duyệt tới √k, cộng lại. O(N √N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGUOC.INP", "r", stdin);
    freopen("TONGUOC.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n; scanf("%lld", &n);
        ll tong = 0;
        for (ll k = 1; k <= n; k++)
            for (ll i = 1; i * i <= k; i++) if (k % i == 0) tong += (i * i == k) ? 1 : 2;
        printf("%lld\n", tong);
    }
}
