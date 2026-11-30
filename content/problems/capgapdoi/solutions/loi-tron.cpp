// LỜI GIẢI SAI: đếm NGAY TRONG lúc trộn, dùng điều kiện a[i] > 2·a[j] để quyết định lấy bên nào.
// Thứ tự lấy ra không còn là thứ tự tăng dần (mảng sau khi "trộn" không được sắp), nên các tầng trên đếm sai.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> a, tam;
ll dem(int l, int r) {
    if (r - l <= 1) return 0;
    int mid = (l + r) / 2;
    ll kq = dem(l, mid) + dem(mid, r);
    int i = l, j = mid, k = l;
    while (i < mid || j < r) {
        if (j == r || (i < mid && !(a[i] > 2 * a[j]))) tam[k++] = a[i++];
        else { kq += mid - i; tam[k++] = a[j++]; }
    }
    for (int t = l; t < r; t++) a[t] = tam[t];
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
