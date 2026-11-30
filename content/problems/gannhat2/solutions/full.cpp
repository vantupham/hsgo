// Giá trị gần nhất — sắp xếp dãy. p = lower_bound(x) là phần tử nhỏ nhất >= x; phần tử lớn nhất < x đứng ngay trước p.
// Giá trị gần x nhất chắc chắn là một trong hai (mọi phần tử khác ở xa hơn). So sánh hai ứng viên, hòa thì lấy số nhỏ hơn
// (tức phần tử bên trái). Cẩn thận hai biên: p có thể ở đầu dãy (không có bên trái) hoặc ở cuối (không có bên phải).
// O((N + Q) log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("GANNHAT2.INP", "r", stdin);
    freopen("GANNHAT2.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> a(n);
    for (auto& v : a) scanf("%lld", &v);
    sort(a.begin(), a.end());
    while (q--) {
        ll x; scanf("%lld", &x);
        int p = lower_bound(a.begin(), a.end(), x) - a.begin();
        ll kq;
        if (p == n) kq = a[n - 1];
        else if (p == 0) kq = a[0];
        else kq = (x - a[p - 1] <= a[p] - x) ? a[p - 1] : a[p];
        printf("%lld\n", kq);
    }
}
