// LỜI GIẢI SAI: đúng chia để trị nhưng biến đếm kiểu int — số đoạn tới 2·10¹⁰ tràn int.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> a, RMax, RMin;
ll K;
int dem(int l, int r) {
    if (r - l == 1) return 1;
    int mid = (l + r) / 2, m = r - mid;
    int kq = dem(l, mid) + dem(mid, r);
    for (int k = 0; k < m; k++) {
        RMax[k] = k ? max(RMax[k - 1], a[mid + k]) : a[mid];
        RMin[k] = k ? min(RMin[k - 1], a[mid + k]) : a[mid];
    }
    ll lo = LLONG_MAX, hi = LLONG_MIN; int p = m;
    for (int i = mid - 1; i >= l; i--) {
        lo = min(lo, a[i]); hi = max(hi, a[i]);
        while (p > 0 && max(hi, RMax[p - 1]) - min(lo, RMin[p - 1]) > K) p--;
        kq += p;
    }
    return kq;
}
int main() {
    freopen("DOANONDINH.INP", "r", stdin);
    freopen("DOANONDINH.OUT", "w", stdout);
    int n; scanf("%d %lld", &n, &K);
    a.resize(n); RMax.resize(n); RMin.resize(n);
    for (auto& x : a) scanf("%lld", &x);
    printf("%d\n", dem(0, n));
}
