// LỜI GIẢI SAI: dùng 2·a[j] <= a[i] — đếm cả cặp a[i] = 2·a[j] (đề yêu cầu lớn hơn HẲN gấp đôi).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> a, tam;
ll dem(int l, int r) {                    // nửa mở [l, r)
    if (r - l <= 1) return 0;
    int mid = (l + r) / 2;
    ll kq = dem(l, mid) + dem(mid, r);
    int j = mid;
    for (int i = l; i < mid; i++) {
        while (j < r && 2 * a[j] <= a[i]) j++;
        kq += j - mid;
    }
    merge(a.begin() + l, a.begin() + mid, a.begin() + mid, a.begin() + r, tam.begin() + l);
    copy(tam.begin() + l, tam.begin() + r, a.begin() + l);
    return kq;
}
int main() {
    freopen("CAPGAPDOI.INP", "r", stdin);
    freopen("CAPGAPDOI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    a.resize(n); tam.resize(n);
    for (auto& x : a) scanf("%lld", &x);
    printf("%lld\n", dem(0, n));
}
