// Subtask 1: mô phỏng từng bước nhảy. O(N · Q) khi k nhỏ.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BUOCNHAY.INP", "r", stdin);
    freopen("BUOCNHAY.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    while (q--) {
        int l, r, k; scanf("%d %d %d", &l, &r, &k);
        ll s = 0;
        for (int i = l; i <= r; i += k) s += a[i];
        printf("%lld\n", s);
    }
}
