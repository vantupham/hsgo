// Ngày trong tuần — đếm số ngày kể từ 01/01/0001 (thứ Hai, lịch Gregory kéo dài về trước) bằng công thức.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool leap(ll y) { return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0; }
int main() {
    freopen("NGAYTHU.INP", "r", stdin);
    freopen("NGAYTHU.OUT", "w", stdout);
    const int before[13] = {0, 0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334};  // số ngày trước tháng m (năm thường)
    const char* name[7] = {"T2", "T3", "T4", "T5", "T6", "T7", "CN"};
    int q; scanf("%d", &q);
    while (q--) {
        ll d, m, y; scanf("%lld/%lld/%lld", &d, &m, &y);
        ll Y = y - 1;
        ll days = 365 * Y + Y / 4 - Y / 100 + Y / 400;     // số ngày của các năm trước
        days += before[m] + (m > 2 && leap(y)) + d;          // ngày thứ mấy trong năm y
        puts(name[(days - 1) % 7]);                          // ngày 1 (01/01/0001) là thứ Hai
    }
}
