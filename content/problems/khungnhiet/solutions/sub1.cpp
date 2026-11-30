// Subtask 1: với mỗi cửa sổ, duyệt K ngày để tìm max và min — O(N·K).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("KHUNGNHIET.INP", "r", stdin);
    freopen("KHUNGNHIET.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll tong = 0;
    for (int i = 0; i + k <= n; i++) {
        ll mx = a[i], mn = a[i];
        for (int j = i; j < i + k; j++) { mx = max(mx, a[j]); mn = min(mn, a[j]); }
        tong += mx - mn;
    }
    printf("%lld\n", tong);
}
