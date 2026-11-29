// LỜI GIẢI SAI: lấy các thừa số nguyên tố CÓ LẶP (12 = 2 · 2 · 3 cho danh sách 2, 2, 3) rồi bao hàm – loại trừ trên
// danh sách đó — cùng một số 2 xuất hiện hai lần làm sai các tập con.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CUNGNHAU.INP", "r", stdin);
    freopen("CUNGNHAU.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n, m; scanf("%lld %lld", &n, &m);
        vector<ll> p;
        for (ll d = 2; d * d <= m; d++) while (m % d == 0) { p.push_back(d); m /= d; }
        if (m > 1) p.push_back(m);
        if (p.size() > 20) p.resize(20);
        int k = p.size(); ll kq = 0;
        for (int mask = 0; mask < (1 << k); mask++) {
            __int128 tich = 1; int dem = 0;
            for (int i = 0; i < k; i++) if (mask >> i & 1) { tich *= p[i]; dem++; }
            if (tich > n) continue;
            kq += (dem % 2 ? -1 : 1) * (n / (ll)tich);
        }
        printf("%lld\n", kq);
    }
}
