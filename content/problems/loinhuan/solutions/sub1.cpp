// Subtask 1: thử mọi đoạn [l, r], cộng dồn khi kéo dài r. O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("LOINHUAN.INP", "r", stdin);
    freopen("LOINHUAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll best = LLONG_MIN;
    for (int l = 0; l < n; l++) {
        ll s = 0;
        for (int r = l; r < n; r++) { s += a[r]; best = max(best, s); }
    }
    printf("%lld\n", best);
}
