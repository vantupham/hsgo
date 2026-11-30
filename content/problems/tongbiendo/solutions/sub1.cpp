// Subtask 1: mọi đoạn với max, min chạy — O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGBIENDO.INP", "r", stdin);
    freopen("TONGBIENDO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll s = 0;
    for (int l = 0; l < n; l++) { ll mx = a[l], mn = a[l]; for (int r = l; r < n; r++) { mx = max(mx, a[r]); mn = min(mn, a[r]); s += mx - mn; } }
    printf("%lld\n", s);
}
