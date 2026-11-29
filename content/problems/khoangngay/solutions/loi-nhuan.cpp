// LỜI GIẢI SAI: coi mọi năm chia hết cho 4 là năm nhuận (sai với 1900, 2100, …).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll soNgay(ll d, ll m, ll y) { static const int truoc[13] = {0, 0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334}; ll k = y - 1; ll r = 365 * k + k / 4 + truoc[m] + d; if (m > 2 && y % 4 == 0) r++; return r; }
int main() {
    freopen("KHOANGNGAY.INP", "r", stdin);
    freopen("KHOANGNGAY.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll d1, m1, y1, d2, m2, y2; scanf("%lld %lld %lld %lld %lld %lld", &d1, &m1, &y1, &d2, &m2, &y2); printf("%lld\n", soNgay(d2, m2, y2) - soNgay(d1, m1, y1)); }
}
