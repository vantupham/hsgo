// Ghép đôi ăn ý — sắp xếp cả hai dãy. Với bạn nam a[i], các bạn nữ ăn ý là các b trong [a[i] − D, a[i] + D]: trên dãy b đã
// sắp xếp đó là một đoạn liên tiếp [lo, hi). Khi a[i] tăng, cả hai đầu lo và hi chỉ tiến lên — hai con trỏ trên dãy b.
// Mỗi con trỏ đi tối đa M bước. Số cặp tới 9·10^10: long long. O(N log N + M log M).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("GHEPDOI.INP", "r", stdin);
    freopen("GHEPDOI.OUT", "w", stdout);
    int n, m; ll d; scanf("%d %d %lld", &n, &m, &d);
    vector<ll> a(n), b(m);
    for (auto& x : a) scanf("%lld", &x);
    for (auto& x : b) scanf("%lld", &x);
    sort(a.begin(), a.end()); sort(b.begin(), b.end());
    int lo = 0, hi = 0; ll dem = 0;
    for (int i = 0; i < n; i++) {
        while (lo < m && b[lo] < a[i] - d) lo++;      // b[lo] là bạn nữ đầu tiên ≥ a[i] − D
        while (hi < m && b[hi] <= a[i] + d) hi++;     // b[hi] là bạn nữ đầu tiên > a[i] + D
        dem += hi - lo;
    }
    printf("%lld\n", dem);
}
