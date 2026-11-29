// Subtask 1-2: cộng số ngày của từng năm từ y1 tới y2 − 1. O(y2 − y1) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool nhuan(ll y) { return y % 400 == 0 || (y % 4 == 0 && y % 100 != 0); }
ll ngayTrongNam(ll d, ll m, ll y) { int t[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}; if (nhuan(y)) t[2] = 29; ll r = d; for (int i = 1; i < m; i++) r += t[i]; return r; }
int main() {
    freopen("KHOANGNGAY.INP", "r", stdin);
    freopen("KHOANGNGAY.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll d1, m1, y1, d2, m2, y2; scanf("%lld %lld %lld %lld %lld %lld", &d1, &m1, &y1, &d2, &m2, &y2);
        ll r = ngayTrongNam(d2, m2, y2) - ngayTrongNam(d1, m1, y1);
        for (ll y = y1; y < y2; y++) r += nhuan(y) ? 366 : 365;
        printf("%lld\n", r); }
}
