// Kho hàng FIFO — hàng đợi các LÔ (số lượng còn lại, đơn giá). Xuất q đơn vị: lấy dần từ lô đầu hàng,
// lô nào hết thì bỏ khỏi hàng đợi, lô cuối có thể chỉ bị lấy một phần. Mỗi lô vào/ra hàng đợi một lần.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("KHOHANG.INP", "r", stdin);
    freopen("KHOHANG.OUT", "w", stdout);
    int m; scanf("%d", &m);
    vector<ll> qty, price;                 // hàng đợi bằng hai mảng + chỉ số đầu hàng
    size_t head = 0;
    ll stock = 0;
    for (int i = 0; i < m; i++) {
        char t; scanf(" %c", &t);
        if (t == 'N') { ll q, p; scanf("%lld %lld", &q, &p); qty.push_back(q); price.push_back(p); stock += q; continue; }
        ll q; scanf("%lld", &q);
        if (q > stock) { puts("THIEU"); continue; }
        stock -= q;
        ll cost = 0;
        while (q > 0) {
            ll take = min(q, qty[head]);
            cost += take * price[head];
            qty[head] -= take; q -= take;
            if (qty[head] == 0) head++;
        }
        printf("%lld\n", cost);
    }
}
