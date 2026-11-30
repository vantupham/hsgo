// LỜI GIẢI SAI: đúng merge sort nhưng mảng cộng dồn kiểu int — |p| tới 5·10¹⁴ tràn int.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<int> p, tam;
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
    for (int i = 1; i <= n; i++) { int x; scanf("%d", &x); p[i] = p[i - 1] + x; }
    printf("%lld\n", dem(0, n + 1));
}
