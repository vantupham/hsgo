// LỜI GIẢI SAI: đảo đoạn bằng cách đổi chỗ a[l + i] với a[r − i] cho MỌI i trong đoạn — mỗi cặp bị đổi hai lần,
// đoạn trở lại như cũ. Chỉ được đi tới giữa đoạn.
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
        if (op == 'R') { int l, r; scanf("%d %d", &l, &r); l--; r--; for (int i = 0; i <= r - l; i++) swap(a[l + i], a[r - i]); }
        else { ll k; scanf("%lld", &k); k = ((k % n) + n) % n; vector<ll> b(n); for (int i = 0; i < n; i++) b[i] = a[(i + k) % n]; a = b; }
    }
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
