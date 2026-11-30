// LỜI GIẢI SAI: dùng tổng của CẢ nửa trái thay cho tổng các phần tử trái CÒN LẠI (chưa lấy ra) khi cộng đóng góp.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> a, tam;
ll giai(int l, int r) {
    if (r - l <= 1) return 0;
    int mid = (l + r) / 2;
    ll kq = giai(l, mid) + giai(mid, r);
    ll conLai = 0;
    for (int t = l; t < mid; t++) conLai += a[t];
    int i = l, j = mid, k = l;
    while (i < mid || j < r) {
        if (j == r || (i < mid && a[i] <= a[j])) tam[k++] = a[i++];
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
    printf("%lld\n", giai(0, n));
}
