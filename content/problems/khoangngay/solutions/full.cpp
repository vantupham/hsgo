// Khoảng cách hai ngày — hàm soNgay(d, m, y) = số thứ tự của ngày đó tính từ 01/01/0001 (ngày 1).
//   = 365·(y − 1) + số năm nhuận trước năm y + số ngày của các tháng trước tháng m trong năm y + d.
// Số năm nhuận trong 1..k: k/4 − k/100 + k/400. Đáp án = soNgay(ngày 2) − soNgay(ngày 1).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool nhuan(ll y) { return y % 400 == 0 || (y % 4 == 0 && y % 100 != 0); }
ll soNgay(ll d, ll m, ll y) {
    static const int truoc[13] = {0, 0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334};
    ll k = y - 1;
    ll r = 365 * k + k / 4 - k / 100 + k / 400 + truoc[m] + d;
    if (m > 2 && nhuan(y)) r++;
    return r;
}
int main() {
    freopen("KHOANGNGAY.INP", "r", stdin);
    freopen("KHOANGNGAY.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll d1, m1, y1, d2, m2, y2; scanf("%lld %lld %lld %lld %lld %lld", &d1, &m1, &y1, &d2, &m2, &y2);
        printf("%lld\n", soNgay(d2, m2, y2) - soNgay(d1, m1, y1));
    }
}
