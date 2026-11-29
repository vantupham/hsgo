// LỜI GIẢI SAI: chuẩn hóa bằng x % m + m (quên lấy % m lần nữa) — khi x % m >= 0 kết quả lại >= m.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll du(ll x, ll m) { return x % m < 0 ? x % m + m : x % m + m; }
int main() {
    freopen("DUAM.INP", "r", stdin);
    freopen("DUAM.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll a, b, m; scanf("%lld %lld %lld", &a, &b, &m);
        a = du(a, m) % m; b = du(b, m) % m;
        printf("%lld %lld %lld\n", (a + b) % m, du(a - b, m), a * b % m);
    }
}
