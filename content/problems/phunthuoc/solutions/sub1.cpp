// Subtask 1: cộng trực tiếp v vào từng luống l..r. O(N · Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHUNTHUOC.INP", "r", stdin);
    freopen("PHUNTHUOC.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<long long> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    while (q--) {
        int k; scanf("%d", &k);
        if (k == 1) { int l, r; long long v; scanf("%d %d %lld", &l, &r, &v); for (int i = l; i <= r; i++) a[i] += v; }
        else { int i; scanf("%d", &i); printf("%lld\n", a[i]); }
    }
}
