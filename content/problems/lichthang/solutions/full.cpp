// Tờ lịch tháng — ba hàm: nhuan(y), soNgayCuaThang(m, y), thuCuaNgay(d, m, y) (0 = thứ Hai … 6 = Chủ nhật).
// Ngày 01/01/0001 (lịch Gregory kéo dài về trước) là thứ Hai, nên thứ = (soNgay − 1) mod 7.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool nhuan(ll y) { return y % 400 == 0 || (y % 4 == 0 && y % 100 != 0); }
int soNgayCuaThang(int m, ll y) { static const int t[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}; return m == 2 && nhuan(y) ? 29 : t[m]; }
ll soNgay(int d, int m, ll y) {
    ll k = y - 1, r = 365 * k + k / 4 - k / 100 + k / 400 + d;
    for (int i = 1; i < m; i++) r += soNgayCuaThang(i, y);
    return r;
}
int thuCuaNgay(int d, int m, ll y) { return (soNgay(d, m, y) - 1) % 7; }
int main() {
    freopen("LICHTHANG.INP", "r", stdin);
    freopen("LICHTHANG.OUT", "w", stdout);
    int m; ll y; scanf("%d %lld", &m, &y);
    puts("T2 T3 T4 T5 T6 T7 CN");
    int bd = thuCuaNgay(1, m, y), n = soNgayCuaThang(m, y);
    string line;
    for (int i = 0; i < bd; i++) line += "   ";                 // ô trống: 2 dấu cách + 1 dấu cách ngăn
    for (int d = 1; d <= n; d++) {
        char buf[4]; snprintf(buf, sizeof buf, "%2d", d);
        line += buf;
        if ((bd + d) % 7 == 0 || d == n) { puts(line.c_str()); line.clear(); }
        else line += ' ';
    }
}
