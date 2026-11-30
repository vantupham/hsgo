// Chọn chỗ đặt kho — f(p) = Σ wᵢ · |xᵢ − p|. Dịch p sang phải 1 đơn vị: tổng thay đổi (trọng số bên trái) − (trọng số bên phải).
// Nên f giảm chừng nào phần bên trái còn nhẹ hơn một nửa, và tăng khi đã nặng hơn: điểm tốt nhất là TRUNG VỊ CÓ TRỌNG SỐ.
// Sắp xếp theo tọa độ, cộng dồn trọng số; p nhỏ nhất tối ưu là xₖ đầu tiên có 2 · (trọng số từ đầu tới k) >= tổng trọng số.
// (Không phải trung bình cộng: một điểm rất xa kéo trung bình đi xa nhưng không đổi trung vị.)
// Tổng tới 10^5 · 10^4 · 2·10^9 = 2·10^18: vừa long long. O(N log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TRUNGVI.INP", "r", stdin);
    freopen("TRUNGVI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<ll, ll>> a(n);
    ll W = 0;
    for (auto& [x, w] : a) { scanf("%lld %lld", &x, &w); W += w; }
    sort(a.begin(), a.end());
    ll tich = 0, p = a[0].first;
    for (auto [x, w] : a) { tich += w; if (2 * tich >= W) { p = x; break; } }
    ll tong = 0;
    for (auto [x, w] : a) tong += w * llabs(x - p);
    printf("%lld %lld\n", p, tong);
}
