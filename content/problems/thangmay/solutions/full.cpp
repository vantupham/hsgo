// Thang máy — mô phỏng theo từng CHẶNG (không đi từng tầng một): mỗi yêu cầu gồm hai chặng (tới aᵢ, rồi tới bᵢ).
// Một chặng từ x tới y: quãng đường |y − x|; chiều = dấu của (y − x). Chặng dài 0 bỏ qua, không đổi "chiều cũ".
// Đếm đổi chiều: chiều mới khác 0 và khác chiều cũ (chiều cũ = 0 nghĩa là chưa từng di chuyển).
// Tổng quãng đường tới 2 · 10^5 · 10^9 = 2·10^14: cần long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll tong = 0, doiChieu = 0, viTri = 1;
int chieuCu = 0;
void diToi(ll y) {
    if (y == viTri) return;                     // không di chuyển
    int chieu = y > viTri ? 1 : -1;
    if (chieuCu != 0 && chieu != chieuCu) doiChieu++;
    chieuCu = chieu;
    tong += llabs(y - viTri);
    viTri = y;
}
int main() {
    freopen("THANGMAY.INP", "r", stdin);
    freopen("THANGMAY.OUT", "w", stdout);
    ll h; int n; scanf("%lld %d", &h, &n);
    for (int i = 0; i < n; i++) { ll a, b; scanf("%lld %lld", &a, &b); diToi(a); diToi(b); }
    printf("%lld\n%lld\n", tong, doiChieu);
}
