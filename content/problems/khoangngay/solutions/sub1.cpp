// Subtask 1: hai ngày cùng một năm — so số thứ tự của ngày trong năm.
#include <bits/stdc++.h>
using namespace std;
bool nhuan(long long y) { return y % 400 == 0 || (y % 4 == 0 && y % 100 != 0); }
int ngayTrongNam(int d, int m, long long y) {
    int t[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}; if (nhuan(y)) t[2] = 29;
    int r = d; for (int i = 1; i < m; i++) r += t[i]; return r;
}
int main() {
    freopen("KHOANGNGAY.INP", "r", stdin);
    freopen("KHOANGNGAY.OUT", "w", stdout);
    int q; cin >> q;
    while (q--) { int d1, m1, d2, m2; long long y1, y2; cin >> d1 >> m1 >> y1 >> d2 >> m2 >> y2;
        cout << ngayTrongNam(d2, m2, y2) - ngayTrongNam(d1, m1, y1) << "\n"; }
}
