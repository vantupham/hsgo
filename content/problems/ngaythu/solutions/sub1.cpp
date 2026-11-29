// Subtask 1: 2000 <= năm <= 2100. Biết 01/01/2000 là thứ Bảy; cộng dồn số ngày từng năm, từng tháng.
#include <bits/stdc++.h>
using namespace std;
bool leap(int y) { return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0; }
int main() {
    freopen("NGAYTHU.INP", "r", stdin);
    freopen("NGAYTHU.OUT", "w", stdout);
    const int len[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    const char* name[7] = {"T7", "CN", "T2", "T3", "T4", "T5", "T6"};   // bắt đầu từ thứ Bảy
    int q; scanf("%d", &q);
    while (q--) {
        int d, m, y; scanf("%d/%d/%d", &d, &m, &y);
        long long days = 0;
        for (int yy = 2000; yy < y; yy++) days += leap(yy) ? 366 : 365;
        for (int mm = 1; mm < m; mm++) days += len[mm] + (mm == 2 && leap(y));
        days += d - 1;
        puts(name[days % 7]);
    }
}
