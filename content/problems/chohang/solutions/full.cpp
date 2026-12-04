// Xe chở trái cây — lô i có a_i kg, bán được p_i nghìn đồng mỗi kg; xe chở tối đa W kg, được lấy một phần của lô.
// Tham lam: sắp xếp theo GIÁ MỖI KG giảm dần, lấy hết lô đắt nhất, rồi lô đắt nhì, …; lô cuối cùng lấy vừa đủ chỗ còn lại.
// Hoán đổi: nếu một kg hàng rẻ đang chiếm chỗ trong khi còn hàng đắt hơn chưa lấy, đổi kg đó lấy kg đắt hơn thì tiền tăng.
// Tiền có thể tới 2·10^14 · 10^4: dùng long long. O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHOHANG.INP", "r", stdin);
    freopen("CHOHANG.OUT", "w", stdout);
    int n; long long W; scanf("%d %lld", &n, &W);
    vector<pair<long long, long long>> lo(n);    // (giá mỗi kg, số kg)
    for (auto& x : lo) scanf("%lld %lld", &x.second, &x.first);
    sort(lo.rbegin(), lo.rend());
    long long tien = 0;
    for (auto& x : lo) {
        if (W == 0) break;
        long long lay = min(W, x.second);       // lấy hết lô, hoặc vừa đủ chỗ còn trống
        tien += lay * x.first; W -= lay;
    }
    printf("%lld\n", tien);
}
