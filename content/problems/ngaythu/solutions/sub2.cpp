// Subtask 2: năm <= 1e5. Cộng dồn từng năm kể từ năm 1 (01/01/0001 là thứ Hai).
#include <bits/stdc++.h>
using namespace std;
bool leap(long long y) { return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0; }
int main() {
    freopen("NGAYTHU.INP", "r", stdin);
    freopen("NGAYTHU.OUT", "w", stdout);
    const int len[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    const char* name[7] = {"T2", "T3", "T4", "T5", "T6", "T7", "CN"};
    int q; scanf("%d", &q);
    while (q--) {
        long long d, m, y; scanf("%lld/%lld/%lld", &d, &m, &y);
        long long days = 0;
        for (long long yy = 1; yy < y; yy++) days += leap(yy) ? 366 : 365;
        for (int mm = 1; mm < m; mm++) days += len[mm] + (mm == 2 && leap(y));
        days += d - 1;
        puts(name[days % 7]);
    }
}
