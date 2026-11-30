// Tiền phạt xếp hàng — tổng (a[i] − a[j]) trên mọi cặp i < j có a[i] > a[j]. Merge sort, cộng ngay lúc trộn.
// Khi trộn hai nửa đã sắp, lấy phải[j] = y ra trước trái[i] (y < trái[i]) thì mọi phần tử trái còn lại trái[i..mid−1] đều
// lớn hơn y: đóng góp = (tổng các phần tử trái còn lại) − y · (số phần tử trái còn lại). Giữ conLai = tổng trái[i..mid−1],
// trừ dần khi lấy phần tử trái ra. Bằng nhau thì lấy trái trước (cặp bằng nhau đóng góp 0). O(N log N).
// Tổng tới 4,5·10¹⁰ cặp × 10⁶ ≈ 4,5·10¹⁶: long long.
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
    printf("%lld\n", giai(0, n));
}
