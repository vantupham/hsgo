// LỜI GIẢI SAI: nhầm chiều xoay — lấy b[i] = a[(i − k) mod N], tức là xoay PHẢI k vị trí.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DAODOAN.INP", "r", stdin);
    freopen("DAODOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    while (q--) {
        char op; scanf(" %c", &op);
        if (op == 'R') { int l, r; scanf("%d %d", &l, &r); reverse(a.begin() + l - 1, a.begin() + r); }
        else { ll k; scanf("%lld", &k); k = ((k % n) + n) % n; vector<ll> b(n); for (int i = 0; i < n; i++) b[i] = a[((i - k) % n + n) % n]; a = b; }
    }
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
