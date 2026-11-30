// LỜI GIẢI SAI: đếm các ô có giá trị NHỎ HƠN x (⌊(x − 1) / i⌋) nhưng vẫn tìm x nhỏ nhất có số đếm >= k — kết quả lệch
// lên trên (thường ra số đứng ngay sau đáp án).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n, m;
ll dem(ll x) { ll c = 0; for (ll i = 1; i <= n && i <= x; i++) c += min(m, (x - 1) / i); return c; }
int main() {
    freopen("BANGNHANK.INP", "r", stdin);
    freopen("BANGNHANK.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll k; scanf("%lld %lld %lld", &n, &m, &k);
        ll lo = 1, hi = n * m + 1;
        while (lo < hi) { ll mid = lo + (hi - lo) / 2; if (dem(mid) >= k) hi = mid; else lo = mid + 1; }
        printf("%lld\n", lo);
    }
}
