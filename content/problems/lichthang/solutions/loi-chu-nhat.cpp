// LỜI GIẢI SAI: tính thứ với quy ước 0 = Chủ nhật (như nhiều tài liệu) nhưng lại in theo cột bắt đầu từ thứ Hai — lệch một cột.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool nhuan(ll y) { return y % 400 == 0 || (y % 4 == 0 && y % 100 != 0); }
int dim(int m, ll y) { static const int t[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}; return m == 2 && nhuan(y) ? 29 : t[m]; }
int main() {
    freopen("LICHTHANG.INP", "r", stdin);
    freopen("LICHTHANG.OUT", "w", stdout);
    int m; ll y; scanf("%d %lld", &m, &y); ll k = y - 1, r = 365 * k + k / 4 - k / 100 + k / 400 + 1; for (int i = 1; i < m; i++) r += dim(i, y);
    int bd = (int)(r % 7);                                    // sai: đây là thứ với 0 = Chủ nhật
    puts("T2 T3 T4 T5 T6 T7 CN"); int n = dim(m, y); string line(3 * bd, ' ');
    for (int d = 1; d <= n; d++) { char b[4]; snprintf(b, 4, "%2d", d); line += b; if ((bd + d) % 7 == 0 || d == n) { puts(line.c_str()); line.clear(); } else line += ' '; }
}
