// Đoạn có tổng vừa phải — đếm đoạn có L ≤ tổng ≤ R khi dãy CÓ SỐ ÂM.
// Tổng đoạn (l, r] = p[r] − p[l] với p là mảng cộng dồn (p[0] = 0). Cần đếm cặp l < r có p[r] − R ≤ p[l] ≤ p[r] − L.
// Có số âm nên p không đơn điệu, hai con trỏ trên dãy gốc không dùng được. Merge sort trên p[0..N]: khi hai nửa đã sắp,
// với mỗi x = p[r] ở nửa phải theo thứ tự tăng, các p[l] hợp lệ ở nửa trái nằm trong [x − R, x − L] — hai cận đều tăng
// theo x, nên hai con trỏ lo, hi chỉ tiến. Cộng hi − lo. O(N log N). |p| tới 5·10¹⁴: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> p, tam;
ll L, R;
ll dem(int l, int r) {
    if (r - l <= 1) return 0;
    int mid = (l + r) / 2;
    ll kq = dem(l, mid) + dem(mid, r);
    int lo = l, hi = l;                         // nửa trái: [lo, hi) là các p ∈ [x − R, x − L]
    for (int j = mid; j < r; j++) {
        while (lo < mid && p[lo] < p[j] - R) lo++;
        while (hi < mid && p[hi] <= p[j] - L) hi++;
        kq += max(0, hi - lo);
    }
    merge(p.begin() + l, p.begin() + mid, p.begin() + mid, p.begin() + r, tam.begin() + l);
    copy(tam.begin() + l, tam.begin() + r, p.begin() + l);
    return kq;
}
int main() {
    freopen("TONGDOANLR.INP", "r", stdin);
    freopen("TONGDOANLR.OUT", "w", stdout);
    int n; scanf("%d %lld %lld", &n, &L, &R);
    p.assign(n + 1, 0); tam.resize(n + 1);
    for (int i = 1; i <= n; i++) { ll x; scanf("%lld", &x); p[i] = p[i - 1] + x; }
    printf("%lld\n", dem(0, n + 1));
}
