// Sắp xếp đếm — giá trị chỉ nằm trong [0, V) với V <= 10^6, ít hơn rất nhiều so với N tới 5·10^7.
// Không cần lưu dãy: sinh từng aᵢ và đếm dem[aᵢ]++. Dãy đã sắp xếp là: dem[0] số 0, rồi dem[1] số 1, …
// Giá trị v xuất hiện c lần chiếm các vị trí pos + 1 … pos + c (pos = số phần tử nhỏ hơn v):
//   đóng góp v · ((pos + 1) + (pos + c)) · c / 2.
// O(N + V) thời gian, O(V) bộ nhớ (sort cần lưu 5·10^7 số = 200 MB và chạy O(N log N)).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P = 1000000007;
int main() {
    freopen("SAPXEPDEM.INP", "r", stdin);
    freopen("SAPXEPDEM.OUT", "w", stdout);
    ll n, s, a, b, v; scanf("%lld %lld %lld %lld %lld", &n, &s, &a, &b, &v);
    vector<int> dem(v, 0);
    ll x = s;
    for (ll i = 0; i < n; i++) { dem[x]++; x = (x * a + b) % v; }
    ll kq = 0, pos = 0;
    for (ll val = 0; val < v; val++) {
        ll c = dem[val];
        if (!c) continue;
        ll dau = pos + 1, cuoi = pos + c, u = dau + cuoi, w = c;             // tổng vị trí = u · w / 2, một trong hai số chẵn
        if (u % 2 == 0) u /= 2; else w /= 2;
        ll tongViTri = u % P * (w % P) % P;
        kq = (kq + val % P * tongViTri) % P;
        pos += c;
    }
    printf("%lld\n", kq);
}
