// Subtask 1: 2000 <= y <= 2100 — đếm số ngày kể từ 01/01/2000 (thứ Bảy) bằng vòng lặp.
#include <bits/stdc++.h>
using namespace std;
bool nhuan(int y) { return y % 400 == 0 || (y % 4 == 0 && y % 100 != 0); }
int dim(int m, int y) { static const int t[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}; return m == 2 && nhuan(y) ? 29 : t[m]; }
int main() {
    freopen("LICHTHANG.INP", "r", stdin);
    freopen("LICHTHANG.OUT", "w", stdout);
    int m; long long y; cin >> m >> y;
    long long days = 0;
    for (int yy = 2000; yy < y; yy++) days += nhuan(yy) ? 366 : 365;
    for (int i = 1; i < m; i++) days += dim(i, (int)y);
    int bd = (int)((5 + days) % 7);                            // 01/01/2000 là thứ Bảy: chỉ số 5
    cout << "T2 T3 T4 T5 T6 T7 CN\n";
    int n = dim(m, (int)y); string line(3 * bd, ' ');
    for (int d = 1; d <= n; d++) { char b[4]; snprintf(b, 4, "%2d", d); line += b; if ((bd + d) % 7 == 0 || d == n) { cout << line << "\n"; line.clear(); } else line += ' '; }
}
