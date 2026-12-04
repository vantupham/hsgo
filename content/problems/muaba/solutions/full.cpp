// Mua ba tính hai — mỗi hoá đơn có đủ 3 món thì món rẻ nhất trong 3 món được miễn phí; được chia giỏ hàng thành nhiều hoá đơn.
// Tham lam: sắp giá GIẢM dần, gom lần lượt từng bộ ba liền nhau; món thứ 3, 6, 9, … (rẻ nhất của mỗi bộ) được miễn phí.
// Hoán đổi: món được miễn phí thứ nhất không thể đắt hơn món thứ 3 (phải có 2 món đắt hơn nó cùng hoá đơn), món miễn phí thứ hai
// không đắt hơn món thứ 6, … — và cách gom trên đạt đúng các giới hạn đó. O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MUABA.INP", "r", stdin);
    freopen("MUABA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> p(n);
    for (auto& x : p) scanf("%lld", &x);
    sort(p.rbegin(), p.rend());
    long long tien = 0;
    for (int i = 0; i < n; i++) if (i % 3 != 2) tien += p[i];   // vị trí 2, 5, 8, … (đếm từ 0) là món miễn phí
    printf("%lld\n", tien);
}
