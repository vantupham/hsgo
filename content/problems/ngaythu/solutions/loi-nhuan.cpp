// LỜI GIẢI SAI: coi mọi năm chia hết cho 4 là năm nhuận (năm 2100 không nhuận).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NGAYTHU.INP", "r", stdin);
    freopen("NGAYTHU.OUT", "w", stdout);
    const int len[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    const char* name[7] = {"T7", "CN", "T2", "T3", "T4", "T5", "T6"};
    int q; scanf("%d", &q);
    while (q--) { int d, m, y; scanf("%d/%d/%d", &d, &m, &y); long long days = 0;
        for (int yy = 2000; yy < y; yy++) days += yy % 4 == 0 ? 366 : 365;
        for (int mm = 1; mm < m; mm++) days += len[mm] + (mm == 2 && y % 4 == 0);
        days += d - 1; puts(name[days % 7]); }
}
