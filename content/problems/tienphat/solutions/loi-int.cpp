// LỜI GIẢI SAI: tổng kiểu int — tới khoảng 4,5·10¹⁶ tràn int.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> a, tam;
int giai(int l, int r) {
    if (r - l <= 1) return 0;
    int mid = (l + r) / 2;
    int kq = giai(l, mid) + giai(mid, r);
    ll conLai = 0;
    for (int t = l; t < mid; t++) conLai += a[t];
    int i = l, j = mid, k = l;
    while (i < mid || j < r) {
        if (j == r || (i < mid && a[i] <= a[j])) { conLai -= a[i]; tam[k++] = a[i++]; }
        else { kq += conLai - a[j] * (mid - i); tam[k++] = a[j++]; }
    }
    for (int t = l; t < r; t++) a[t] = tam[t];
    return kq;
}
int main() {
    freopen("TIENPHAT.INP", "r", stdin);
    freopen("TIENPHAT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    a.resize(n); tam.resize(n);
    for (auto& x : a) scanf("%lld", &x);
    printf("%d\n", giai(0, n));
}
