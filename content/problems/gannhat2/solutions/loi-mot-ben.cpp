// LỜI GIẢI SAI: chỉ lấy lower_bound(x) (phần tử nhỏ nhất >= x) — bỏ qua phần tử bên trái có thể gần hơn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("GANNHAT2.INP", "r", stdin);
    freopen("GANNHAT2.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> a(n);
    for (auto& v : a) scanf("%lld", &v);
    sort(a.begin(), a.end());
    while (q--) { ll x; scanf("%lld", &x); int p = lower_bound(a.begin(), a.end(), x) - a.begin(); printf("%lld\n", a[min(p, n - 1)]); }
}
