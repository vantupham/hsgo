// Số siêu nguyên tố — mọi tiền tố đều nguyên tố. Thay vì xét từng số, SINH chúng:
// bắt đầu từ 2, 3, 5, 7; mỗi số siêu nguyên tố x sinh ra các số 10x + d (d = 1, 3, 7, 9) nếu chúng nguyên tố.
// (Thêm chữ số chẵn hoặc 5 thì số mới chia hết cho 2 hoặc 5.) Dưới 10^9 chỉ có 83 số như vậy.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool laNguyenTo(ll x) {
    if (x < 2) return false;
    for (ll i = 2; i * i <= x; i++) if (x % i == 0) return false;
    return true;
}
vector<ll> ds;
void sinhSo(ll x) {   // KHÔNG đặt tên là sinh: trùng hàm sinh() (sin hyperbolic) của <cmath>
    if (x > 1000000000) return;
    ds.push_back(x);
    for (int d : {1, 3, 7, 9}) if (laNguyenTo(x * 10 + d)) sinhSo(x * 10 + d);
}
int main() {
    freopen("SIEUNGUYENTO.INP", "r", stdin);
    freopen("SIEUNGUYENTO.OUT", "w", stdout);
    ll a, b; scanf("%lld %lld", &a, &b);
    for (int p : {2, 3, 5, 7}) sinhSo(p);
    int cnt = 0;
    for (ll x : ds) if (a <= x && x <= b) cnt++;
    printf("%d\n", cnt);
}
